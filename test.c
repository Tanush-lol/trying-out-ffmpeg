#include <stdio.h>
#include <libavcodec/avcodec.h>
#include <libavutil/imgutils.h>
#include <libavformat/avformat.h>
#include <libavutil/opt.h>
#include <libswscale/swscale.h>

int main(int argc,char *argv[]){
  av_register_all();
  AVFormatContext *pFormatCtx = NULL;
  if(avformat_open_input(&pFormatCtx, argv[1], NULL, 0, NULL) != 0){
    return -1;
      break;
  }
  // get the filename from the first argument prolly guessing we put the string directory and 
  // c processees that string to return the address to that video filename
  // last three args for file format,buffer size, format options

  if(avformat_find_stream_info(pFormatCtx,NULL)<0){
    printf("Couldn't find stream information\n");
    return -1;
      break;
  }
  //pFormatCtx is a struct which stores all the info like format,buffer for the video to be opened
  av_dump_format(pFormatCtx, 0 , argv[1], 0);

  AVCodecContext *pCodexCtxOrig = NULL;
  AVCodecContext *pCodexCtx = NULL;
  //AVCodecContext is a dataype in ffmpeg library

  videoStream = -1;
  for(int i=0; i < pFormatCtx ->nb_streams;i++){
    if(pFormatCtx->streams[i]->codec->codec_type==AVMEDIA_TYPE_VIDEO){
      videoStream = i;
      break;
    }
    if(videoStream == -1){
      return -1;
      break;
    }
  pCodexCtx = pFormatCtx -> streams[videoStream] -> codec;
    //streams atp is an array of pointers pFormatCtx->streams is just an array of pointers,
  }
  AVCodec *pCodec = NULL;
  pCodec = avcodec_find_decoder(pCodecCtx -> codec_id);
  if(pCodec == NULL){
    fprintf(stderr, "Unsupported codec\n");
    return -1;
  }


}





