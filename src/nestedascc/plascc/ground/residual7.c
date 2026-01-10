#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual7(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
	struct doublearray *fcp=*hams++;
	struct doublearray *fcu=*hams++;
	struct doublearray *fhp=*hams++;
	struct doublearray *fhu=*hams++;
	struct doublearray *gaccpu=*hams++;
	struct doublearray *gaccpw=*hams++;
	struct doublearray *gaccuu=*hams++;
	struct doublearray *gaccuw=*hams++;
	struct doublearray *gacxpu=*hams++;
	struct doublearray *gacxpw=*hams++;
	struct doublearray *gacxup=*hams++;
	struct doublearray *gacxuu=*hams++;
	struct doublearray *gacxuw=*hams++;
	struct doublearray *gahcpu=*hams++;
	struct doublearray *gahcpw=*hams++;
	struct doublearray *gahcup=*hams++;
	struct doublearray *gahcuu=*hams++;
	struct doublearray *gahcuw=*hams++;
	struct doublearray *gahcwp=*hams++;
	struct doublearray *gahcwu=*hams++;
	struct doublearray *gahxpu=*hams++;
	struct doublearray *gahxpw=*hams++;
	struct doublearray *gahxup=*hams++;
	struct doublearray *gahxuu=*hams++;
	struct doublearray *gahxuw=*hams++;
	struct doublearray *gccpp=*hams++;
	struct doublearray *gccpu=*hams++;
	struct doublearray *gccpw=*hams++;
	struct doublearray *gccup=*hams++;
	struct doublearray *gccuu=*hams++;
	struct doublearray *gccuw=*hams++;
	struct doublearray *gccwp=*hams++;
	struct doublearray *gccwu=*hams++;
	struct doublearray *gchpp=*hams++;
	struct doublearray *gchpu=*hams++;
	struct doublearray *gchpw=*hams++;
	struct doublearray *gchup=*hams++;
	struct doublearray *gchuu=*hams++;
	struct doublearray *gchuw=*hams++;
	struct doublearray *gchwp=*hams++;
	struct doublearray *gchwu=*hams++;
	struct doublearray *gcxpp=*hams++;
	struct doublearray *gcxpu=*hams++;
	struct doublearray *gcxpw=*hams++;
	struct doublearray *gcxup=*hams++;
	struct doublearray *gcxuu=*hams++;
	struct doublearray *gcxuw=*hams++;
	struct doublearray *ghcpp=*hams++;
	struct doublearray *ghcpu=*hams++;
	struct doublearray *ghcpw=*hams++;
	struct doublearray *ghcup=*hams++;
	struct doublearray *ghcuu=*hams++;
	struct doublearray *ghcuw=*hams++;
	struct doublearray *ghcwp=*hams++;
	struct doublearray *ghcwu=*hams++;
	struct doublearray *ghhpp=*hams++;
	struct doublearray *ghhpu=*hams++;
	struct doublearray *ghhpw=*hams++;
	struct doublearray *ghhup=*hams++;
	struct doublearray *ghhuu=*hams++;
	struct doublearray *ghhuw=*hams++;
	struct doublearray *ghhwp=*hams++;
	struct doublearray *ghhwu=*hams++;
	struct doublearray *ghxpp=*hams++;
	struct doublearray *ghxpu=*hams++;
	struct doublearray *ghxpw=*hams++;
	struct doublearray *ghxup=*hams++;
	struct doublearray *ghxuu=*hams++;
	struct doublearray *ghxuw=*hams++;
	struct doublearray *gxcpp=*hams++;
	struct doublearray *gxcpu=*hams++;
	struct doublearray *gxcup=*hams++;
	struct doublearray *gxcuu=*hams++;
	struct doublearray *gxcwp=*hams++;
	struct doublearray *gxcwu=*hams++;
	struct doublearray *gxhpp=*hams++;
	struct doublearray *gxhpu=*hams++;
	struct doublearray *gxhup=*hams++;
	struct doublearray *gxhuu=*hams++;
	struct doublearray *gxhwp=*hams++;
	struct doublearray *gxhwu=*hams++;
	struct doublearray *fcc=*hams++;
	struct doublearray *fch=*hams++;
	struct doublearray *fcw=*hams++;
	struct doublearray *fhc=*hams++;
	struct doublearray *fhh=*hams++;
	struct doublearray *fhw=*hams++;
	struct doublearray *fpp=*hams++;
	struct doublearray *fpu=*hams++;
	struct doublearray *fup=*hams++;
	struct doublearray *fuu=*hams++;
	struct doublearray *fxp=*hams++;
	struct doublearray *fxu=*hams++;
	struct doublearray *gacccp=*hams++;
	struct doublearray *gacccu=*hams++;
	struct doublearray *gacccw=*hams++;
	struct doublearray *gacchp=*hams++;
	struct doublearray *gacchu=*hams++;
	struct doublearray *gacchw=*hams++;
	struct doublearray *gaccpc=*hams++;
	struct doublearray *gaccph=*hams++;
	struct doublearray *gaccuc=*hams++;
	struct doublearray *gaccuh=*hams++;
	struct doublearray *gaccup=*hams++;
	struct doublearray *gaccwp=*hams++;
	struct doublearray *gaccwu=*hams++;
	struct doublearray *gaccww=*hams++;
	struct doublearray *gachcp=*hams++;
	struct doublearray *gachcu=*hams++;
	struct doublearray *gachcw=*hams++;
	struct doublearray *gachhp=*hams++;
	struct doublearray *gachhu=*hams++;
	struct doublearray *gachhw=*hams++;
	struct doublearray *gachpu=*hams++;
	struct doublearray *gachpw=*hams++;
	struct doublearray *gachup=*hams++;
	struct doublearray *gachuu=*hams++;
	struct doublearray *gachuw=*hams++;
	struct doublearray *gachwp=*hams++;
	struct doublearray *gachwu=*hams++;
	struct doublearray *gachww=*hams++;
	struct doublearray *gacxcp=*hams++;
	struct doublearray *gacxcu=*hams++;
	struct doublearray *gacxcw=*hams++;
	struct doublearray *gacxhp=*hams++;
	struct doublearray *gacxhu=*hams++;
	struct doublearray *gacxhw=*hams++;
	struct doublearray *gacxwp=*hams++;
	struct doublearray *gacxwu=*hams++;
	struct doublearray *gacxww=*hams++;
	struct doublearray *gahccp=*hams++;
	struct doublearray *gahccu=*hams++;
	struct doublearray *gahccw=*hams++;
	struct doublearray *gahchp=*hams++;
	struct doublearray *gahchu=*hams++;
	struct doublearray *gahchw=*hams++;
	struct doublearray *gahcpc=*hams++;
	struct doublearray *gahcph=*hams++;
	struct doublearray *gahcuc=*hams++;
	struct doublearray *gahcuh=*hams++;
	struct doublearray *gahcww=*hams++;
	struct doublearray *gahxcp=*hams++;
	struct doublearray *gahxcu=*hams++;
	struct doublearray *gahxcw=*hams++;
	struct doublearray *gahxhp=*hams++;
	struct doublearray *gahxhu=*hams++;
	struct doublearray *gahxhw=*hams++;
	struct doublearray *gahxwp=*hams++;
	struct doublearray *gahxwu=*hams++;
	struct doublearray *gahxww=*hams++;
	struct doublearray *gapccp=*hams++;
	struct doublearray *gapccu=*hams++;
	struct doublearray *gapchp=*hams++;
	struct doublearray *gapchu=*hams++;
	struct doublearray *gapcpu=*hams++;
	struct doublearray *gapcpw=*hams++;
	struct doublearray *gapcup=*hams++;
	struct doublearray *gapcuu=*hams++;
	struct doublearray *gapcuw=*hams++;
	struct doublearray *gapcwp=*hams++;
	struct doublearray *gapcwu=*hams++;
	struct doublearray *gaphcp=*hams++;
	struct doublearray *gaphcu=*hams++;
	struct doublearray *gaphhp=*hams++;
	struct doublearray *gaphhu=*hams++;
	struct doublearray *gaphpu=*hams++;
	struct doublearray *gaphpw=*hams++;
	struct doublearray *gaphup=*hams++;
	struct doublearray *gaphuu=*hams++;
	struct doublearray *gaphuw=*hams++;
	struct doublearray *gaphwp=*hams++;
	struct doublearray *gaphwu=*hams++;
	struct doublearray *gapxpu=*hams++;
	struct doublearray *gapxpw=*hams++;
	struct doublearray *gapxup=*hams++;
	struct doublearray *gapxuu=*hams++;
	struct doublearray *gapxuw=*hams++;
	struct doublearray *gapxwp=*hams++;
	struct doublearray *gapxwu=*hams++;
	struct doublearray *gauccp=*hams++;
	struct doublearray *gauccu=*hams++;
	struct doublearray *gauchp=*hams++;
	struct doublearray *gauchu=*hams++;
	struct doublearray *gaucpu=*hams++;
	struct doublearray *gaucpw=*hams++;
	struct doublearray *gaucup=*hams++;
	struct doublearray *gaucuu=*hams++;
	struct doublearray *gaucuw=*hams++;
	struct doublearray *gaucwp=*hams++;
	struct doublearray *gaucwu=*hams++;
	struct doublearray *gauhcp=*hams++;
	struct doublearray *gauhcu=*hams++;
	struct doublearray *gauhhp=*hams++;
	struct doublearray *gauhhu=*hams++;
	struct doublearray *gauhpu=*hams++;
	struct doublearray *gauhpw=*hams++;
	struct doublearray *gauhup=*hams++;
	struct doublearray *gauhuu=*hams++;
	struct doublearray *gauhuw=*hams++;
	struct doublearray *gauhwp=*hams++;
	struct doublearray *gauhwu=*hams++;
	struct doublearray *gauxpu=*hams++;
	struct doublearray *gauxpw=*hams++;
	struct doublearray *gauxup=*hams++;
	struct doublearray *gauxuu=*hams++;
	struct doublearray *gauxuw=*hams++;
	struct doublearray *gauxwp=*hams++;
	struct doublearray *gauxwu=*hams++;
	struct doublearray *gaxccp=*hams++;
	struct doublearray *gaxccu=*hams++;
	struct doublearray *gaxccw=*hams++;
	struct doublearray *gaxchp=*hams++;
	struct doublearray *gaxchu=*hams++;
	struct doublearray *gaxchw=*hams++;
	struct doublearray *gaxcpu=*hams++;
	struct doublearray *gaxcpw=*hams++;
	struct doublearray *gaxcup=*hams++;
	struct doublearray *gaxcuu=*hams++;
	struct doublearray *gaxcuw=*hams++;
	struct doublearray *gaxcwp=*hams++;
	struct doublearray *gaxcwu=*hams++;
	struct doublearray *gaxcww=*hams++;
	struct doublearray *gaxhcp=*hams++;
	struct doublearray *gaxhcu=*hams++;
	struct doublearray *gaxhcw=*hams++;
	struct doublearray *gaxhhp=*hams++;
	struct doublearray *gaxhhu=*hams++;
	struct doublearray *gaxhhw=*hams++;
	struct doublearray *gaxhpu=*hams++;
	struct doublearray *gaxhpw=*hams++;
	struct doublearray *gaxhup=*hams++;
	struct doublearray *gaxhuu=*hams++;
	struct doublearray *gaxhuw=*hams++;
	struct doublearray *gaxhwp=*hams++;
	struct doublearray *gaxhwu=*hams++;
	struct doublearray *gaxhww=*hams++;
	struct doublearray *gaxxpu=*hams++;
	struct doublearray *gaxxpw=*hams++;
	struct doublearray *gaxxup=*hams++;
	struct doublearray *gaxxuu=*hams++;
	struct doublearray *gaxxuw=*hams++;
	struct doublearray *gaxxwp=*hams++;
	struct doublearray *gaxxwu=*hams++;
	struct doublearray *gcccc=*hams++;
	struct doublearray *gccch=*hams++;
	struct doublearray *gcccp=*hams++;
	struct doublearray *gcccu=*hams++;
	struct doublearray *gcccw=*hams++;
	struct doublearray *gcchc=*hams++;
	struct doublearray *gcchh=*hams++;
	struct doublearray *gcchp=*hams++;
	struct doublearray *gcchu=*hams++;
	struct doublearray *gcchw=*hams++;
	struct doublearray *gccpc=*hams++;
	struct doublearray *gccph=*hams++;
	struct doublearray *gccuc=*hams++;
	struct doublearray *gccuh=*hams++;
	struct doublearray *gccwc=*hams++;
	struct doublearray *gccwh=*hams++;
	struct doublearray *gccww=*hams++;
	struct doublearray *gchcc=*hams++;
	struct doublearray *gchch=*hams++;
	struct doublearray *gchcp=*hams++;
	struct doublearray *gchcu=*hams++;
	struct doublearray *gchcw=*hams++;
	struct doublearray *gchhc=*hams++;
	struct doublearray *gchhh=*hams++;
	struct doublearray *gchhp=*hams++;
	struct doublearray *gchhu=*hams++;
	struct doublearray *gchhw=*hams++;
	struct doublearray *gchpc=*hams++;
	struct doublearray *gchph=*hams++;
	struct doublearray *gchuc=*hams++;
	struct doublearray *gchuh=*hams++;
	struct doublearray *gchwc=*hams++;
	struct doublearray *gchwh=*hams++;
	struct doublearray *gchww=*hams++;
	struct doublearray *gcpcc=*hams++;
	struct doublearray *gcpch=*hams++;
	struct doublearray *gcpcp=*hams++;
	struct doublearray *gcpcu=*hams++;
	struct doublearray *gcpcw=*hams++;
	struct doublearray *gcphc=*hams++;
	struct doublearray *gcphh=*hams++;
	struct doublearray *gcphp=*hams++;
	struct doublearray *gcphu=*hams++;
	struct doublearray *gcphw=*hams++;
	struct doublearray *gcppc=*hams++;
	struct doublearray *gcpph=*hams++;
	struct doublearray *gcppp=*hams++;
	struct doublearray *gcppu=*hams++;
	struct doublearray *gcppw=*hams++;
	struct doublearray *gcpuc=*hams++;
	struct doublearray *gcpuh=*hams++;
	struct doublearray *gcpup=*hams++;
	struct doublearray *gcpuu=*hams++;
	struct doublearray *gcpuw=*hams++;
	struct doublearray *gcpwc=*hams++;
	struct doublearray *gcpwh=*hams++;
	struct doublearray *gcpwp=*hams++;
	struct doublearray *gcpwu=*hams++;
	struct doublearray *gcpww=*hams++;
	struct doublearray *gcucc=*hams++;
	struct doublearray *gcuch=*hams++;
	struct doublearray *gcucp=*hams++;
	struct doublearray *gcucu=*hams++;
	struct doublearray *gcucw=*hams++;
	struct doublearray *gcuhc=*hams++;
	struct doublearray *gcuhh=*hams++;
	struct doublearray *gcuhp=*hams++;
	struct doublearray *gcuhu=*hams++;
	struct doublearray *gcuhw=*hams++;
	struct doublearray *gcupc=*hams++;
	struct doublearray *gcuph=*hams++;
	struct doublearray *gcupp=*hams++;
	struct doublearray *gcupu=*hams++;
	struct doublearray *gcupw=*hams++;
	struct doublearray *gcuuc=*hams++;
	struct doublearray *gcuuh=*hams++;
	struct doublearray *gcuup=*hams++;
	struct doublearray *gcuuu=*hams++;
	struct doublearray *gcuuw=*hams++;
	struct doublearray *gcuwc=*hams++;
	struct doublearray *gcuwh=*hams++;
	struct doublearray *gcuwp=*hams++;
	struct doublearray *gcuwu=*hams++;
	struct doublearray *gcuww=*hams++;
	struct doublearray *gcxcc=*hams++;
	struct doublearray *gcxch=*hams++;
	struct doublearray *gcxcp=*hams++;
	struct doublearray *gcxcu=*hams++;
	struct doublearray *gcxcw=*hams++;
	struct doublearray *gcxhc=*hams++;
	struct doublearray *gcxhh=*hams++;
	struct doublearray *gcxhp=*hams++;
	struct doublearray *gcxhu=*hams++;
	struct doublearray *gcxhw=*hams++;
	struct doublearray *gcxpc=*hams++;
	struct doublearray *gcxph=*hams++;
	struct doublearray *gcxuc=*hams++;
	struct doublearray *gcxuh=*hams++;
	struct doublearray *gcxwc=*hams++;
	struct doublearray *gcxwh=*hams++;
	struct doublearray *gcxwp=*hams++;
	struct doublearray *gcxwu=*hams++;
	struct doublearray *gcxww=*hams++;
	struct doublearray *ghccc=*hams++;
	struct doublearray *ghcch=*hams++;
	struct doublearray *ghccp=*hams++;
	struct doublearray *ghccu=*hams++;
	struct doublearray *ghccw=*hams++;
	struct doublearray *ghchc=*hams++;
	struct doublearray *ghchh=*hams++;
	struct doublearray *ghchp=*hams++;
	struct doublearray *ghchu=*hams++;
	struct doublearray *ghchw=*hams++;
	struct doublearray *ghcpc=*hams++;
	struct doublearray *ghcph=*hams++;
	struct doublearray *ghcuc=*hams++;
	struct doublearray *ghcuh=*hams++;
	struct doublearray *ghcwc=*hams++;
	struct doublearray *ghcwh=*hams++;
	struct doublearray *ghcww=*hams++;
	struct doublearray *ghhcc=*hams++;
	struct doublearray *ghhch=*hams++;
	struct doublearray *ghhcp=*hams++;
	struct doublearray *ghhcu=*hams++;
	struct doublearray *ghhcw=*hams++;
	struct doublearray *ghhhc=*hams++;
	struct doublearray *ghhhh=*hams++;
	struct doublearray *ghhhp=*hams++;
	struct doublearray *ghhhu=*hams++;
	struct doublearray *ghhhw=*hams++;
	struct doublearray *ghhpc=*hams++;
	struct doublearray *ghhph=*hams++;
	struct doublearray *ghhuc=*hams++;
	struct doublearray *ghhuh=*hams++;
	struct doublearray *ghhwc=*hams++;
	struct doublearray *ghhwh=*hams++;
	struct doublearray *ghhww=*hams++;
	struct doublearray *ghpcc=*hams++;
	struct doublearray *ghpch=*hams++;
	struct doublearray *ghpcp=*hams++;
	struct doublearray *ghpcu=*hams++;
	struct doublearray *ghpcw=*hams++;
	struct doublearray *ghphc=*hams++;
	struct doublearray *ghphh=*hams++;
	struct doublearray *ghphp=*hams++;
	struct doublearray *ghphu=*hams++;
	struct doublearray *ghphw=*hams++;
	struct doublearray *ghppc=*hams++;
	struct doublearray *ghpph=*hams++;
	struct doublearray *ghppp=*hams++;
	struct doublearray *ghppu=*hams++;
	struct doublearray *ghppw=*hams++;
	struct doublearray *ghpuc=*hams++;
	struct doublearray *ghpup=*hams++;
	struct doublearray *ghpuu=*hams++;
	struct doublearray *ghpuw=*hams++;
	struct doublearray *ghpwp=*hams++;
	struct doublearray *ghpwu=*hams++;
	struct doublearray *ghpww=*hams++;
	struct doublearray *ghucc=*hams++;
	struct doublearray *ghuch=*hams++;
	struct doublearray *ghucp=*hams++;
	struct doublearray *ghucu=*hams++;
	struct doublearray *ghucw=*hams++;
	struct doublearray *ghuhc=*hams++;
	struct doublearray *ghuhh=*hams++;
	struct doublearray *ghuhp=*hams++;
	struct doublearray *ghuhu=*hams++;
	struct doublearray *ghuhw=*hams++;
	struct doublearray *ghupc=*hams++;
	struct doublearray *ghuph=*hams++;
	struct doublearray *ghupp=*hams++;
	struct doublearray *ghupu=*hams++;
	struct doublearray *ghupw=*hams++;
	struct doublearray *ghuuc=*hams++;
	struct doublearray *ghuup=*hams++;
	struct doublearray *ghuuu=*hams++;
	struct doublearray *ghuuw=*hams++;
	struct doublearray *ghuwp=*hams++;
	struct doublearray *ghuwu=*hams++;
	struct doublearray *ghuww=*hams++;
	struct doublearray *ghxcp=*hams++;
	struct doublearray *ghxcu=*hams++;
	struct doublearray *ghxcw=*hams++;
	struct doublearray *ghxhp=*hams++;
	struct doublearray *ghxhu=*hams++;
	struct doublearray *ghxhw=*hams++;
	struct doublearray *ghxpc=*hams++;
	struct doublearray *ghxph=*hams++;
	struct doublearray *ghxuc=*hams++;
	struct doublearray *ghxuh=*hams++;
	struct doublearray *ghxwc=*hams++;
	struct doublearray *ghxwh=*hams++;
	struct doublearray *ghxwp=*hams++;
	struct doublearray *ghxwu=*hams++;
	struct doublearray *ghxww=*hams++;
	struct doublearray *gpccp=*hams++;
	struct doublearray *gpccu=*hams++;
	struct doublearray *gpccw=*hams++;
	struct doublearray *gpchp=*hams++;
	struct doublearray *gpchu=*hams++;
	struct doublearray *gpchw=*hams++;
	struct doublearray *gpcpc=*hams++;
	struct doublearray *gpcph=*hams++;
	struct doublearray *gpcpp=*hams++;
	struct doublearray *gpcpu=*hams++;
	struct doublearray *gpcpw=*hams++;
	struct doublearray *gpcuc=*hams++;
	struct doublearray *gpcuh=*hams++;
	struct doublearray *gpcup=*hams++;
	struct doublearray *gpcuu=*hams++;
	struct doublearray *gpcuw=*hams++;
	struct doublearray *gpcwp=*hams++;
	struct doublearray *gpcwu=*hams++;
	struct doublearray *gpcww=*hams++;
	struct doublearray *gphcp=*hams++;
	struct doublearray *gphcu=*hams++;
	struct doublearray *gphcw=*hams++;
	struct doublearray *gphhp=*hams++;
	struct doublearray *gphhu=*hams++;
	struct doublearray *gphhw=*hams++;
	struct doublearray *gphpc=*hams++;
	struct doublearray *gphph=*hams++;
	struct doublearray *gphpp=*hams++;
	struct doublearray *gphpu=*hams++;
	struct doublearray *gphpw=*hams++;
	struct doublearray *gphuc=*hams++;
	struct doublearray *gphuh=*hams++;
	struct doublearray *gphup=*hams++;
	struct doublearray *gphuu=*hams++;
	struct doublearray *gphuw=*hams++;
	struct doublearray *gphwp=*hams++;
	struct doublearray *gphwu=*hams++;
	struct doublearray *gphww=*hams++;
	struct doublearray *gppcp=*hams++;
	struct doublearray *gppcu=*hams++;
	struct doublearray *gpphp=*hams++;
	struct doublearray *gpphu=*hams++;
	struct doublearray *gpppp=*hams++;
	struct doublearray *gpppu=*hams++;
	struct doublearray *gpppw=*hams++;
	struct doublearray *gppup=*hams++;
	struct doublearray *gppuu=*hams++;
	struct doublearray *gppuw=*hams++;
	struct doublearray *gppwu=*hams++;
	struct doublearray *gpucp=*hams++;
	struct doublearray *gpucu=*hams++;
	struct doublearray *gpuhp=*hams++;
	struct doublearray *gpuhu=*hams++;
	struct doublearray *gpupp=*hams++;
	struct doublearray *gpupu=*hams++;
	struct doublearray *gpupw=*hams++;
	struct doublearray *gpuup=*hams++;
	struct doublearray *gpuuu=*hams++;
	struct doublearray *gpuuw=*hams++;
	struct doublearray *gpuwu=*hams++;
	struct doublearray *gpxcu=*hams++;
	struct doublearray *gpxhu=*hams++;
	struct doublearray *gpxpp=*hams++;
	struct doublearray *gpxpu=*hams++;
	struct doublearray *gpxpw=*hams++;
	struct doublearray *gpxup=*hams++;
	struct doublearray *gpxuu=*hams++;
	struct doublearray *gpxuw=*hams++;
	struct doublearray *gpxwp=*hams++;
	struct doublearray *gpxwu=*hams++;
	struct doublearray *guccp=*hams++;
	struct doublearray *guccu=*hams++;
	struct doublearray *guccw=*hams++;
	struct doublearray *guchp=*hams++;
	struct doublearray *guchu=*hams++;
	struct doublearray *guchw=*hams++;
	struct doublearray *gucpc=*hams++;
	struct doublearray *gucph=*hams++;
	struct doublearray *gucpp=*hams++;
	struct doublearray *gucpu=*hams++;
	struct doublearray *gucpw=*hams++;
	struct doublearray *gucuc=*hams++;
	struct doublearray *gucuh=*hams++;
	struct doublearray *gucup=*hams++;
	struct doublearray *gucuu=*hams++;
	struct doublearray *gucuw=*hams++;
	struct doublearray *gucwp=*hams++;
	struct doublearray *gucwu=*hams++;
	struct doublearray *gucww=*hams++;
	struct doublearray *guhcp=*hams++;
	struct doublearray *guhcu=*hams++;
	struct doublearray *guhcw=*hams++;
	struct doublearray *guhhp=*hams++;
	struct doublearray *guhhu=*hams++;
	struct doublearray *guhhw=*hams++;
	struct doublearray *guhpc=*hams++;
	struct doublearray *guhph=*hams++;
	struct doublearray *guhpp=*hams++;
	struct doublearray *guhpu=*hams++;
	struct doublearray *guhpw=*hams++;
	struct doublearray *guhuc=*hams++;
	struct doublearray *guhuh=*hams++;
	struct doublearray *guhup=*hams++;
	struct doublearray *guhuu=*hams++;
	struct doublearray *guhuw=*hams++;
	struct doublearray *guhwp=*hams++;
	struct doublearray *guhwu=*hams++;
	struct doublearray *guhww=*hams++;
	struct doublearray *gupcp=*hams++;
	struct doublearray *gupcu=*hams++;
	struct doublearray *guphp=*hams++;
	struct doublearray *guphu=*hams++;
	struct doublearray *guppp=*hams++;
	struct doublearray *guppu=*hams++;
	struct doublearray *guppw=*hams++;
	struct doublearray *gupup=*hams++;
	struct doublearray *gupuu=*hams++;
	struct doublearray *gupuw=*hams++;
	struct doublearray *gupwu=*hams++;
	struct doublearray *guucp=*hams++;
	struct doublearray *guucu=*hams++;
	struct doublearray *guuhp=*hams++;
	struct doublearray *guuhu=*hams++;
	struct doublearray *guupp=*hams++;
	struct doublearray *guupu=*hams++;
	struct doublearray *guupw=*hams++;
	struct doublearray *guuup=*hams++;
	struct doublearray *guuuu=*hams++;
	struct doublearray *guuuw=*hams++;
	struct doublearray *guuwu=*hams++;
	struct doublearray *guxcu=*hams++;
	struct doublearray *guxhu=*hams++;
	struct doublearray *guxpp=*hams++;
	struct doublearray *guxpu=*hams++;
	struct doublearray *guxpw=*hams++;
	struct doublearray *guxup=*hams++;
	struct doublearray *guxuu=*hams++;
	struct doublearray *guxuw=*hams++;
	struct doublearray *guxwp=*hams++;
	struct doublearray *guxwu=*hams++;
	struct doublearray *gxccc=*hams++;
	struct doublearray *gxcch=*hams++;
	struct doublearray *gxccp=*hams++;
	struct doublearray *gxccu=*hams++;
	struct doublearray *gxccw=*hams++;
	struct doublearray *gxchc=*hams++;
	struct doublearray *gxchh=*hams++;
	struct doublearray *gxchp=*hams++;
	struct doublearray *gxchu=*hams++;
	struct doublearray *gxchw=*hams++;
	struct doublearray *gxcpc=*hams++;
	struct doublearray *gxcph=*hams++;
	struct doublearray *gxcpw=*hams++;
	struct doublearray *gxcuc=*hams++;
	struct doublearray *gxcuh=*hams++;
	struct doublearray *gxcuw=*hams++;
	struct doublearray *gxcwc=*hams++;
	struct doublearray *gxcwh=*hams++;
	struct doublearray *gxcww=*hams++;
	struct doublearray *gxhcc=*hams++;
	struct doublearray *gxhch=*hams++;
	struct doublearray *gxhcp=*hams++;
	struct doublearray *gxhcu=*hams++;
	struct doublearray *gxhcw=*hams++;
	struct doublearray *gxhhc=*hams++;
	struct doublearray *gxhhh=*hams++;
	struct doublearray *gxhhp=*hams++;
	struct doublearray *gxhhu=*hams++;
	struct doublearray *gxhhw=*hams++;
	struct doublearray *gxhpc=*hams++;
	struct doublearray *gxhph=*hams++;
	struct doublearray *gxhpw=*hams++;
	struct doublearray *gxhuc=*hams++;
	struct doublearray *gxhuh=*hams++;
	struct doublearray *gxhuw=*hams++;
	struct doublearray *gxhwc=*hams++;
	struct doublearray *gxhwh=*hams++;
	struct doublearray *gxhww=*hams++;
	struct doublearray *gxpcp=*hams++;
	struct doublearray *gxpcu=*hams++;
	struct doublearray *gxphp=*hams++;
	struct doublearray *gxphu=*hams++;
	struct doublearray *gxppc=*hams++;
	struct doublearray *gxpph=*hams++;
	struct doublearray *gxppp=*hams++;
	struct doublearray *gxppu=*hams++;
	struct doublearray *gxppw=*hams++;
	struct doublearray *gxpuc=*hams++;
	struct doublearray *gxpuh=*hams++;
	struct doublearray *gxpup=*hams++;
	struct doublearray *gxpuu=*hams++;
	struct doublearray *gxpuw=*hams++;
	struct doublearray *gxpwp=*hams++;
	struct doublearray *gxpwu=*hams++;
	struct doublearray *gxucp=*hams++;
	struct doublearray *gxucu=*hams++;
	struct doublearray *gxuhp=*hams++;
	struct doublearray *gxuhu=*hams++;
	struct doublearray *gxupc=*hams++;
	struct doublearray *gxuph=*hams++;
	struct doublearray *gxupp=*hams++;
	struct doublearray *gxupu=*hams++;
	struct doublearray *gxupw=*hams++;
	struct doublearray *gxuuc=*hams++;
	struct doublearray *gxuuh=*hams++;
	struct doublearray *gxuup=*hams++;
	struct doublearray *gxuuu=*hams++;
	struct doublearray *gxuuw=*hams++;
	struct doublearray *gxuwp=*hams++;
	struct doublearray *gxuwu=*hams++;
	struct doublearray *gxxcp=*hams++;
	struct doublearray *gxxcu=*hams++;
	struct doublearray *gxxhp=*hams++;
	struct doublearray *gxxhu=*hams++;
	struct doublearray *gxxpc=*hams++;
	struct doublearray *gxxph=*hams++;
	struct doublearray *gxxpp=*hams++;
	struct doublearray *gxxpu=*hams++;
	struct doublearray *gxxpw=*hams++;
	struct doublearray *gxxuc=*hams++;
	struct doublearray *gxxuh=*hams++;
	struct doublearray *gxxup=*hams++;
	struct doublearray *gxxuu=*hams++;
	struct doublearray *gxxuw=*hams++;
	struct doublearray *gxxwp=*hams++;
	struct doublearray *gxxwu=*hams++;

	struct doublearray *t1_0=*T++;
	struct doublearray *t1_1=*T++;
	struct doublearray *t1_3=*T++;
	struct doublearray *t1_4=*T++;
	struct doublearray *t2_0=*T++;
	struct doublearray *t2_36=*T++;
	struct doublearray *t2_37=*T++;
	struct doublearray *t2_40=*T++;
	struct doublearray *t2_1=*T++;
	struct doublearray *t2_4=*T++;
	struct doublearray *t2_9=*T++;
	struct doublearray *t2_10=*T++;
	struct doublearray *t2_12=*T++;
	struct doublearray *t2_13=*T++;
	struct doublearray *t1_2=*T++;
	struct doublearray *t1_5=*T++;
	struct doublearray *t1_6=*T++;
	struct doublearray *t1_7=*T++;
	struct doublearray *t1_8=*T++;
	struct doublearray *t2_11=*T++;
	struct doublearray *t2_14=*T++;
	struct doublearray *t2_15=*T++;
	struct doublearray *t2_16=*T++;
	struct doublearray *t2_17=*T++;
	struct doublearray *t2_18=*T++;
	struct doublearray *t2_19=*T++;
	struct doublearray *t2_2=*T++;
	struct doublearray *t2_20=*T++;
	struct doublearray *t2_21=*T++;
	struct doublearray *t2_22=*T++;
	struct doublearray *t2_23=*T++;
	struct doublearray *t2_24=*T++;
	struct doublearray *t2_25=*T++;
	struct doublearray *t2_26=*T++;
	struct doublearray *t2_38=*T++;
	struct doublearray *t2_41=*T++;
	struct doublearray *t2_44=*T++;
	struct doublearray *t2_45=*T++;
	struct doublearray *t2_46=*T++;
	struct doublearray *t2_47=*T++;
	struct doublearray *t2_48=*T++;
	struct doublearray *t2_49=*T++;
	struct doublearray *t2_5=*T++;
	struct doublearray *t2_50=*T++;
	struct doublearray *t2_51=*T++;
	struct doublearray *t2_52=*T++;
	struct doublearray *t2_53=*T++;
	struct doublearray *t2_72=*T++;
	struct doublearray *t2_73=*T++;
	struct doublearray *t2_74=*T++;
	struct doublearray *t2_76=*T++;
	struct doublearray *t2_77=*T++;
	struct doublearray *t2_8=*T++;
	struct doublearray *t2_80=*T++;

	struct doublearray *t2hat_0=*defT++;
	struct doublearray *t2hat_1=*defT++;
	struct doublearray *t2hat_10=*defT++;
	struct doublearray *t2hat_11=*defT++;
	struct doublearray *t2hat_12=*defT++;
	struct doublearray *t2hat_13=*defT++;
	struct doublearray *t2hat_14=*defT++;
	struct doublearray *t2hat_15=*defT++;
	struct doublearray *t2hat_16=*defT++;
	struct doublearray *t2hat_17=*defT++;
	struct doublearray *t2hat_18=*defT++;
	struct doublearray *t2hat_19=*defT++;
	struct doublearray *t2hat_2=*defT++;
	struct doublearray *t2hat_20=*defT++;
	struct doublearray *t2hat_21=*defT++;
	struct doublearray *t2hat_22=*defT++;
	struct doublearray *t2hat_23=*defT++;
	struct doublearray *t2hat_3=*defT++;
	struct doublearray *t2hat_4=*defT++;
	struct doublearray *t2hat_5=*defT++;
	struct doublearray *t2hat_6=*defT++;
	struct doublearray *t2hat_7=*defT++;
	struct doublearray *t2hat_8=*defT++;
	struct doublearray *t2hat_9=*defT++;

	double *bra1_0__ket0_0=*allbras++;
	double *bra1_1__ket0_0=*allbras++;
	double *bra1_3__ket0_0=*allbras++;
	double *bra1_4__ket0_0=*allbras++;
	double *bra2_0__ket0_0=*allbras++;
	double *bra2_36__ket0_0=*allbras++;
	double *bra2_37__ket0_0=*allbras++;
	double *bra2_40__ket0_0=*allbras++;
	double *bra2_1__ket0_0=*allbras++;
	double *bra2_4__ket0_0=*allbras++;
	double *bra2_9__ket0_0=*allbras++;
	double *bra2_10__ket0_0=*allbras++;
	double *bra2_12__ket0_0=*allbras++;
	double *bra2_13__ket0_0=*allbras++;


	//x17982
	leftlookupandpush(6958,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17983
	pushlhs(t2_37,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17984
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17985
	pushlhs(t2_36,0,0,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17989
	leftlookupandpush(5236,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17990
	leftlookupandpush(5237,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gachww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x17991
	leftlookupandpush(5238,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17992
	leftlookupandpush(5239,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17993
	leftlookupandpush(5240,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gachuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x17994
	leftlookupandpush(6961,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17995
	leftlookupandpush(6962,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(gachuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x17996
	leftlookupandpush(5243,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17997
	leftlookupandpush(5244,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x17998
	leftlookupandpush(5245,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gachpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x17999
	leftlookupandpush(6963,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18000
	leftlookupandpush(6964,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18001
	leftlookupandpush(6965,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x18002
	pushlhs(t1_4,0,0,0);
	pushrhs(gaucwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x18004
	pushlhs(t1_4,0,0,0);
	pushrhs(gcuwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,w},4),NULL,(size_t []) {c,c,u,w},NULL,4,-1.0,0);
	//x18008
	pushlhs(t1_5,0,0,0);
	pushrhs(gaucuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18009
	pushlhs(t1_4,0,0,0);
	pushrhs(gaucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18011
	leftlookupandpush(6443,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18012
	leftlookupandpush(6444,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18013
	leftlookupandpush(6445,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18014
	leftlookupandpush(6446,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18015
	leftlookupandpush(6041,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18016
	leftlookupandpush(4350,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18017
	leftlookupandpush(6447,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18018
	leftlookupandpush(6448,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18019
	leftlookupandpush(6044,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18020
	leftlookupandpush(4099,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18024
	leftlookupandpush(7021,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18025
	leftlookupandpush(7022,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18026
	leftlookupandpush(7023,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18027
	leftlookupandpush(7024,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18028
	leftlookupandpush(7025,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18029
	leftlookupandpush(7026,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18030
	leftlookupandpush(7027,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18031
	leftlookupandpush(7028,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18032
	leftlookupandpush(4228,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18033
	leftlookupandpush(6450,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18034
	leftlookupandpush(7029,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18035
	leftlookupandpush(7030,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18039
	leftlookupandpush(6438,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18040
	leftlookupandpush(6439,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18041
	leftlookupandpush(4251,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18042
	leftlookupandpush(6440,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18043
	leftlookupandpush(4261,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18044
	pushlhs(t1_5,0,0,0);
	pushrhs(gaucpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18045
	pushlhs(t1_4,0,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18047
	leftlookupandpush(7031,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18048
	leftlookupandpush(7032,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18049
	leftlookupandpush(7033,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18050
	leftlookupandpush(7034,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18051
	leftlookupandpush(7037,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18052
	leftlookupandpush(7038,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x18053
	leftlookupandpush(7039,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18054
	leftlookupandpush(7040,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18058
	leftlookupandpush(7050,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18060
	leftlookupandpush(7052,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18062
	leftlookupandpush(7054,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18064
	leftlookupandpush(7056,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x18085
	pushlhs(t2_47,0,0,0);
	pushrhs(gcxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18086
	pushlhs(t2_51,0,0,0);
	pushrhs(gcxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18087
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gacxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18088
	pushlhs(t2_46,0,0,0);
	pushrhs(gcxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18089
	pushlhs(t2_48,0,0,0);
	pushrhs(gcxup,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18090
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gacxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18091
	pushlhs(t2_45,0,0,0);
	pushrhs(gcxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18102
	pushlhs(t2_38,0,0,0);
	pushrhs(gccpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18103
	leftlookupandpush(6997,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18104
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gaccpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18105
	pushlhs(t2_37,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18106
	leftlookupandpush(7000,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18107
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18108
	leftlookupandpush(6960,t2_36,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18112
	leftlookupandpush(7004,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18113
	leftlookupandpush(7005,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gachww,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x18114
	leftlookupandpush(7006,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18115
	leftlookupandpush(7007,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18116
	leftlookupandpush(7008,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gachuw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x18117
	leftlookupandpush(7009,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18118
	leftlookupandpush(7010,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(gachuu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,0.5,0);
	//x18119
	leftlookupandpush(7011,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18120
	leftlookupandpush(7012,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18121
	leftlookupandpush(7013,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gachpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x18122
	leftlookupandpush(7014,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18123
	leftlookupandpush(7015,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,-1.0,0);
	//x18124
	leftlookupandpush(7016,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gachpu,0,1,0);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x18134
	leftlookupandpush(7043,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18135
	leftlookupandpush(7044,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18136
	leftlookupandpush(7045,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18137
	leftlookupandpush(7046,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18138
	leftlookupandpush(4285,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18139
	leftlookupandpush(7047,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18143
	leftlookupandpush(7058,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18144
	leftlookupandpush(7051,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18145
	leftlookupandpush(7059,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18146
	leftlookupandpush(7053,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18147
	leftlookupandpush(7035,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18148
	leftlookupandpush(7036,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18149
	leftlookupandpush(7060,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18150
	leftlookupandpush(7055,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18151
	leftlookupandpush(6449,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18152
	leftlookupandpush(7041,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18153
	leftlookupandpush(7042,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18157
	leftlookupandpush(7095,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18158
	leftlookupandpush(7096,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18159
	leftlookupandpush(7097,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18160
	leftlookupandpush(7098,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18161
	leftlookupandpush(7099,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18162
	leftlookupandpush(7100,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18163
	leftlookupandpush(7101,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18164
	leftlookupandpush(7102,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18165
	leftlookupandpush(7103,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18166
	leftlookupandpush(7104,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18167
	leftlookupandpush(7105,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x18201
	pushlhs(t1_4,0,0,0);
	pushrhs(gxccu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,c},4),NULL,(size_t []) {c,x,c,c},NULL,4,1.0,0);
	//x18202
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxcu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18205
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxcu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18206
	pushlhs(t1_4,0,0,0);
	pushrhs(gxccu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,c},4),NULL,(size_t []) {c,x,c,c},NULL,4,1.0,0);
	//x18221
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18222
	pushlhs(t2_38,1,0,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18223
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18224
	pushlhs(t2_37,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18225
	pushlhs(t2_41,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-1.0,0);
	//x18226
	pushlhs(t2_40,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-1.0,0);
	//x18227
	pushlhs(t2_41,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-0.5,0);
	//x18228
	pushlhs(t2_40,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-0.5,0);
	//x18229
	pushlhs(t2_41,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-1.0,0);
	//x18230
	leftlookupandpush(3000,t2_40,transarray[1],NULL,2,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-1.0,0);
	//x18231
	pushlhs(t2_41,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-0.5,0);
	//x18232
	leftlookupandpush(7130,t2_40,transarray[1],NULL,2,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,c,s},6),NULL,(size_t []) {c,c,u,c,c,s},NULL,6,-0.5,0);
	//x18234
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2656),retrieveres(2657),guhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x18236
	pushlhs(t1_5,0,0,0);
	pushrhs(ghucw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x18237
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2032),ghucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x18240
	pushlhs(t2_44,1,0,0);
	pushrhs(guhww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18242
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18243
	pushlhs(t2_41,1,0,0);
	pushrhs(guhuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18244
	pushlhs(t2_40,1,0,0);
	pushrhs(guhuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18245
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18246
	pushlhs(t2_38,1,0,0);
	pushrhs(guhpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18247
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18248
	pushlhs(t2_37,1,0,0);
	pushrhs(guhpu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x18346
	pushlhs(t1_4,0,0,0);
	pushrhs(gauhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x18348
	pushlhs(t1_4,0,0,0);
	pushrhs(ghuwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x18352
	pushlhs(t1_5,0,0,0);
	pushrhs(gauhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x18353
	pushlhs(t1_4,0,0,0);
	pushrhs(gauhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x18355
	leftlookupandpush(7106,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18356
	leftlookupandpush(7107,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18357
	leftlookupandpush(7108,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18358
	leftlookupandpush(7109,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x18359
	leftlookupandpush(7112,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18360
	leftlookupandpush(7113,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x18361
	leftlookupandpush(7061,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18362
	leftlookupandpush(7057,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18366
	leftlookupandpush(7148,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18367
	leftlookupandpush(7149,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18368
	leftlookupandpush(7150,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18369
	leftlookupandpush(7151,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x18370
	leftlookupandpush(7152,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18371
	leftlookupandpush(7153,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x18372
	leftlookupandpush(7154,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18373
	leftlookupandpush(7155,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18377
	leftlookupandpush(7089,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18378
	leftlookupandpush(7090,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18379
	leftlookupandpush(7092,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18380
	leftlookupandpush(4226,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18381
	pushlhs(t1_5,0,0,0);
	pushrhs(gauhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18382
	pushlhs(t1_4,0,0,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18384
	leftlookupandpush(7156,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18385
	leftlookupandpush(7157,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18386
	leftlookupandpush(7158,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18387
	leftlookupandpush(7159,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18389
	leftlookupandpush(7160,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18390
	leftlookupandpush(7161,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x18391
	leftlookupandpush(7162,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18392
	leftlookupandpush(7163,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18396
	leftlookupandpush(7170,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18398
	leftlookupandpush(7172,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18401
	leftlookupandpush(7174,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18403
	leftlookupandpush(7176,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18413
	leftlookupandpush(3013,t2_49,transarray[13],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x18414
	leftlookupandpush(3006,t2_40,transarray[13],NULL,2,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x18453
	leftlookupandpush(7093,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[3]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18463
	leftlookupandpush(7114,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18464
	leftlookupandpush(7177,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18468
	leftlookupandpush(7178,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18469
	leftlookupandpush(7171,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18470
	leftlookupandpush(7179,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18471
	leftlookupandpush(7173,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x18472
	leftlookupandpush(7180,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18473
	leftlookupandpush(7175,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x18474
	leftlookupandpush(7185,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18475
	leftlookupandpush(7186,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x18499
	leftlookupandpush(7187,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18501
	leftlookupandpush(7189,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18504
	leftlookupandpush(7191,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18506
	leftlookupandpush(7193,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18508
	leftlookupandpush(7182,t2_49,transarray[13],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x18509
	pushlhs(t2_40,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x18514
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhcu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x18515
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxcu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x18518
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxcu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x18519
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhcu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x18524
	pushlhs(t1_5,0,0,0);
	pushrhs(gchcw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18525
	pushlhs(t1_5,0,0,0);
	pushrhs(ghccw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x18530
	pushlhs(t1_4,0,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18531
	pushlhs(t1_4,0,0,0);
	pushrhs(ghccu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x18536
	pushlhs(t1_4,0,0,0);
	pushrhs(ghccu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x18537
	pushlhs(t1_4,0,0,0);
	pushrhs(gchcu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18546
	pushlhs(t2_41,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x18547
	pushlhs(t2_40,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x18548
	pushlhs(t2_41,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,s,s},6),NULL,(size_t []) {c,c,u,c,s,s},NULL,6,-1.0,0);
	//x18549
	pushlhs(t2_40,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,s,s},6),NULL,(size_t []) {c,c,u,c,s,s},NULL,6,-1.0,0);
	//x18550
	pushlhs(t2_41,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x18551
	pushlhs(t2_40,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x18552
	pushlhs(t2_41,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x18553
	leftlookupandpush(7132,t2_40,transarray[1],NULL,2,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x18554
	pushlhs(t2_41,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,s,s},6),NULL,(size_t []) {c,c,u,c,s,s},NULL,6,-1.0,0);
	//x18555
	leftlookupandpush(7218,t2_40,transarray[1],NULL,2,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,c,s,s},6),NULL,(size_t []) {c,c,u,c,s,s},NULL,6,-1.0,0);
	//x18556
	pushlhs(t2_41,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x18557
	leftlookupandpush(7220,t2_40,transarray[1],NULL,2,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,c,s},6),NULL,(size_t []) {c,c,u,s,c,s},NULL,6,-1.0,0);
	//x18566
	pushlhs(t2_41,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x18567
	pushlhs(t2_40,2,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x18568
	pushlhs(t2_41,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x18569
	leftlookupandpush(7222,t2_40,transarray[1],NULL,2,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x19745
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19746
	pushlhs(t2_9,1,0,1);
	pushrhs(ghchw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19761
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781),gcpuh,retrieveres(782),retrieveres(1056)},(double []) {1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4],transarray[4]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19762
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),retrieveres(793),gcphu,retrieveres(794)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19776
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19777
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxhu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19787
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19788
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxhu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19793
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19794
	pushlhs(t2_9,1,0,1);
	pushrhs(ghchu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19967
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x19990
	leftlookupandpush(3007,t2_9,transarray[13],NULL,2,0);
	pushrhs(gcxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,-1.0,0);
	//x19991
	leftlookupandpush(7238,t2_9,transarray[13],NULL,2,0);
	pushrhs(gacxww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,w},6),NULL,(size_t []) {s,s,s,x,w,w},NULL,6,-0.5,0);
	//x19998
	leftlookupandpush(7239,t2_9,transarray[13],NULL,2,0);
	pushrhs(gcxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x19999
	leftlookupandpush(7240,t2_9,transarray[13],NULL,2,0);
	pushrhs(gcxwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,w,u},6),NULL,(size_t []) {s,s,s,x,w,u},NULL,6,-1.0,0);
	//x20000
	leftlookupandpush(7241,t2_9,transarray[13],NULL,2,0);
	pushrhs(gacxuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,w},6),NULL,(size_t []) {s,s,s,x,u,w},NULL,6,-1.0,0);
	//x20001
	leftlookupandpush(7242,t2_9,transarray[13],NULL,2,0);
	pushrhs(gcxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x20002
	leftlookupandpush(7243,t2_9,transarray[13],NULL,2,0);
	pushrhs(gacxuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-0.5,0);
	//x20046
	leftlookupandpush(7244,t2_9,transarray[13],NULL,2,0);
	pushrhs(gccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-1.0,0);
	//x20047
	leftlookupandpush(7245,t2_9,transarray[13],NULL,2,0);
	pushrhs(gaccww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,w},6),NULL,(size_t []) {s,s,s,c,w,w},NULL,6,-0.5,0);
	//x20060
	leftlookupandpush(7246,t2_9,transarray[13],NULL,2,0);
	pushrhs(gccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x20061
	leftlookupandpush(7247,t2_9,transarray[13],NULL,2,0);
	pushrhs(gccwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,w,u},6),NULL,(size_t []) {s,s,s,c,w,u},NULL,6,-1.0,0);
	//x20062
	leftlookupandpush(7248,t2_9,transarray[13],NULL,2,0);
	pushrhs(gaccuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x20063
	leftlookupandpush(3041,t2_18,transarray[13],NULL,2,0);
	pushrhs(gxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x20064
	leftlookupandpush(7249,t2_9,transarray[13],NULL,2,0);
	pushrhs(gccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-1.0,0);
	//x20065
	leftlookupandpush(7250,t2_18,transarray[13],NULL,2,0);
	pushrhs(gaxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-0.5,0);
	//x20066
	leftlookupandpush(7251,t2_9,transarray[13],NULL,2,0);
	pushrhs(gaccuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,u},6),NULL,(size_t []) {s,s,s,c,u,u},NULL,6,-0.5,0);
	//x20231
	pushlhs(t2_47,0,0,0);
	pushrhs(ghxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20232
	pushlhs(t2_51,0,0,0);
	pushrhs(ghxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20233
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gahxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20234
	pushlhs(t2_46,0,0,0);
	pushrhs(ghxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20235
	pushlhs(t2_48,0,0,0);
	pushrhs(ghxup,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20236
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gahxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20237
	pushlhs(t2_45,0,0,0);
	pushrhs(ghxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20248
	pushlhs(t2_38,0,0,0);
	pushrhs(ghcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20249
	leftlookupandpush(7070,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20250
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gahcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20251
	pushlhs(t2_37,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20252
	leftlookupandpush(7073,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20253
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20254
	leftlookupandpush(7075,t2_36,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20258
	leftlookupandpush(7076,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20259
	leftlookupandpush(7078,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20260
	leftlookupandpush(7079,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20261
	leftlookupandpush(7081,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20262
	leftlookupandpush(7083,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20263
	leftlookupandpush(7084,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20264
	leftlookupandpush(7086,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20265
	leftlookupandpush(7087,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20266
	leftlookupandpush(5268,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x20288
	leftlookupandpush(6751,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20289
	leftlookupandpush(6752,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20290
	leftlookupandpush(6753,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20291
	leftlookupandpush(6754,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20292
	leftlookupandpush(6755,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20294
	leftlookupandpush(6756,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20295
	leftlookupandpush(6757,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x20296
	leftlookupandpush(6758,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20297
	leftlookupandpush(6759,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x20298
	leftlookupandpush(6761,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20299
	leftlookupandpush(6763,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	runbatch();
	//x18571
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(6875),retrieveres(6876),retrieveres(2790),retrieveres(3047),retrieveres(3259),retrieveres(3013),retrieveres(4206),retrieveres(4208),retrieveres(4210),retrieveres(4212),retrieveres(4214),retrieveres(4216),retrieveres(4129),retrieveres(4218),retrieveres(3460),retrieveres(2752),retrieveres(2845),retrieveres(3006),retrieveres(4220),retrieveres(4222),retrieveres(4224),retrieveres(4226),retrieveres(4228),retrieveres(4230),retrieveres(4139),retrieveres(4137),retrieveres(4386),retrieveres(4321),retrieveres(4387),retrieveres(4322),retrieveres(6877),retrieveres(6878),retrieveres(3688),retrieveres(4232),retrieveres(4234),retrieveres(4099),retrieveres(4236),retrieveres(4238),retrieveres(4100),retrieveres(3311),retrieveres(3149),retrieveres(4382),retrieveres(4319),retrieveres(4383),retrieveres(4320),retrieveres(6879),retrieveres(6880),retrieveres(4388),retrieveres(4323),retrieveres(4389),retrieveres(4324),retrieveres(6881),retrieveres(6882),retrieveres(3912)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],NULL,transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL},NULL,55),2,1,1);
	queueremoval(6875);
	queueremoval(6876);
	queueremoval(2790);
	queueremoval(3047);
	queueremoval(3259);
	queueremoval(3013);
	queueremoval(4206);
	queueremoval(4208);
	queueremoval(4210);
	queueremoval(4212);
	queueremoval(4214);
	queueremoval(4216);
	queueremoval(4129);
	queueremoval(4218);
	queueremoval(3460);
	queueremoval(2752);
	queueremoval(2845);
	queueremoval(3006);
	queueremoval(4220);
	queueremoval(4222);
	queueremoval(4224);
	queueremoval(4226);
	queueremoval(4228);
	queueremoval(4230);
	queueremoval(4139);
	queueremoval(4137);
	queueremoval(4386);
	queueremoval(4321);
	queueremoval(4387);
	queueremoval(4322);
	queueremoval(6877);
	queueremoval(6878);
	queueremoval(3688);
	queueremoval(4232);
	queueremoval(4234);
	queueremoval(4099);
	queueremoval(4236);
	queueremoval(4238);
	queueremoval(4100);
	queueremoval(3311);
	queueremoval(3149);
	queueremoval(4382);
	queueremoval(4319);
	queueremoval(4383);
	queueremoval(4320);
	queueremoval(6879);
	queueremoval(6880);
	queueremoval(4388);
	queueremoval(4323);
	queueremoval(4389);
	queueremoval(4324);
	queueremoval(6881);
	queueremoval(6882);
	queueremoval(3912);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x14621
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3045),retrieveres(6567),retrieveres(2764),retrieveres(3235),retrieveres(6568),retrieveres(2782),retrieveres(2959),retrieveres(3555),retrieveres(2991),retrieveres(6569),retrieveres(6570),retrieveres(4292),retrieveres(4294),retrieveres(4296),retrieveres(4298),retrieveres(3809),retrieveres(2955),retrieveres(6571),retrieveres(6572),retrieveres(4500),retrieveres(4456),retrieveres(4502),retrieveres(4458),retrieveres(6573),retrieveres(6574),retrieveres(4520),retrieveres(4476),retrieveres(4504),retrieveres(4460),retrieveres(3133),ghpcc,retrieveres(6575),retrieveres(3314),retrieveres(3722),retrieveres(3725),retrieveres(3619),retrieveres(3622),retrieveres(3625),retrieveres(3847),retrieveres(3628),retrieveres(6576),retrieveres(3441),retrieveres(3497),retrieveres(3735),retrieveres(3631),retrieveres(3634),retrieveres(3637),retrieveres(3640),retrieveres(3679),retrieveres(2842),retrieveres(3312),retrieveres(3494),retrieveres(3334),retrieveres(3443),retrieveres(3488)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[14],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[14],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16]},NULL,55),0,0,1);
	queueremoval(2764);
	queueremoval(2782);
	queueremoval(2955);
	queueremoval(3133);
	queueremoval(3735);
	queueremoval(3679);
	queueremoval(3334);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x5417
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4336),retrieveres(5482),retrieveres(2765),retrieveres(5483),retrieveres(5484),retrieveres(2791),retrieveres(2975),retrieveres(3803),retrieveres(2981),retrieveres(5785),retrieveres(5786),retrieveres(4409),retrieveres(4412),retrieveres(4415),retrieveres(4418),retrieveres(3899),retrieveres(5787),retrieveres(5788),retrieveres(4552),retrieveres(4611),retrieveres(4555),retrieveres(4614),retrieveres(5789),retrieveres(5790),retrieveres(4569),retrieveres(4632),retrieveres(4558),retrieveres(4617),retrieveres(3105),gcphh,retrieveres(3345),retrieveres(3756),retrieveres(4004),retrieveres(3984),retrieveres(3387),retrieveres(3389),retrieveres(3391),retrieveres(3573),retrieveres(3393),retrieveres(3029),retrieveres(3751),retrieveres(3760),retrieveres(3897),retrieveres(3395),retrieveres(3551),retrieveres(3397),retrieveres(3468),retrieveres(3399),retrieveres(2802),retrieveres(3718),retrieveres(3888),retrieveres(3042),retrieveres(3401),retrieveres(3403),retrieveres(3178)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16]},NULL,55),0,0,1);
	queueremoval(2765);
	queueremoval(2791);
	queueremoval(2975);
	queueremoval(3803);
	queueremoval(2981);
	queueremoval(5785);
	queueremoval(5786);
	queueremoval(4409);
	queueremoval(4412);
	queueremoval(4415);
	queueremoval(4418);
	queueremoval(3899);
	queueremoval(5787);
	queueremoval(5788);
	queueremoval(4552);
	queueremoval(4611);
	queueremoval(4555);
	queueremoval(4614);
	queueremoval(5789);
	queueremoval(5790);
	queueremoval(4569);
	queueremoval(4632);
	queueremoval(4558);
	queueremoval(4617);
	queueremoval(3105);
	queueremoval(3756);
	queueremoval(4004);
	queueremoval(3984);
	queueremoval(3387);
	queueremoval(3389);
	queueremoval(3391);
	queueremoval(3573);
	queueremoval(3393);
	queueremoval(3751);
	queueremoval(3760);
	queueremoval(3897);
	queueremoval(3395);
	queueremoval(3551);
	queueremoval(3397);
	queueremoval(3468);
	queueremoval(3399);
	queueremoval(2802);
	queueremoval(3718);
	queueremoval(3888);
	queueremoval(3042);
	queueremoval(3401);
	queueremoval(3403);
	queueremoval(3178);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x10788
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(6224),retrieveres(6225),retrieveres(3018),retrieveres(3056),retrieveres(3383),retrieveres(3010),retrieveres(4205),retrieveres(4207),retrieveres(4209),retrieveres(4211),retrieveres(4213),retrieveres(4215),retrieveres(4128),retrieveres(4217),retrieveres(3472),retrieveres(2754),retrieveres(2815),retrieveres(3003),retrieveres(4219),retrieveres(4221),retrieveres(4223),retrieveres(4225),retrieveres(4227),retrieveres(4229),retrieveres(4138),retrieveres(4136),retrieveres(4607),retrieveres(4518),retrieveres(4599),retrieveres(4498),retrieveres(6226),retrieveres(6227),retrieveres(3121),retrieveres(4231),retrieveres(4233),retrieveres(4235),retrieveres(4237),retrieveres(3310),retrieveres(4609),retrieveres(4522),retrieveres(4601),retrieveres(4506),retrieveres(6228),retrieveres(6229),retrieveres(4644),retrieveres(4572),retrieveres(4647),retrieveres(4575),retrieveres(4563),retrieveres(4527),retrieveres(6230),retrieveres(6231),retrieveres(3111)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],NULL,transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[4],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL},NULL,54),2,1,1);
	queueremoval(3010);
	queueremoval(2754);
	queueremoval(2815);
	queueremoval(3003);
	queueremoval(4138);
	queueremoval(4136);
	queueremoval(3121);
	queueremoval(4235);
	queueremoval(4237);
	queueremoval(3310);
	queueremoval(4644);
	queueremoval(4572);
	queueremoval(4647);
	queueremoval(4575);
	queueremoval(4563);
	queueremoval(4527);
	queueremoval(6230);
	queueremoval(6231);
	queueremoval(3111);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x18573
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(6232),retrieveres(6233),retrieveres(3057),retrieveres(3217),retrieveres(2950),retrieveres(4239),retrieveres(4241),retrieveres(4243),retrieveres(4245),retrieveres(4247),retrieveres(4249),retrieveres(4350),retrieveres(4251),retrieveres(3407),retrieveres(2829),retrieveres(2756),retrieveres(2939),retrieveres(4253),retrieveres(4255),retrieveres(4257),retrieveres(4281),retrieveres(4283),retrieveres(4285),retrieveres(4445),retrieveres(4494),retrieveres(4463),retrieveres(4461),retrieveres(4464),retrieveres(4462),retrieveres(6234),retrieveres(6235),retrieveres(3907),retrieveres(4259),retrieveres(4051),retrieveres(4261),retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(3676),retrieveres(3855),retrieveres(4465),retrieveres(4512),retrieveres(4466),retrieveres(4513),retrieveres(6236),retrieveres(6237),retrieveres(4483),retrieveres(4479),retrieveres(4485),retrieveres(4481),retrieveres(6884),retrieveres(6885),retrieveres(3951)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7],transarray[6],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],transarray[7],transarray[6],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[2],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[2]},NULL,54),2,1,1);
	queueremoval(2950);
	queueremoval(2829);
	queueremoval(2756);
	queueremoval(2939);
	queueremoval(4281);
	queueremoval(4283);
	queueremoval(4285);
	queueremoval(4445);
	queueremoval(4494);
	queueremoval(3907);
	queueremoval(4101);
	queueremoval(4102);
	queueremoval(4103);
	queueremoval(3676);
	queueremoval(3855);
	queueremoval(4483);
	queueremoval(4479);
	queueremoval(4485);
	queueremoval(4481);
	queueremoval(6884);
	queueremoval(6885);
	queueremoval(3951);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x5451
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4164),retrieveres(5517),retrieveres(2788),retrieveres(5518),retrieveres(5519),retrieveres(5520),retrieveres(2956),retrieveres(3553),retrieveres(2987),retrieveres(5521),retrieveres(5522),retrieveres(4291),retrieveres(4293),retrieveres(4295),retrieveres(4297),retrieveres(3806),retrieveres(2952),retrieveres(5523),retrieveres(5524),retrieveres(4499),retrieveres(4455),retrieveres(4501),retrieveres(4457),retrieveres(5525),retrieveres(5526),retrieveres(4519),retrieveres(4475),retrieveres(4503),retrieveres(4459),retrieveres(3130),ghphh,retrieveres(3351),retrieveres(3763),retrieveres(4009),retrieveres(3989),retrieveres(3352),retrieveres(3354),retrieveres(3356),retrieveres(3556),retrieveres(3358),retrieveres(5527),retrieveres(3953),retrieveres(3977),retrieveres(4019),retrieveres(3360),retrieveres(3559),retrieveres(3362),retrieveres(3562),retrieveres(3364),retrieveres(2836),retrieveres(3712),retrieveres(3885),retrieveres(3114)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15]},NULL,53),0,0,1);
	queueremoval(2788);
	queueremoval(2952);
	queueremoval(3130);
	queueremoval(3114);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1812
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2902),retrieveres(2932),fcc,retrieveres(5081),retrieveres(5082),retrieveres(5083),retrieveres(5207),retrieveres(5208),retrieveres(5209),retrieveres(5210),retrieveres(5211),retrieveres(5212),retrieveres(5213),retrieveres(5214),retrieveres(5215),retrieveres(5216),retrieveres(5217),retrieveres(5218),retrieveres(5219),retrieveres(5220),retrieveres(5084),retrieveres(5221),retrieveres(5086),retrieveres(5222),retrieveres(5223),retrieveres(5224),retrieveres(5225),retrieveres(5226),retrieveres(5227),retrieveres(5228),retrieveres(5229),retrieveres(5230),retrieveres(5231),retrieveres(5232),retrieveres(5233),retrieveres(5234),retrieveres(5235),retrieveres(5087),retrieveres(5088),retrieveres(5089),retrieveres(5236),retrieveres(5237),retrieveres(5238),retrieveres(5239),retrieveres(5240),retrieveres(5241),retrieveres(5242),retrieveres(5243),retrieveres(5244),retrieveres(5245),retrieveres(5246),retrieveres(5247),retrieveres(5248)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,53),0,1,1);
	queueremoval(2902);
	queueremoval(2932);
	queueremoval(5207);
	queueremoval(5208);
	queueremoval(5209);
	queueremoval(5210);
	queueremoval(5211);
	queueremoval(5212);
	queueremoval(5213);
	queueremoval(5214);
	queueremoval(5215);
	queueremoval(5216);
	queueremoval(5217);
	queueremoval(5218);
	queueremoval(5219);
	queueremoval(5220);
	queueremoval(5221);
	queueremoval(5222);
	queueremoval(5223);
	queueremoval(5224);
	queueremoval(5225);
	queueremoval(5226);
	queueremoval(5227);
	queueremoval(5228);
	queueremoval(5229);
	queueremoval(5230);
	queueremoval(5231);
	queueremoval(5232);
	queueremoval(5233);
	queueremoval(5234);
	queueremoval(5235);
	queueremoval(5236);
	queueremoval(5237);
	queueremoval(5238);
	queueremoval(5239);
	queueremoval(5240);
	queueremoval(5241);
	queueremoval(5242);
	queueremoval(5243);
	queueremoval(5244);
	queueremoval(5245);
	queueremoval(5246);
	queueremoval(5247);
	queueremoval(5248);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x20321
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(5305),retrieveres(3340),retrieveres(2799),retrieveres(3341),retrieveres(4143),retrieveres(3014),retrieveres(3741),retrieveres(3519),retrieveres(3522),retrieveres(3914),retrieveres(3525),retrieveres(3690),retrieveres(3694),retrieveres(3470),retrieveres(5306),retrieveres(5307),retrieveres(3007),retrieveres(3966),retrieveres(3528),retrieveres(3771),retrieveres(3970),retrieveres(3531),retrieveres(3775),retrieveres(3755),retrieveres(4606),retrieveres(4517),retrieveres(4598),retrieveres(4497),retrieveres(5308),retrieveres(5309),retrieveres(3922),retrieveres(2787),retrieveres(5310),retrieveres(2931),retrieveres(3923),retrieveres(3534),retrieveres(3927),retrieveres(3537),retrieveres(3104),retrieveres(4608),retrieveres(4521),retrieveres(4600),retrieveres(4505),retrieveres(5311),retrieveres(5312),retrieveres(4643),retrieveres(4571),retrieveres(4646),retrieveres(4574),retrieveres(5313),retrieveres(5314),retrieveres(3113)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL},NULL,53),2,1,1);
	queueremoval(3014);
	queueremoval(3007);
	queueremoval(2931);
	queueremoval(3104);
	queueremoval(3113);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x18609
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2885),retrieveres(2908),fcc,retrieveres(6536),retrieveres(6537),retrieveres(6538),retrieveres(6539),retrieveres(6540),retrieveres(6541),retrieveres(6542),retrieveres(6543),retrieveres(6544),retrieveres(6545),retrieveres(6990),retrieveres(6991),retrieveres(6992),retrieveres(6993),retrieveres(6994),retrieveres(6995),retrieveres(6996),retrieveres(6546),retrieveres(6547),retrieveres(6548),retrieveres(6549),retrieveres(6550),retrieveres(6551),retrieveres(6552),retrieveres(6553),retrieveres(6554),retrieveres(6555),retrieveres(6997),retrieveres(6998),retrieveres(6999),retrieveres(7000),retrieveres(7001),retrieveres(7002),retrieveres(7003),retrieveres(6556),retrieveres(6557),retrieveres(6558),retrieveres(7004),retrieveres(7005),retrieveres(7006),retrieveres(7007),retrieveres(7008),retrieveres(7009),retrieveres(7010),retrieveres(7011),retrieveres(7012),retrieveres(7013),retrieveres(7014),retrieveres(7015),retrieveres(7016)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,53),0,1,1);
	queueremoval(6990);
	queueremoval(6991);
	queueremoval(6992);
	queueremoval(6993);
	queueremoval(6994);
	queueremoval(6995);
	queueremoval(6996);
	queueremoval(6997);
	queueremoval(6998);
	queueremoval(6999);
	queueremoval(7000);
	queueremoval(7001);
	queueremoval(7002);
	queueremoval(7003);
	queueremoval(7004);
	queueremoval(7005);
	queueremoval(7006);
	queueremoval(7007);
	queueremoval(7008);
	queueremoval(7009);
	queueremoval(7010);
	queueremoval(7011);
	queueremoval(7012);
	queueremoval(7013);
	queueremoval(7014);
	queueremoval(7015);
	queueremoval(7016);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x18619
	leftlookupandpush(7183,t2_40,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2912),retrieveres(2927),fcc,retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960),retrieveres(5961),retrieveres(7062),retrieveres(7063),retrieveres(7064),retrieveres(7065),retrieveres(7066),retrieveres(7067),retrieveres(7068),retrieveres(5962),retrieveres(5963),retrieveres(5964),retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(7069),retrieveres(7070),retrieveres(7071),retrieveres(7072),retrieveres(7073),retrieveres(7074),retrieveres(7075),retrieveres(5972),retrieveres(5973),retrieveres(5974),retrieveres(7076),retrieveres(7077),retrieveres(7078),retrieveres(7079),retrieveres(7080),retrieveres(7081),retrieveres(7082),retrieveres(7083),retrieveres(7084),retrieveres(7085),retrieveres(7086),retrieveres(7087),retrieveres(7088)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,53),0,1,1);
	queueremoval(7062);
	queueremoval(7063);
	queueremoval(7064);
	queueremoval(7065);
	queueremoval(7066);
	queueremoval(7067);
	queueremoval(7068);
	queueremoval(7069);
	queueremoval(7070);
	queueremoval(7071);
	queueremoval(7072);
	queueremoval(7073);
	queueremoval(7074);
	queueremoval(7075);
	queueremoval(7076);
	queueremoval(7077);
	queueremoval(7078);
	queueremoval(7079);
	queueremoval(7080);
	queueremoval(7081);
	queueremoval(7082);
	queueremoval(7083);
	queueremoval(7084);
	queueremoval(7085);
	queueremoval(7086);
	queueremoval(7087);
	queueremoval(7088);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x14587
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3049),retrieveres(6720),retrieveres(3438),retrieveres(6721),retrieveres(2978),retrieveres(3805),retrieveres(2984),retrieveres(6722),retrieveres(6723),retrieveres(4410),retrieveres(4413),retrieveres(4416),retrieveres(4419),retrieveres(3902),retrieveres(6724),retrieveres(6725),retrieveres(4553),retrieveres(4612),retrieveres(4556),retrieveres(4615),retrieveres(6726),retrieveres(6727),retrieveres(4570),retrieveres(4633),retrieveres(4559),retrieveres(4618),gcpcc,retrieveres(6533),retrieveres(3320),retrieveres(3737),retrieveres(3732),retrieveres(3643),retrieveres(3646),retrieveres(3649),retrieveres(3851),retrieveres(3652),retrieveres(6534),retrieveres(3322),retrieveres(3324),retrieveres(3326),retrieveres(3655),retrieveres(3658),retrieveres(3661),retrieveres(3492),retrieveres(3664),retrieveres(2824),retrieveres(3318),retrieveres(3503),retrieveres(3667),retrieveres(3461),retrieveres(3670),retrieveres(3506)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[13],transarray[14],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[14],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16]},NULL,52),0,0,1);
	queueremoval(3049);
	queueremoval(6720);
	queueremoval(3438);
	queueremoval(6721);
	queueremoval(2978);
	queueremoval(3805);
	queueremoval(2984);
	queueremoval(6722);
	queueremoval(6723);
	queueremoval(4410);
	queueremoval(4413);
	queueremoval(4416);
	queueremoval(4419);
	queueremoval(3902);
	queueremoval(6724);
	queueremoval(6725);
	queueremoval(4553);
	queueremoval(4612);
	queueremoval(4556);
	queueremoval(4615);
	queueremoval(6726);
	queueremoval(6727);
	queueremoval(4570);
	queueremoval(4633);
	queueremoval(4559);
	queueremoval(4618);
	queueremoval(3320);
	queueremoval(3737);
	queueremoval(3732);
	queueremoval(3643);
	queueremoval(3646);
	queueremoval(3649);
	queueremoval(3851);
	queueremoval(3652);
	queueremoval(3322);
	queueremoval(3324);
	queueremoval(3326);
	queueremoval(3655);
	queueremoval(3658);
	queueremoval(3661);
	queueremoval(3492);
	queueremoval(3664);
	queueremoval(2824);
	queueremoval(3318);
	queueremoval(3503);
	queueremoval(3667);
	queueremoval(3461);
	queueremoval(3670);
	queueremoval(3506);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x833
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2853),retrieveres(2854),retrieveres(2898),fch,retrieveres(4757),retrieveres(4758),retrieveres(4759),retrieveres(4760),retrieveres(4761),retrieveres(4762),retrieveres(4763),retrieveres(4764),retrieveres(4765),retrieveres(4766),retrieveres(4767),retrieveres(4768),retrieveres(4769),retrieveres(4770),retrieveres(4771),retrieveres(4772),retrieveres(4773),retrieveres(4774),retrieveres(4993),retrieveres(4776),retrieveres(4777),retrieveres(4778),retrieveres(4779),retrieveres(4780),retrieveres(4781),retrieveres(4782),retrieveres(4783),retrieveres(4784),retrieveres(4785),retrieveres(4786),retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(4792),retrieveres(4793),retrieveres(4794),retrieveres(4795),retrieveres(4796),retrieveres(4797),retrieveres(4798),retrieveres(4799),retrieveres(4800),retrieveres(4801),retrieveres(4994)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(2853);
	queueremoval(2854);
	queueremoval(2898);
	queueremoval(4993);
	queueremoval(4994);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x376
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2893),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(4699),retrieveres(4700),retrieveres(4701),retrieveres(4702),retrieveres(2896),retrieveres(4703),retrieveres(4704),retrieveres(4705),retrieveres(4706),retrieveres(4707),retrieveres(4708),retrieveres(4709),retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718),retrieveres(2916),retrieveres(4719),retrieveres(4720),retrieveres(4721),retrieveres(4722),retrieveres(4723),retrieveres(4724),retrieveres(4725),retrieveres(4726),retrieveres(4727),retrieveres(4728),retrieveres(4729),retrieveres(4730),retrieveres(4731),retrieveres(4732),retrieveres(4733),retrieveres(4734),retrieveres(4735),retrieveres(4736),retrieveres(4737),retrieveres(4738),retrieveres(4739),retrieveres(4740)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(2893);
	queueremoval(2896);
	queueremoval(4719);
	queueremoval(4720);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1294
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2894),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(4699),retrieveres(4700),retrieveres(4701),retrieveres(4702),retrieveres(2897),retrieveres(4703),retrieveres(4704),retrieveres(4705),retrieveres(4706),retrieveres(4707),retrieveres(4708),retrieveres(4709),retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718),retrieveres(2916),retrieveres(5061),retrieveres(5062),retrieveres(4721),retrieveres(4722),retrieveres(4723),retrieveres(4724),retrieveres(4725),retrieveres(4726),retrieveres(4727),retrieveres(4728),retrieveres(4729),retrieveres(4730),retrieveres(4731),retrieveres(4732),retrieveres(4733),retrieveres(4734),retrieveres(4735),retrieveres(4736),retrieveres(4737),retrieveres(4738),retrieveres(4739),retrieveres(4740)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(2894);
	queueremoval(4695);
	queueremoval(4696);
	queueremoval(4697);
	queueremoval(4698);
	queueremoval(4699);
	queueremoval(4700);
	queueremoval(4701);
	queueremoval(4702);
	queueremoval(2897);
	queueremoval(4703);
	queueremoval(4704);
	queueremoval(4705);
	queueremoval(4706);
	queueremoval(4707);
	queueremoval(4708);
	queueremoval(4709);
	queueremoval(4710);
	queueremoval(4711);
	queueremoval(4712);
	queueremoval(4713);
	queueremoval(4714);
	queueremoval(4715);
	queueremoval(4716);
	queueremoval(4717);
	queueremoval(4718);
	queueremoval(2916);
	queueremoval(5061);
	queueremoval(5062);
	queueremoval(4721);
	queueremoval(4722);
	queueremoval(4723);
	queueremoval(4724);
	queueremoval(4725);
	queueremoval(4726);
	queueremoval(4727);
	queueremoval(4728);
	queueremoval(4729);
	queueremoval(4730);
	queueremoval(4731);
	queueremoval(4732);
	queueremoval(4733);
	queueremoval(4734);
	queueremoval(4735);
	queueremoval(4736);
	queueremoval(4737);
	queueremoval(4738);
	queueremoval(4739);
	queueremoval(4740);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x3622
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(5305),retrieveres(3340),retrieveres(2799),retrieveres(3341),retrieveres(4143),retrieveres(2919),retrieveres(3741),retrieveres(3519),retrieveres(3522),retrieveres(3914),retrieveres(3525),retrieveres(3690),retrieveres(3694),retrieveres(3470),retrieveres(5306),retrieveres(5307),retrieveres(2903),retrieveres(3966),retrieveres(3528),retrieveres(3771),retrieveres(3970),retrieveres(3531),retrieveres(3775),retrieveres(3755),retrieveres(4606),retrieveres(4517),retrieveres(4598),retrieveres(4497),retrieveres(5308),retrieveres(5309),retrieveres(3922),retrieveres(2787),retrieveres(5310),retrieveres(3923),retrieveres(3534),retrieveres(3927),retrieveres(3537),retrieveres(4608),retrieveres(4521),retrieveres(4600),retrieveres(4505),retrieveres(5311),retrieveres(5312),retrieveres(4643),retrieveres(4571),retrieveres(4646),retrieveres(4574),retrieveres(5313),retrieveres(5314)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[6],transarray[7],transarray[4],transarray[9],transarray[4],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL},NULL,50),2,1,1);
	queueremoval(5305);
	queueremoval(3340);
	queueremoval(2799);
	queueremoval(3341);
	queueremoval(4143);
	queueremoval(2919);
	queueremoval(3741);
	queueremoval(3519);
	queueremoval(3522);
	queueremoval(3914);
	queueremoval(3525);
	queueremoval(3690);
	queueremoval(3694);
	queueremoval(3470);
	queueremoval(5306);
	queueremoval(5307);
	queueremoval(2903);
	queueremoval(3966);
	queueremoval(3528);
	queueremoval(3771);
	queueremoval(3970);
	queueremoval(3531);
	queueremoval(3775);
	queueremoval(3755);
	queueremoval(4606);
	queueremoval(4517);
	queueremoval(4598);
	queueremoval(4497);
	queueremoval(5308);
	queueremoval(5309);
	queueremoval(3922);
	queueremoval(2787);
	queueremoval(5310);
	queueremoval(3923);
	queueremoval(3534);
	queueremoval(3927);
	queueremoval(3537);
	queueremoval(4608);
	queueremoval(4521);
	queueremoval(4600);
	queueremoval(4505);
	queueremoval(5311);
	queueremoval(5312);
	queueremoval(4643);
	queueremoval(4571);
	queueremoval(4646);
	queueremoval(4574);
	queueremoval(5313);
	queueremoval(5314);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x863
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2851),retrieveres(2852),retrieveres(2917),fhh,retrieveres(4838),retrieveres(4839),retrieveres(4840),retrieveres(4841),retrieveres(4842),retrieveres(4843),retrieveres(4844),retrieveres(4845),retrieveres(4846),retrieveres(4847),retrieveres(4848),retrieveres(4849),retrieveres(4850),retrieveres(4851),retrieveres(4852),retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4860),retrieveres(4861),retrieveres(4862),retrieveres(4863),retrieveres(4864),retrieveres(4865),retrieveres(4866),retrieveres(4867),retrieveres(4868),retrieveres(4869),retrieveres(4870),retrieveres(4871),retrieveres(4872),retrieveres(4873),retrieveres(4874),retrieveres(4875),retrieveres(4876),retrieveres(4877),retrieveres(4878),retrieveres(4879),retrieveres(4880),retrieveres(4881),retrieveres(4882),retrieveres(4883)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(2917);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1842
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2857),retrieveres(2858),retrieveres(2918),fhc,retrieveres(5105),retrieveres(5106),retrieveres(5107),retrieveres(5108),retrieveres(5109),retrieveres(5110),retrieveres(5111),retrieveres(5112),retrieveres(5113),retrieveres(5114),retrieveres(5115),retrieveres(5116),retrieveres(5117),retrieveres(5118),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5124),retrieveres(5125),retrieveres(5126),retrieveres(5127),retrieveres(5128),retrieveres(5129),retrieveres(5130),retrieveres(5131),retrieveres(5132),retrieveres(5133),retrieveres(5134),retrieveres(5135),retrieveres(5136),retrieveres(5137),retrieveres(5138),retrieveres(5139),retrieveres(5140),retrieveres(5141),retrieveres(5142),retrieveres(5143),retrieveres(5144),retrieveres(5145),retrieveres(5146),retrieveres(5147),retrieveres(5148),retrieveres(5149),retrieveres(5268)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(2918);
	queueremoval(5268);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x3641
	pushlhs(arraytranspose(t2_0,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2865),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(5363),retrieveres(5364),retrieveres(5365),retrieveres(5366),retrieveres(5367),retrieveres(2866),retrieveres(5368),retrieveres(5369),retrieveres(5370),retrieveres(5371),retrieveres(5372),retrieveres(5373),retrieveres(5374),retrieveres(5375),retrieveres(5376),retrieveres(5377),retrieveres(5378),retrieveres(5379),retrieveres(5380),retrieveres(5381),retrieveres(5382),retrieveres(5383),retrieveres(2922),retrieveres(5384),retrieveres(5385),retrieveres(5386),retrieveres(5387),retrieveres(5388),retrieveres(5389),retrieveres(5390),retrieveres(5391),retrieveres(5392),retrieveres(5393),retrieveres(5394),retrieveres(5395),retrieveres(5396),retrieveres(5397),retrieveres(5398),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5402),retrieveres(5403),retrieveres(5404),retrieveres(5405)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(5363);
	queueremoval(5364);
	queueremoval(5365);
	queueremoval(5366);
	queueremoval(5367);
	queueremoval(5371);
	queueremoval(5372);
	queueremoval(5373);
	queueremoval(5374);
	queueremoval(5375);
	queueremoval(5376);
	queueremoval(5377);
	queueremoval(5378);
	queueremoval(5379);
	queueremoval(5380);
	queueremoval(5381);
	queueremoval(5382);
	queueremoval(5383);
	queueremoval(5387);
	queueremoval(5388);
	queueremoval(5389);
	queueremoval(5390);
	queueremoval(5391);
	queueremoval(5392);
	queueremoval(5393);
	queueremoval(5394);
	queueremoval(5395);
	queueremoval(5396);
	queueremoval(5397);
	queueremoval(5398);
	queueremoval(5399);
	queueremoval(5400);
	queueremoval(5401);
	queueremoval(5402);
	queueremoval(5403);
	queueremoval(5404);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3642
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2867),retrieveres(5406),retrieveres(5407),retrieveres(5408),retrieveres(5409),retrieveres(5410),retrieveres(5411),retrieveres(5412),retrieveres(5413),retrieveres(2868),retrieveres(5414),retrieveres(5415),retrieveres(5416),retrieveres(5417),retrieveres(5418),retrieveres(5419),retrieveres(5420),retrieveres(5421),retrieveres(5422),retrieveres(5423),retrieveres(5424),retrieveres(5425),retrieveres(5426),retrieveres(5427),retrieveres(5428),retrieveres(5429),retrieveres(2951),retrieveres(5430),retrieveres(5431),retrieveres(5432),retrieveres(5433),retrieveres(5434),retrieveres(5435),retrieveres(5436),retrieveres(5437),retrieveres(5438),retrieveres(5439),retrieveres(5440),retrieveres(5441),retrieveres(5442),retrieveres(5443),retrieveres(5444),retrieveres(5445),retrieveres(5446),retrieveres(5447),retrieveres(5448),retrieveres(5449),retrieveres(5450),retrieveres(5451)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(5409);
	queueremoval(5410);
	queueremoval(5411);
	queueremoval(5412);
	queueremoval(5413);
	queueremoval(5417);
	queueremoval(5418);
	queueremoval(5419);
	queueremoval(5420);
	queueremoval(5421);
	queueremoval(5422);
	queueremoval(5423);
	queueremoval(5424);
	queueremoval(5425);
	queueremoval(5426);
	queueremoval(5427);
	queueremoval(5428);
	queueremoval(5429);
	queueremoval(5433);
	queueremoval(5434);
	queueremoval(5435);
	queueremoval(5436);
	queueremoval(5437);
	queueremoval(5438);
	queueremoval(5439);
	queueremoval(5440);
	queueremoval(5441);
	queueremoval(5442);
	queueremoval(5443);
	queueremoval(5444);
	queueremoval(5445);
	queueremoval(5446);
	queueremoval(5447);
	queueremoval(5448);
	queueremoval(5449);
	queueremoval(5450);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3724
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2875),retrieveres(2876),retrieveres(2909),fhh,retrieveres(5537),retrieveres(5538),retrieveres(5539),retrieveres(5540),retrieveres(5541),retrieveres(5542),retrieveres(5543),retrieveres(5544),retrieveres(5545),retrieveres(5546),retrieveres(5547),retrieveres(5548),retrieveres(5549),retrieveres(5550),retrieveres(5551),retrieveres(5552),retrieveres(5553),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5557),retrieveres(5558),retrieveres(5559),retrieveres(5560),retrieveres(5561),retrieveres(5562),retrieveres(5563),retrieveres(5564),retrieveres(5565),retrieveres(5566),retrieveres(5567),retrieveres(5568),retrieveres(5569),retrieveres(5570),retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5574),retrieveres(5575),retrieveres(5576),retrieveres(5577),retrieveres(5578),retrieveres(5579),retrieveres(5580),retrieveres(5581),retrieveres(5582)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(5540);
	queueremoval(5541);
	queueremoval(5542);
	queueremoval(5543);
	queueremoval(5544);
	queueremoval(5545);
	queueremoval(5546);
	queueremoval(5547);
	queueremoval(5548);
	queueremoval(5549);
	queueremoval(5550);
	queueremoval(5551);
	queueremoval(5552);
	queueremoval(5553);
	queueremoval(5557);
	queueremoval(5558);
	queueremoval(5559);
	queueremoval(5560);
	queueremoval(5561);
	queueremoval(5562);
	queueremoval(5563);
	queueremoval(5564);
	queueremoval(5565);
	queueremoval(5566);
	queueremoval(5567);
	queueremoval(5568);
	queueremoval(5569);
	queueremoval(5570);
	queueremoval(5574);
	queueremoval(5575);
	queueremoval(5576);
	queueremoval(5577);
	queueremoval(5578);
	queueremoval(5579);
	queueremoval(5580);
	queueremoval(5581);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3731
	leftlookupandpush(2931,t2_0,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2877),retrieveres(2878),retrieveres(2929),fhh,retrieveres(5597),retrieveres(5598),retrieveres(5599),retrieveres(5600),retrieveres(5601),retrieveres(5602),retrieveres(5603),retrieveres(5604),retrieveres(5605),retrieveres(5606),retrieveres(5607),retrieveres(5608),retrieveres(5609),retrieveres(5610),retrieveres(5611),retrieveres(5612),retrieveres(5613),retrieveres(5614),retrieveres(5615),retrieveres(5616),retrieveres(5617),retrieveres(5618),retrieveres(5619),retrieveres(5620),retrieveres(5621),retrieveres(5622),retrieveres(5623),retrieveres(5624),retrieveres(5625),retrieveres(5626),retrieveres(5627),retrieveres(5628),retrieveres(5629),retrieveres(5630),retrieveres(5631),retrieveres(5632),retrieveres(5633),retrieveres(5634),retrieveres(5635),retrieveres(5636),retrieveres(5637),retrieveres(5638),retrieveres(5639),retrieveres(5640),retrieveres(5641),retrieveres(5642)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(5600);
	queueremoval(5601);
	queueremoval(5602);
	queueremoval(5603);
	queueremoval(5604);
	queueremoval(5605);
	queueremoval(5606);
	queueremoval(5607);
	queueremoval(5608);
	queueremoval(5609);
	queueremoval(5610);
	queueremoval(5611);
	queueremoval(5612);
	queueremoval(5613);
	queueremoval(5617);
	queueremoval(5618);
	queueremoval(5619);
	queueremoval(5620);
	queueremoval(5621);
	queueremoval(5622);
	queueremoval(5623);
	queueremoval(5624);
	queueremoval(5625);
	queueremoval(5626);
	queueremoval(5627);
	queueremoval(5628);
	queueremoval(5629);
	queueremoval(5630);
	queueremoval(5634);
	queueremoval(5635);
	queueremoval(5636);
	queueremoval(5637);
	queueremoval(5638);
	queueremoval(5639);
	queueremoval(5640);
	queueremoval(5641);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10826
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2871),retrieveres(2872),retrieveres(2906),fch,retrieveres(5488),retrieveres(5489),retrieveres(5490),retrieveres(6332),retrieveres(6333),retrieveres(6334),retrieveres(6335),retrieveres(6336),retrieveres(6337),retrieveres(6338),retrieveres(6339),retrieveres(6340),retrieveres(6341),retrieveres(6342),retrieveres(6343),retrieveres(6344),retrieveres(6345),retrieveres(5491),retrieveres(5492),retrieveres(5493),retrieveres(6346),retrieveres(6347),retrieveres(6348),retrieveres(6349),retrieveres(6350),retrieveres(6351),retrieveres(6352),retrieveres(6353),retrieveres(6354),retrieveres(6355),retrieveres(6356),retrieveres(6357),retrieveres(6358),retrieveres(6359),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(6360),retrieveres(6361),retrieveres(6362),retrieveres(6363),retrieveres(6364),retrieveres(6365),retrieveres(6366),retrieveres(6367),retrieveres(5497)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(6332);
	queueremoval(6333);
	queueremoval(6334);
	queueremoval(6335);
	queueremoval(6336);
	queueremoval(6337);
	queueremoval(6338);
	queueremoval(6339);
	queueremoval(6340);
	queueremoval(6341);
	queueremoval(6342);
	queueremoval(6343);
	queueremoval(6344);
	queueremoval(6345);
	queueremoval(6346);
	queueremoval(6347);
	queueremoval(6348);
	queueremoval(6349);
	queueremoval(6350);
	queueremoval(6351);
	queueremoval(6352);
	queueremoval(6353);
	queueremoval(6354);
	queueremoval(6355);
	queueremoval(6356);
	queueremoval(6357);
	queueremoval(6358);
	queueremoval(6359);
	queueremoval(6360);
	queueremoval(6361);
	queueremoval(6362);
	queueremoval(6363);
	queueremoval(6364);
	queueremoval(6365);
	queueremoval(6366);
	queueremoval(6367);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x14546
	leftlookupandpush(7226,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2861),retrieveres(5335),retrieveres(5336),retrieveres(5337),retrieveres(6653),retrieveres(6654),retrieveres(6655),retrieveres(6656),retrieveres(6657),retrieveres(2862),retrieveres(5338),retrieveres(5339),retrieveres(5340),retrieveres(6658),retrieveres(6659),retrieveres(6660),retrieveres(6661),retrieveres(6662),retrieveres(6663),retrieveres(6664),retrieveres(6665),retrieveres(6666),retrieveres(6667),retrieveres(6668),retrieveres(6669),retrieveres(6670),retrieveres(2995),retrieveres(5341),retrieveres(5342),retrieveres(5343),retrieveres(6671),retrieveres(6672),retrieveres(6673),retrieveres(6674),retrieveres(6675),retrieveres(6676),retrieveres(6677),retrieveres(6678),retrieveres(6679),retrieveres(6680),retrieveres(6681),retrieveres(6682),retrieveres(6683),retrieveres(6684),retrieveres(6685),retrieveres(6686),retrieveres(6687),retrieveres(6688),retrieveres(5344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,50),0,1,1);
	queueremoval(6653);
	queueremoval(6654);
	queueremoval(6655);
	queueremoval(6656);
	queueremoval(6657);
	queueremoval(6658);
	queueremoval(6659);
	queueremoval(6660);
	queueremoval(6661);
	queueremoval(6662);
	queueremoval(6663);
	queueremoval(6664);
	queueremoval(6665);
	queueremoval(6666);
	queueremoval(6667);
	queueremoval(6668);
	queueremoval(6669);
	queueremoval(6670);
	queueremoval(6671);
	queueremoval(6672);
	queueremoval(6673);
	queueremoval(6674);
	queueremoval(6675);
	queueremoval(6676);
	queueremoval(6677);
	queueremoval(6678);
	queueremoval(6679);
	queueremoval(6680);
	queueremoval(6681);
	queueremoval(6682);
	queueremoval(6683);
	queueremoval(6684);
	queueremoval(6685);
	queueremoval(6686);
	queueremoval(6687);
	queueremoval(6688);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x1293
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2891),retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),retrieveres(4658),retrieveres(4659),retrieveres(4660),retrieveres(2856),retrieveres(4661),retrieveres(5054),retrieveres(5055),retrieveres(4664),retrieveres(4665),retrieveres(4666),retrieveres(4667),retrieveres(4668),retrieveres(4669),retrieveres(4670),retrieveres(4671),retrieveres(4672),retrieveres(4673),retrieveres(4674),retrieveres(4675),retrieveres(5056),retrieveres(5057),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682),retrieveres(4683),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4687),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691),retrieveres(4692),retrieveres(5058),retrieveres(5059),retrieveres(4693),retrieveres(4694),retrieveres(5060)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(2891);
	queueremoval(2856);
	queueremoval(5054);
	queueremoval(5055);
	queueremoval(5056);
	queueremoval(5057);
	queueremoval(5058);
	queueremoval(5059);
	queueremoval(5060);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1798
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2899),retrieveres(4934),retrieveres(4935),retrieveres(4936),retrieveres(4937),retrieveres(4938),retrieveres(4939),retrieveres(4940),retrieveres(4941),retrieveres(2901),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947),retrieveres(4948),retrieveres(4949),retrieveres(4950),retrieveres(4951),retrieveres(4952),retrieveres(4953),retrieveres(4954),retrieveres(4955),retrieveres(4956),retrieveres(5183),retrieveres(5184),retrieveres(5185),retrieveres(4959),retrieveres(4960),retrieveres(4961),retrieveres(4962),retrieveres(4963),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(4967),retrieveres(4968),retrieveres(4969),retrieveres(4970),retrieveres(4971),retrieveres(4972),retrieveres(4973),retrieveres(5186),retrieveres(5187),retrieveres(4974),retrieveres(4975),retrieveres(5188)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(2899);
	queueremoval(2901);
	queueremoval(5183);
	queueremoval(5184);
	queueremoval(5185);
	queueremoval(5186);
	queueremoval(5187);
	queueremoval(5188);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x20320
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(5304),retrieveres(3339),retrieveres(3518),retrieveres(4142),retrieveres(2926),retrieveres(3152),retrieveres(3284),retrieveres(3285),retrieveres(3147),retrieveres(3286),retrieveres(3295),retrieveres(3287),retrieveres(3288),retrieveres(3481),retrieveres(7229),retrieveres(7230),retrieveres(2928),retrieveres(3749),retrieveres(3289),retrieveres(3440),retrieveres(3153),retrieveres(3290),retrieveres(3329),retrieveres(3412),retrieveres(3291),retrieveres(4636),retrieveres(4579),retrieveres(4621),retrieveres(4562),retrieveres(7231),retrieveres(7232),retrieveres(3941),retrieveres(3482),retrieveres(3292),retrieveres(3146),retrieveres(3293),retrieveres(4639),retrieveres(4642),retrieveres(4624),retrieveres(4627),retrieveres(7233),retrieveres(7234),retrieveres(4585),retrieveres(4594),retrieveres(4588),retrieveres(4597),retrieveres(7235),retrieveres(7236)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],NULL,transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[4],transarray[9],transarray[4],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL},NULL,49),2,1,1);
	queueremoval(2926);
	queueremoval(3152);
	queueremoval(3284);
	queueremoval(3285);
	queueremoval(3147);
	queueremoval(3286);
	queueremoval(3295);
	queueremoval(3287);
	queueremoval(3288);
	queueremoval(3481);
	queueremoval(7229);
	queueremoval(7230);
	queueremoval(2928);
	queueremoval(3749);
	queueremoval(3289);
	queueremoval(3440);
	queueremoval(3153);
	queueremoval(3290);
	queueremoval(3329);
	queueremoval(3412);
	queueremoval(3291);
	queueremoval(4636);
	queueremoval(4579);
	queueremoval(4621);
	queueremoval(4562);
	queueremoval(7231);
	queueremoval(7232);
	queueremoval(3941);
	queueremoval(3482);
	queueremoval(3292);
	queueremoval(3146);
	queueremoval(3293);
	queueremoval(4639);
	queueremoval(4642);
	queueremoval(4624);
	queueremoval(4627);
	queueremoval(7233);
	queueremoval(7234);
	queueremoval(4585);
	queueremoval(4594);
	queueremoval(4588);
	queueremoval(4597);
	queueremoval(7235);
	queueremoval(7236);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5382
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2879),retrieveres(5721),retrieveres(5722),retrieveres(5723),retrieveres(5724),retrieveres(5725),retrieveres(5726),retrieveres(5727),retrieveres(5728),retrieveres(2880),retrieveres(5729),retrieveres(5730),retrieveres(5731),retrieveres(5732),retrieveres(5733),retrieveres(5734),retrieveres(5735),retrieveres(5736),retrieveres(5737),retrieveres(5738),retrieveres(5739),retrieveres(5740),retrieveres(5741),retrieveres(5742),retrieveres(5743),retrieveres(5744),retrieveres(5745),retrieveres(5746),retrieveres(5747),retrieveres(5748),retrieveres(5749),retrieveres(5750),retrieveres(5751),retrieveres(5752),retrieveres(5753),retrieveres(5754),retrieveres(5755),retrieveres(5756),retrieveres(5757),retrieveres(5758),retrieveres(5759),retrieveres(5760),retrieveres(5761),retrieveres(5762),retrieveres(5763),retrieveres(5764),retrieveres(5765),retrieveres(5766)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(5728);
	queueremoval(5738);
	queueremoval(5739);
	queueremoval(5744);
	queueremoval(5748);
	queueremoval(5749);
	queueremoval(5750);
	queueremoval(5751);
	queueremoval(5752);
	queueremoval(5753);
	queueremoval(5754);
	queueremoval(5755);
	queueremoval(5756);
	queueremoval(5757);
	queueremoval(5758);
	queueremoval(5759);
	queueremoval(5760);
	queueremoval(5761);
	queueremoval(5762);
	queueremoval(5763);
	queueremoval(5764);
	queueremoval(5765);
	queueremoval(5766);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x20406
	leftlookupandpush(7308,t2_0,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2881),retrieveres(2882),fhc,retrieveres(6012),retrieveres(6013),retrieveres(6014),retrieveres(6015),retrieveres(6016),retrieveres(6017),retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(7254),retrieveres(7255),retrieveres(7256),retrieveres(7257),retrieveres(7258),retrieveres(7259),retrieveres(7260),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(7261),retrieveres(7262),retrieveres(7263),retrieveres(7264),retrieveres(7265),retrieveres(7266),retrieveres(7267),retrieveres(6032),retrieveres(6033),retrieveres(6034),retrieveres(7268),retrieveres(7269),retrieveres(7270),retrieveres(7271),retrieveres(7272),retrieveres(7273),retrieveres(7274),retrieveres(7275),retrieveres(7276)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(7254);
	queueremoval(7255);
	queueremoval(7256);
	queueremoval(7257);
	queueremoval(7258);
	queueremoval(7259);
	queueremoval(7260);
	queueremoval(7261);
	queueremoval(7262);
	queueremoval(7263);
	queueremoval(7264);
	queueremoval(7265);
	queueremoval(7266);
	queueremoval(7267);
	queueremoval(7268);
	queueremoval(7269);
	queueremoval(7270);
	queueremoval(7271);
	queueremoval(7272);
	queueremoval(7273);
	queueremoval(7274);
	queueremoval(7275);
	queueremoval(7276);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3722
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4164),retrieveres(5517),retrieveres(5518),retrieveres(5519),retrieveres(5520),retrieveres(2956),retrieveres(3553),retrieveres(2987),retrieveres(5521),retrieveres(5522),retrieveres(4291),retrieveres(4293),retrieveres(4295),retrieveres(4297),retrieveres(3806),retrieveres(5523),retrieveres(5524),retrieveres(4499),retrieveres(4455),retrieveres(4501),retrieveres(4457),retrieveres(5525),retrieveres(5526),retrieveres(4519),retrieveres(4475),retrieveres(4503),retrieveres(4459),ghphh,retrieveres(3351),retrieveres(3763),retrieveres(4009),retrieveres(3989),retrieveres(3352),retrieveres(3354),retrieveres(3356),retrieveres(3556),retrieveres(3358),retrieveres(5527),retrieveres(3953),retrieveres(3977),retrieveres(4019),retrieveres(3360),retrieveres(3559),retrieveres(3362),retrieveres(3562),retrieveres(3364),retrieveres(2836),retrieveres(3712),retrieveres(3885)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15]},NULL,49),0,0,1);
	queueremoval(4164);
	queueremoval(5517);
	queueremoval(5518);
	queueremoval(5519);
	queueremoval(5520);
	queueremoval(2956);
	queueremoval(3553);
	queueremoval(2987);
	queueremoval(5521);
	queueremoval(5522);
	queueremoval(4291);
	queueremoval(4293);
	queueremoval(4295);
	queueremoval(4297);
	queueremoval(3806);
	queueremoval(5523);
	queueremoval(5524);
	queueremoval(4499);
	queueremoval(4455);
	queueremoval(4501);
	queueremoval(4457);
	queueremoval(5525);
	queueremoval(5526);
	queueremoval(4519);
	queueremoval(4475);
	queueremoval(4503);
	queueremoval(4459);
	queueremoval(3351);
	queueremoval(3763);
	queueremoval(4009);
	queueremoval(3989);
	queueremoval(3352);
	queueremoval(3354);
	queueremoval(3356);
	queueremoval(3556);
	queueremoval(3358);
	queueremoval(5527);
	queueremoval(3953);
	queueremoval(3977);
	queueremoval(4019);
	queueremoval(3360);
	queueremoval(3559);
	queueremoval(3362);
	queueremoval(3562);
	queueremoval(3364);
	queueremoval(2836);
	queueremoval(3712);
	queueremoval(3885);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x400
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2851),retrieveres(2852),fhh,retrieveres(4838),retrieveres(4839),retrieveres(4840),retrieveres(4841),retrieveres(4842),retrieveres(4843),retrieveres(4844),retrieveres(4845),retrieveres(4846),retrieveres(4847),retrieveres(4848),retrieveres(4849),retrieveres(4850),retrieveres(4851),retrieveres(4852),retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4860),retrieveres(4861),retrieveres(4862),retrieveres(4863),retrieveres(4864),retrieveres(4865),retrieveres(4866),retrieveres(4867),retrieveres(4868),retrieveres(4869),retrieveres(4870),retrieveres(4871),retrieveres(4872),retrieveres(4873),retrieveres(4874),retrieveres(4875),retrieveres(4876),retrieveres(4877),retrieveres(4878),retrieveres(4879),retrieveres(4880),retrieveres(4881),retrieveres(4882),retrieveres(4883)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,49),0,1,1);
	queueremoval(2851);
	queueremoval(2852);
	queueremoval(4838);
	queueremoval(4839);
	queueremoval(4840);
	queueremoval(4841);
	queueremoval(4842);
	queueremoval(4843);
	queueremoval(4844);
	queueremoval(4845);
	queueremoval(4846);
	queueremoval(4847);
	queueremoval(4848);
	queueremoval(4849);
	queueremoval(4850);
	queueremoval(4851);
	queueremoval(4852);
	queueremoval(4853);
	queueremoval(4854);
	queueremoval(4855);
	queueremoval(4856);
	queueremoval(4857);
	queueremoval(4858);
	queueremoval(4859);
	queueremoval(4860);
	queueremoval(4861);
	queueremoval(4862);
	queueremoval(4863);
	queueremoval(4864);
	queueremoval(4865);
	queueremoval(4866);
	queueremoval(4867);
	queueremoval(4868);
	queueremoval(4869);
	queueremoval(4870);
	queueremoval(4871);
	queueremoval(4872);
	queueremoval(4873);
	queueremoval(4874);
	queueremoval(4875);
	queueremoval(4876);
	queueremoval(4877);
	queueremoval(4878);
	queueremoval(4879);
	queueremoval(4880);
	queueremoval(4881);
	queueremoval(4882);
	queueremoval(4883);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3624
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphp,retrieveres(5316),retrieveres(5317),retrieveres(3338),retrieveres(4025),retrieveres(2968),retrieveres(3779),retrieveres(3745),retrieveres(3473),retrieveres(3783),retrieveres(3961),retrieveres(3698),retrieveres(3787),retrieveres(3540),retrieveres(5318),retrieveres(3051),retrieveres(2905),retrieveres(3791),retrieveres(3995),retrieveres(3702),retrieveres(3795),retrieveres(4000),retrieveres(3476),retrieveres(3543),retrieveres(4392),retrieveres(4394),retrieveres(4361),retrieveres(4363),retrieveres(5319),retrieveres(5320),retrieveres(3544),retrieveres(2804),retrieveres(3798),retrieveres(3933),retrieveres(3546),retrieveres(3857),retrieveres(4402),retrieveres(4473),retrieveres(4365),retrieveres(4453),retrieveres(5321),retrieveres(5322),retrieveres(4404),retrieveres(4396),retrieveres(4406),retrieveres(4398),retrieveres(5323),retrieveres(5324)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7],transarray[6],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[4],transarray[2],transarray[7],transarray[6],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[2],transarray[6],transarray[9],transarray[4],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5]},NULL,48),2,1,1);
	queueremoval(5316);
	queueremoval(5317);
	queueremoval(3338);
	queueremoval(4025);
	queueremoval(2968);
	queueremoval(3779);
	queueremoval(3745);
	queueremoval(3473);
	queueremoval(3783);
	queueremoval(3961);
	queueremoval(3698);
	queueremoval(3787);
	queueremoval(3540);
	queueremoval(5318);
	queueremoval(3051);
	queueremoval(2905);
	queueremoval(3791);
	queueremoval(3995);
	queueremoval(3702);
	queueremoval(3795);
	queueremoval(4000);
	queueremoval(3476);
	queueremoval(3543);
	queueremoval(4392);
	queueremoval(4394);
	queueremoval(4361);
	queueremoval(4363);
	queueremoval(5319);
	queueremoval(5320);
	queueremoval(3544);
	queueremoval(2804);
	queueremoval(3798);
	queueremoval(3933);
	queueremoval(3546);
	queueremoval(3857);
	queueremoval(4402);
	queueremoval(4473);
	queueremoval(4365);
	queueremoval(4453);
	queueremoval(5321);
	queueremoval(5322);
	queueremoval(4404);
	queueremoval(4396);
	queueremoval(4406);
	queueremoval(4398);
	queueremoval(5323);
	queueremoval(5324);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x383
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2849),retrieveres(2850),fch,retrieveres(4757),retrieveres(4758),retrieveres(4759),retrieveres(4760),retrieveres(4761),retrieveres(4762),retrieveres(4763),retrieveres(4764),retrieveres(4765),retrieveres(4766),retrieveres(4767),retrieveres(4768),retrieveres(4769),retrieveres(4770),retrieveres(4771),retrieveres(4772),retrieveres(4773),retrieveres(4774),retrieveres(4775),retrieveres(4776),retrieveres(4777),retrieveres(4778),retrieveres(4779),retrieveres(4780),retrieveres(4781),retrieveres(4782),retrieveres(4783),retrieveres(4784),retrieveres(4785),retrieveres(4786),retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(4792),retrieveres(4793),retrieveres(4794),retrieveres(4795),retrieveres(4796),retrieveres(4797),retrieveres(4798),retrieveres(4799),retrieveres(4800),retrieveres(4801)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,48),0,1,1);
	queueremoval(2849);
	queueremoval(2850);
	queueremoval(4757);
	queueremoval(4758);
	queueremoval(4759);
	queueremoval(4760);
	queueremoval(4761);
	queueremoval(4762);
	queueremoval(4763);
	queueremoval(4764);
	queueremoval(4765);
	queueremoval(4766);
	queueremoval(4767);
	queueremoval(4768);
	queueremoval(4769);
	queueremoval(4770);
	queueremoval(4771);
	queueremoval(4772);
	queueremoval(4773);
	queueremoval(4774);
	queueremoval(4775);
	queueremoval(4776);
	queueremoval(4777);
	queueremoval(4778);
	queueremoval(4779);
	queueremoval(4780);
	queueremoval(4781);
	queueremoval(4782);
	queueremoval(4783);
	queueremoval(4784);
	queueremoval(4785);
	queueremoval(4786);
	queueremoval(4787);
	queueremoval(4788);
	queueremoval(4789);
	queueremoval(4790);
	queueremoval(4791);
	queueremoval(4792);
	queueremoval(4793);
	queueremoval(4794);
	queueremoval(4795);
	queueremoval(4796);
	queueremoval(4797);
	queueremoval(4798);
	queueremoval(4799);
	queueremoval(4800);
	queueremoval(4801);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x12670
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3045),retrieveres(6567),retrieveres(3235),retrieveres(6568),retrieveres(2959),retrieveres(3555),retrieveres(2991),retrieveres(6569),retrieveres(6570),retrieveres(4292),retrieveres(4294),retrieveres(4296),retrieveres(4298),retrieveres(3809),retrieveres(6571),retrieveres(6572),retrieveres(4500),retrieveres(4456),retrieveres(4502),retrieveres(4458),retrieveres(6573),retrieveres(6574),retrieveres(4520),retrieveres(4476),retrieveres(4504),retrieveres(4460),ghpcc,retrieveres(6575),retrieveres(3314),retrieveres(3722),retrieveres(3725),retrieveres(3619),retrieveres(3622),retrieveres(3625),retrieveres(3847),retrieveres(3628),retrieveres(6576),retrieveres(3441),retrieveres(3497),retrieveres(3631),retrieveres(3634),retrieveres(3637),retrieveres(3640),retrieveres(2842),retrieveres(3312),retrieveres(3494),retrieveres(3443),retrieveres(3488)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[13],transarray[14],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[14],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[16],transarray[16]},NULL,48),0,0,1);
	queueremoval(3045);
	queueremoval(6567);
	queueremoval(3235);
	queueremoval(6568);
	queueremoval(2959);
	queueremoval(3555);
	queueremoval(2991);
	queueremoval(6569);
	queueremoval(6570);
	queueremoval(4292);
	queueremoval(4294);
	queueremoval(4296);
	queueremoval(4298);
	queueremoval(3809);
	queueremoval(6571);
	queueremoval(6572);
	queueremoval(4500);
	queueremoval(4456);
	queueremoval(4502);
	queueremoval(4458);
	queueremoval(6573);
	queueremoval(6574);
	queueremoval(4520);
	queueremoval(4476);
	queueremoval(4504);
	queueremoval(4460);
	queueremoval(6575);
	queueremoval(3314);
	queueremoval(3722);
	queueremoval(3725);
	queueremoval(3619);
	queueremoval(3622);
	queueremoval(3625);
	queueremoval(3847);
	queueremoval(3628);
	queueremoval(6576);
	queueremoval(3441);
	queueremoval(3497);
	queueremoval(3631);
	queueremoval(3634);
	queueremoval(3637);
	queueremoval(3640);
	queueremoval(2842);
	queueremoval(3312);
	queueremoval(3494);
	queueremoval(3443);
	queueremoval(3488);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x1344
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2857),retrieveres(2858),fhc,retrieveres(5105),retrieveres(5106),retrieveres(5107),retrieveres(5108),retrieveres(5109),retrieveres(5110),retrieveres(5111),retrieveres(5112),retrieveres(5113),retrieveres(5114),retrieveres(5115),retrieveres(5116),retrieveres(5117),retrieveres(5118),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5124),retrieveres(5125),retrieveres(5126),retrieveres(5127),retrieveres(5128),retrieveres(5129),retrieveres(5130),retrieveres(5131),retrieveres(5132),retrieveres(5133),retrieveres(5134),retrieveres(5135),retrieveres(5136),retrieveres(5137),retrieveres(5138),retrieveres(5139),retrieveres(5140),retrieveres(5141),retrieveres(5142),retrieveres(5143),retrieveres(5144),retrieveres(5145),retrieveres(5146),retrieveres(5147),retrieveres(5148),retrieveres(5149)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,48),0,1,1);
	queueremoval(2857);
	queueremoval(2858);
	queueremoval(5105);
	queueremoval(5106);
	queueremoval(5107);
	queueremoval(5108);
	queueremoval(5109);
	queueremoval(5110);
	queueremoval(5111);
	queueremoval(5112);
	queueremoval(5113);
	queueremoval(5114);
	queueremoval(5115);
	queueremoval(5116);
	queueremoval(5117);
	queueremoval(5118);
	queueremoval(5119);
	queueremoval(5120);
	queueremoval(5121);
	queueremoval(5122);
	queueremoval(5123);
	queueremoval(5124);
	queueremoval(5125);
	queueremoval(5126);
	queueremoval(5127);
	queueremoval(5128);
	queueremoval(5129);
	queueremoval(5130);
	queueremoval(5131);
	queueremoval(5132);
	queueremoval(5133);
	queueremoval(5134);
	queueremoval(5135);
	queueremoval(5136);
	queueremoval(5137);
	queueremoval(5138);
	queueremoval(5139);
	queueremoval(5140);
	queueremoval(5141);
	queueremoval(5142);
	queueremoval(5143);
	queueremoval(5144);
	queueremoval(5145);
	queueremoval(5146);
	queueremoval(5147);
	queueremoval(5148);
	queueremoval(5149);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3723
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4165),retrieveres(5528),retrieveres(5529),retrieveres(3170),retrieveres(2962),retrieveres(3565),retrieveres(2994),retrieveres(5530),retrieveres(5531),retrieveres(4123),retrieveres(4299),retrieveres(4125),retrieveres(4301),retrieveres(3810),retrieveres(5532),retrieveres(5533),retrieveres(4303),retrieveres(4507),retrieveres(4305),retrieveres(4509),retrieveres(5534),retrieveres(5535),retrieveres(4327),retrieveres(4471),retrieveres(4307),retrieveres(4451),ghphh,retrieveres(3366),retrieveres(3814),retrieveres(3767),retrieveres(3818),retrieveres(4014),retrieveres(3822),retrieveres(3367),retrieveres(3369),retrieveres(3860),retrieveres(5536),retrieveres(3826),retrieveres(3957),retrieveres(3830),retrieveres(3980),retrieveres(3833),retrieveres(3371),retrieveres(3373),retrieveres(3740),retrieveres(3375),retrieveres(3377)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],NULL,transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[5],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,47),2,1,1);
	queueremoval(4165);
	queueremoval(5528);
	queueremoval(5529);
	queueremoval(3170);
	queueremoval(2962);
	queueremoval(3565);
	queueremoval(2994);
	queueremoval(5530);
	queueremoval(5531);
	queueremoval(4123);
	queueremoval(4299);
	queueremoval(4125);
	queueremoval(4301);
	queueremoval(3810);
	queueremoval(5532);
	queueremoval(5533);
	queueremoval(4303);
	queueremoval(4507);
	queueremoval(4305);
	queueremoval(4509);
	queueremoval(5534);
	queueremoval(5535);
	queueremoval(4327);
	queueremoval(4471);
	queueremoval(4307);
	queueremoval(4451);
	queueremoval(3366);
	queueremoval(3814);
	queueremoval(3767);
	queueremoval(3818);
	queueremoval(4014);
	queueremoval(3822);
	queueremoval(3367);
	queueremoval(3369);
	queueremoval(3860);
	queueremoval(5536);
	queueremoval(3826);
	queueremoval(3957);
	queueremoval(3830);
	queueremoval(3980);
	queueremoval(3833);
	queueremoval(3371);
	queueremoval(3373);
	queueremoval(3740);
	queueremoval(3375);
	queueremoval(3377);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12671
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3046),retrieveres(6577),retrieveres(3236),retrieveres(6578),retrieveres(2966),retrieveres(3567),retrieveres(2998),retrieveres(6579),retrieveres(6580),retrieveres(4124),retrieveres(4300),retrieveres(4126),retrieveres(4302),retrieveres(3812),retrieveres(6581),retrieveres(6582),retrieveres(4304),retrieveres(4508),retrieveres(4306),retrieveres(4510),retrieveres(6583),retrieveres(6584),retrieveres(4328),retrieveres(4472),retrieveres(4308),retrieveres(4452),ghpcc,retrieveres(6585),retrieveres(3445),retrieveres(3316),retrieveres(3447),retrieveres(3728),retrieveres(3449),retrieveres(3582),retrieveres(3842),retrieveres(3945),retrieveres(6586),retrieveres(3451),retrieveres(3453),retrieveres(3455),retrieveres(3499),retrieveres(3585),retrieveres(3588),retrieveres(3457),retrieveres(3684),retrieveres(3591),retrieveres(3682)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],NULL,transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[5],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],NULL,transarray[2],NULL,transarray[2],transarray[11],transarray[19],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[19],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[7],transarray[7],transarray[6],transarray[6]},NULL,47),2,1,1);
	queueremoval(3046);
	queueremoval(6577);
	queueremoval(3236);
	queueremoval(6578);
	queueremoval(2966);
	queueremoval(3567);
	queueremoval(2998);
	queueremoval(6579);
	queueremoval(6580);
	queueremoval(4124);
	queueremoval(4300);
	queueremoval(4126);
	queueremoval(4302);
	queueremoval(3812);
	queueremoval(6581);
	queueremoval(6582);
	queueremoval(4304);
	queueremoval(4508);
	queueremoval(4306);
	queueremoval(4510);
	queueremoval(6583);
	queueremoval(6584);
	queueremoval(4328);
	queueremoval(4472);
	queueremoval(4308);
	queueremoval(4452);
	queueremoval(6585);
	queueremoval(3445);
	queueremoval(3316);
	queueremoval(3447);
	queueremoval(3728);
	queueremoval(3449);
	queueremoval(3582);
	queueremoval(3842);
	queueremoval(3945);
	queueremoval(6586);
	queueremoval(3451);
	queueremoval(3453);
	queueremoval(3455);
	queueremoval(3499);
	queueremoval(3585);
	queueremoval(3588);
	queueremoval(3457);
	queueremoval(3684);
	queueremoval(3591);
	queueremoval(3682);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x18576
	leftlookupandpush(7310,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(2915),retrieveres(6089),retrieveres(6090),retrieveres(6091),retrieveres(6242),retrieveres(6243),retrieveres(6244),retrieveres(6245),retrieveres(6894),retrieveres(6895),retrieveres(6092),retrieveres(6093),retrieveres(6094),retrieveres(6246),retrieveres(6247),retrieveres(6248),retrieveres(6249),retrieveres(6250),retrieveres(6251),retrieveres(6896),retrieveres(6897),retrieveres(6898),retrieveres(6252),retrieveres(6253),retrieveres(6254),retrieveres(6255),retrieveres(6095),retrieveres(6096),retrieveres(6097),retrieveres(6899),retrieveres(6900),retrieveres(6901),retrieveres(6902),retrieveres(6903),retrieveres(6904),retrieveres(6905),retrieveres(6906),retrieveres(6907),retrieveres(6908),retrieveres(6909),retrieveres(6910),retrieveres(6911),retrieveres(6912),retrieveres(6913),retrieveres(6914),retrieveres(6915)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,47),0,1,1);
	queueremoval(6894);
	queueremoval(6895);
	queueremoval(6896);
	queueremoval(6897);
	queueremoval(6898);
	queueremoval(6899);
	queueremoval(6900);
	queueremoval(6901);
	queueremoval(6902);
	queueremoval(6903);
	queueremoval(6904);
	queueremoval(6905);
	queueremoval(6906);
	queueremoval(6907);
	queueremoval(6908);
	queueremoval(6909);
	queueremoval(6910);
	queueremoval(6911);
	queueremoval(6912);
	queueremoval(6913);
	queueremoval(6914);
	queueremoval(6915);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18577
	pushlhs(t2_40,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(2935),retrieveres(5710),retrieveres(5711),retrieveres(5712),retrieveres(6256),retrieveres(6257),retrieveres(6258),retrieveres(6259),retrieveres(6916),retrieveres(6917),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(6260),retrieveres(6261),retrieveres(6262),retrieveres(6263),retrieveres(6264),retrieveres(6265),retrieveres(6918),retrieveres(6919),retrieveres(6920),retrieveres(6266),retrieveres(6267),retrieveres(6268),retrieveres(6269),retrieveres(5716),retrieveres(5717),retrieveres(5718),retrieveres(6921),retrieveres(6922),retrieveres(6923),retrieveres(6924),retrieveres(6925),retrieveres(6926),retrieveres(6927),retrieveres(6928),retrieveres(6929),retrieveres(6930),retrieveres(6931),retrieveres(6932),retrieveres(6933),retrieveres(6934),retrieveres(6935),retrieveres(6936),retrieveres(6937)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,47),0,1,1);
	queueremoval(6916);
	queueremoval(6917);
	queueremoval(6918);
	queueremoval(6919);
	queueremoval(6920);
	queueremoval(6921);
	queueremoval(6922);
	queueremoval(6923);
	queueremoval(6924);
	queueremoval(6925);
	queueremoval(6926);
	queueremoval(6927);
	queueremoval(6928);
	queueremoval(6929);
	queueremoval(6930);
	queueremoval(6931);
	queueremoval(6932);
	queueremoval(6933);
	queueremoval(6934);
	queueremoval(6935);
	queueremoval(6936);
	queueremoval(6937);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18648
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),retrieveres(7133),retrieveres(2753),retrieveres(7134),retrieveres(7135),retrieveres(2798),retrieveres(2961),retrieveres(7136),retrieveres(2993),retrieveres(7137),retrieveres(7138),retrieveres(7139),retrieveres(7140),retrieveres(7141),retrieveres(7142),retrieveres(7143),retrieveres(3677),ghucc,retrieveres(2833),retrieveres(3315),retrieveres(3723),retrieveres(3727),retrieveres(3620),retrieveres(3623),retrieveres(3626),retrieveres(3848),retrieveres(3629),retrieveres(3884),retrieveres(2834),retrieveres(3442),retrieveres(3498),retrieveres(3736),retrieveres(3632),retrieveres(3635),retrieveres(3638),retrieveres(3641),retrieveres(3680),retrieveres(3896),retrieveres(2767),retrieveres(3313),retrieveres(3496),retrieveres(3335),retrieveres(3444),retrieveres(3489),retrieveres(3154)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16]},NULL,45),0,0,1);
	queueremoval(4113);
	queueremoval(7133);
	queueremoval(2753);
	queueremoval(7134);
	queueremoval(7135);
	queueremoval(2798);
	queueremoval(2961);
	queueremoval(7136);
	queueremoval(2993);
	queueremoval(7137);
	queueremoval(7138);
	queueremoval(7139);
	queueremoval(7140);
	queueremoval(7141);
	queueremoval(7142);
	queueremoval(7143);
	queueremoval(3677);
	queueremoval(2833);
	queueremoval(3315);
	queueremoval(3723);
	queueremoval(3727);
	queueremoval(3620);
	queueremoval(3623);
	queueremoval(3626);
	queueremoval(3848);
	queueremoval(3629);
	queueremoval(3884);
	queueremoval(2834);
	queueremoval(3442);
	queueremoval(3498);
	queueremoval(3736);
	queueremoval(3632);
	queueremoval(3635);
	queueremoval(3638);
	queueremoval(3641);
	queueremoval(3680);
	queueremoval(3896);
	queueremoval(2767);
	queueremoval(3313);
	queueremoval(3496);
	queueremoval(3335);
	queueremoval(3444);
	queueremoval(3489);
	queueremoval(3154);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18649
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4088),retrieveres(6792),retrieveres(2783),retrieveres(6793),retrieveres(6794),retrieveres(2757),retrieveres(2967),retrieveres(6795),retrieveres(3000),retrieveres(6796),retrieveres(6797),retrieveres(6798),retrieveres(6799),retrieveres(6800),retrieveres(6801),retrieveres(6802),retrieveres(3856),ghucc,retrieveres(2825),retrieveres(3446),retrieveres(3317),retrieveres(3448),retrieveres(3729),retrieveres(3450),retrieveres(3502),retrieveres(3583),retrieveres(3843),retrieveres(3946),retrieveres(2835),retrieveres(3452),retrieveres(3454),retrieveres(3456),retrieveres(3500),retrieveres(3275),retrieveres(3512),retrieveres(3586),retrieveres(3589),retrieveres(3893),retrieveres(3458),retrieveres(3686),retrieveres(3913),retrieveres(3592),retrieveres(3683),retrieveres(3952)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[5],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6]},NULL,44),2,1,1);
	queueremoval(2783);
	queueremoval(2757);
	queueremoval(3000);
	queueremoval(3856);
	queueremoval(2835);
	queueremoval(3456);
	queueremoval(3500);
	queueremoval(3275);
	queueremoval(3512);
	queueremoval(3589);
	queueremoval(3893);
	queueremoval(3686);
	queueremoval(3913);
	queueremoval(3683);
	queueremoval(3952);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x10864
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3404),retrieveres(6001),retrieveres(2780),retrieveres(6002),retrieveres(6003),retrieveres(2847),retrieveres(2964),retrieveres(6004),retrieveres(2997),retrieveres(6005),retrieveres(6006),retrieveres(6007),retrieveres(6008),retrieveres(6009),retrieveres(6010),retrieveres(6011),retrieveres(3853),ghuhc,retrieveres(2808),retrieveres(3816),retrieveres(3769),retrieveres(3820),retrieveres(4016),retrieveres(3824),retrieveres(3931),retrieveres(3581),retrieveres(3841),retrieveres(3943),retrieveres(2795),retrieveres(3828),retrieveres(3959),retrieveres(3062),retrieveres(3063),retrieveres(3835),retrieveres(3126),retrieveres(3584),retrieveres(3587),retrieveres(3891),retrieveres(3304),retrieveres(3084),retrieveres(3112),retrieveres(3590),retrieveres(3681),retrieveres(3948)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[10],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6]},NULL,44),2,1,1);
	queueremoval(2780);
	queueremoval(2847);
	queueremoval(2997);
	queueremoval(3853);
	queueremoval(2795);
	queueremoval(3062);
	queueremoval(3063);
	queueremoval(3835);
	queueremoval(3126);
	queueremoval(3891);
	queueremoval(3084);
	queueremoval(3112);
	queueremoval(3681);
	queueremoval(3948);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x375
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2890),retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),retrieveres(4658),retrieveres(4659),retrieveres(4660),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664),retrieveres(4665),retrieveres(4666),retrieveres(4667),retrieveres(4668),retrieveres(4669),retrieveres(4670),retrieveres(4671),retrieveres(4672),retrieveres(4673),retrieveres(4674),retrieveres(4675),retrieveres(4676),retrieveres(4677),retrieveres(4678),retrieveres(4679),retrieveres(4680),retrieveres(4681),retrieveres(4682),retrieveres(4683),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(4687),retrieveres(4688),retrieveres(4689),retrieveres(4690),retrieveres(4691),retrieveres(4692),retrieveres(4693),retrieveres(4694)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,44),0,1,1);
	queueremoval(2890);
	queueremoval(4653);
	queueremoval(4654);
	queueremoval(4655);
	queueremoval(4656);
	queueremoval(4657);
	queueremoval(4658);
	queueremoval(4659);
	queueremoval(4660);
	queueremoval(4661);
	queueremoval(4662);
	queueremoval(4663);
	queueremoval(4664);
	queueremoval(4665);
	queueremoval(4666);
	queueremoval(4667);
	queueremoval(4668);
	queueremoval(4669);
	queueremoval(4670);
	queueremoval(4671);
	queueremoval(4672);
	queueremoval(4673);
	queueremoval(4674);
	queueremoval(4675);
	queueremoval(4676);
	queueremoval(4677);
	queueremoval(4678);
	queueremoval(4679);
	queueremoval(4680);
	queueremoval(4681);
	queueremoval(4682);
	queueremoval(4683);
	queueremoval(4684);
	queueremoval(4685);
	queueremoval(4686);
	queueremoval(4687);
	queueremoval(4688);
	queueremoval(4689);
	queueremoval(4690);
	queueremoval(4691);
	queueremoval(4692);
	queueremoval(4693);
	queueremoval(4694);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x819
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2895),retrieveres(4934),retrieveres(4935),retrieveres(4936),retrieveres(4937),retrieveres(4938),retrieveres(4939),retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947),retrieveres(4948),retrieveres(4949),retrieveres(4950),retrieveres(4951),retrieveres(4952),retrieveres(4953),retrieveres(4954),retrieveres(4955),retrieveres(4956),retrieveres(4957),retrieveres(4958),retrieveres(4959),retrieveres(4960),retrieveres(4961),retrieveres(4962),retrieveres(4963),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(4967),retrieveres(4968),retrieveres(4969),retrieveres(4970),retrieveres(4971),retrieveres(4972),retrieveres(4973),retrieveres(4974),retrieveres(4975)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,44),0,1,1);
	queueremoval(2895);
	queueremoval(4934);
	queueremoval(4935);
	queueremoval(4936);
	queueremoval(4937);
	queueremoval(4938);
	queueremoval(4939);
	queueremoval(4940);
	queueremoval(4941);
	queueremoval(4942);
	queueremoval(4943);
	queueremoval(4944);
	queueremoval(4945);
	queueremoval(4946);
	queueremoval(4947);
	queueremoval(4948);
	queueremoval(4949);
	queueremoval(4950);
	queueremoval(4951);
	queueremoval(4952);
	queueremoval(4953);
	queueremoval(4954);
	queueremoval(4955);
	queueremoval(4956);
	queueremoval(4957);
	queueremoval(4958);
	queueremoval(4959);
	queueremoval(4960);
	queueremoval(4961);
	queueremoval(4962);
	queueremoval(4963);
	queueremoval(4964);
	queueremoval(4965);
	queueremoval(4966);
	queueremoval(4967);
	queueremoval(4968);
	queueremoval(4969);
	queueremoval(4970);
	queueremoval(4971);
	queueremoval(4972);
	queueremoval(4973);
	queueremoval(4974);
	queueremoval(4975);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x8907
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2813),retrieveres(2814),retrieveres(6197),retrieveres(6198),retrieveres(6199),retrieveres(2784),retrieveres(2965),retrieveres(3566),retrieveres(2996),retrieveres(3484),retrieveres(3424),retrieveres(3811),retrieveres(2923),retrieveres(3935),retrieveres(3208),retrieveres(3858),retrieveres(3209),retrieveres(3081),ghphc,retrieveres(4193),retrieveres(3817),retrieveres(3770),retrieveres(3821),retrieveres(4017),retrieveres(3825),retrieveres(6200),retrieveres(6201),retrieveres(6202),retrieveres(6203),retrieveres(3829),retrieveres(3960),retrieveres(3832),retrieveres(3982),retrieveres(3834),retrieveres(6204),retrieveres(6205),retrieveres(6206),retrieveres(6207),retrieveres(3305),retrieveres(3717),retrieveres(6208),retrieveres(6209),retrieveres(3947)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[10],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[11],transarray[12],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[12],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[9],transarray[7],transarray[7],transarray[10],transarray[10],transarray[6]},NULL,43),2,1,1);
	queueremoval(6197);
	queueremoval(2784);
	queueremoval(2923);
	queueremoval(3081);
	queueremoval(3834);
	queueremoval(6207);
	queueremoval(3947);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x14542
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(3182),retrieveres(5863),retrieveres(2843),retrieveres(5864),retrieveres(2949),retrieveres(3781),retrieveres(3747),retrieveres(5865),retrieveres(3785),retrieveres(3963),retrieveres(5866),retrieveres(3572),retrieveres(5867),retrieveres(3406),retrieveres(2796),retrieveres(5868),retrieveres(2938),retrieveres(3793),retrieveres(3997),retrieveres(5869),retrieveres(3065),retrieveres(3066),retrieveres(5870),retrieveres(3108),retrieveres(4491),retrieveres(3873),retrieveres(3877),retrieveres(3906),retrieveres(2846),retrieveres(3800),retrieveres(3868),retrieveres(5871),retrieveres(3548),retrieveres(3067),retrieveres(5872),retrieveres(3132),retrieveres(3854),retrieveres(3942),retrieveres(3881),retrieveres(3892),retrieveres(3895),retrieveres(3950)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7],transarray[5],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],transarray[7],transarray[5],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],NULL,transarray[2],transarray[6],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2]},NULL,43),2,1,1);
	queueremoval(2949);
	queueremoval(2796);
	queueremoval(2938);
	queueremoval(3065);
	queueremoval(3066);
	queueremoval(3108);
	queueremoval(4491);
	queueremoval(3906);
	queueremoval(3548);
	queueremoval(3067);
	queueremoval(3132);
	queueremoval(3854);
	queueremoval(3892);
	queueremoval(3895);
	queueremoval(3950);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x8874
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2811),retrieveres(6148),retrieveres(6149),retrieveres(6150),retrieveres(2762),retrieveres(2940),retrieveres(3342),retrieveres(2944),retrieveres(3417),retrieveres(3419),retrieveres(3421),retrieveres(3704),retrieveres(3198),retrieveres(3477),retrieveres(3199),gcphc,retrieveres(4203),retrieveres(3597),retrieveres(3515),retrieveres(3600),retrieveres(3973),retrieveres(3603),retrieveres(6151),retrieveres(6152),retrieveres(6153),retrieveres(6154),retrieveres(3606),retrieveres(3864),retrieveres(3609),retrieveres(3939),retrieveres(3611),retrieveres(6155),retrieveres(6156),retrieveres(6157),retrieveres(2792),retrieveres(3614),retrieveres(3306),retrieveres(3617),retrieveres(3490),retrieveres(6158),retrieveres(6159),retrieveres(3308)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[11],transarray[12],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[12],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[6]},NULL,42),2,1,1);
	queueremoval(2811);
	queueremoval(6148);
	queueremoval(2762);
	queueremoval(2940);
	queueremoval(3342);
	queueremoval(2944);
	queueremoval(3417);
	queueremoval(3419);
	queueremoval(3421);
	queueremoval(3704);
	queueremoval(3198);
	queueremoval(3477);
	queueremoval(3199);
	queueremoval(3597);
	queueremoval(3515);
	queueremoval(3600);
	queueremoval(3973);
	queueremoval(3603);
	queueremoval(6151);
	queueremoval(6152);
	queueremoval(6153);
	queueremoval(6154);
	queueremoval(3606);
	queueremoval(3864);
	queueremoval(3609);
	queueremoval(3939);
	queueremoval(3611);
	queueremoval(6155);
	queueremoval(6156);
	queueremoval(6157);
	queueremoval(2792);
	queueremoval(3614);
	queueremoval(3306);
	queueremoval(3617);
	queueremoval(3490);
	queueremoval(6158);
	queueremoval(6159);
	queueremoval(3308);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x16378
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4204),retrieveres(6855),retrieveres(2801),retrieveres(6856),retrieveres(6857),retrieveres(2889),retrieveres(2960),retrieveres(6858),retrieveres(2992),retrieveres(6859),retrieveres(6860),retrieveres(6861),retrieveres(6862),retrieveres(6863),retrieveres(6864),retrieveres(6865),retrieveres(4535),ghuhh,retrieveres(2828),retrieveres(3766),retrieveres(4013),retrieveres(3994),retrieveres(3353),retrieveres(3355),retrieveres(3357),retrieveres(3557),retrieveres(3359),retrieveres(3711),retrieveres(2774),retrieveres(3956),retrieveres(3979),retrieveres(3138),retrieveres(3361),retrieveres(3561),retrieveres(3363),retrieveres(3564),retrieveres(3365),retrieveres(3091),retrieveres(2768),retrieveres(3715),retrieveres(3090),retrieveres(3118)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15]},NULL,42),0,0,1);
	queueremoval(4204);
	queueremoval(6855);
	queueremoval(2801);
	queueremoval(6856);
	queueremoval(6857);
	queueremoval(2889);
	queueremoval(2960);
	queueremoval(6858);
	queueremoval(2992);
	queueremoval(6859);
	queueremoval(6860);
	queueremoval(6861);
	queueremoval(6862);
	queueremoval(6863);
	queueremoval(6864);
	queueremoval(6865);
	queueremoval(4535);
	queueremoval(2828);
	queueremoval(3766);
	queueremoval(4013);
	queueremoval(3994);
	queueremoval(3353);
	queueremoval(3355);
	queueremoval(3357);
	queueremoval(3557);
	queueremoval(3359);
	queueremoval(3711);
	queueremoval(2774);
	queueremoval(3956);
	queueremoval(3979);
	queueremoval(3138);
	queueremoval(3361);
	queueremoval(3561);
	queueremoval(3363);
	queueremoval(3564);
	queueremoval(3365);
	queueremoval(3091);
	queueremoval(2768);
	queueremoval(3715);
	queueremoval(3090);
	queueremoval(3118);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x10863
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3423),retrieveres(6185),retrieveres(2770),retrieveres(6186),retrieveres(6187),retrieveres(6188),retrieveres(2958),retrieveres(6189),retrieveres(2990),retrieveres(6190),retrieveres(6191),retrieveres(6192),retrieveres(6193),retrieveres(6194),retrieveres(6195),retrieveres(6196),retrieveres(3675),ghuch,retrieveres(2812),retrieveres(3765),retrieveres(4011),retrieveres(3993),retrieveres(3618),retrieveres(3621),retrieveres(3624),retrieveres(3845),retrieveres(3627),retrieveres(3883),retrieveres(2794),retrieveres(3955),retrieveres(3061),retrieveres(3137),retrieveres(3630),retrieveres(3633),retrieveres(3636),retrieveres(3639),retrieveres(3678),retrieveres(3894),retrieveres(2771),retrieveres(3714),retrieveres(3089),retrieveres(3117)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[6],transarray[8],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15]},NULL,42),0,0,1);
	queueremoval(2770);
	queueremoval(2990);
	queueremoval(3675);
	queueremoval(2794);
	queueremoval(3061);
	queueremoval(3137);
	queueremoval(3678);
	queueremoval(3894);
	queueremoval(2771);
	queueremoval(3089);
	queueremoval(3117);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x12574
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(2820),retrieveres(2821),retrieveres(2772),retrieveres(4268),retrieveres(6473),retrieveres(3011),retrieveres(3743),retrieveres(3521),retrieveres(3524),retrieveres(3916),retrieveres(3527),retrieveres(3692),retrieveres(3696),retrieveres(6474),retrieveres(6475),retrieveres(6476),retrieveres(3004),retrieveres(3968),retrieveres(3530),retrieveres(3773),retrieveres(3972),retrieveres(3533),retrieveres(3777),retrieveres(3094),retrieveres(6477),retrieveres(6478),retrieveres(6479),retrieveres(2776),retrieveres(2844),retrieveres(3925),retrieveres(3536),retrieveres(3485),retrieveres(3928),retrieveres(3539),retrieveres(3486),retrieveres(3102),retrieveres(6480),retrieveres(6481),retrieveres(6482),retrieveres(6483),retrieveres(3909)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[5],NULL,transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[5],NULL,transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[2],NULL,NULL,transarray[6],transarray[7],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[2],NULL,transarray[2],NULL,NULL},NULL,42),2,1,1);
	queueremoval(2820);
	queueremoval(2821);
	queueremoval(2772);
	queueremoval(4268);
	queueremoval(6473);
	queueremoval(3011);
	queueremoval(3743);
	queueremoval(3521);
	queueremoval(3524);
	queueremoval(3916);
	queueremoval(3527);
	queueremoval(3692);
	queueremoval(3696);
	queueremoval(6474);
	queueremoval(6475);
	queueremoval(6476);
	queueremoval(3004);
	queueremoval(3968);
	queueremoval(3530);
	queueremoval(3773);
	queueremoval(3972);
	queueremoval(3533);
	queueremoval(3777);
	queueremoval(3094);
	queueremoval(6477);
	queueremoval(6478);
	queueremoval(6479);
	queueremoval(2776);
	queueremoval(2844);
	queueremoval(3925);
	queueremoval(3536);
	queueremoval(3485);
	queueremoval(3928);
	queueremoval(3539);
	queueremoval(3486);
	queueremoval(3102);
	queueremoval(6480);
	queueremoval(6481);
	queueremoval(6482);
	queueremoval(6483);
	queueremoval(3909);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16341
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4348),retrieveres(6826),retrieveres(2786),retrieveres(6827),retrieveres(6828),retrieveres(2888),retrieveres(2979),retrieveres(6829),retrieveres(2985),retrieveres(6830),retrieveres(6831),retrieveres(6832),retrieveres(6833),retrieveres(6834),retrieveres(6835),retrieveres(6836),retrieveres(4443),gcuhh,retrieveres(2826),retrieveres(3759),retrieveres(4008),retrieveres(3988),retrieveres(3388),retrieveres(3390),retrieveres(3392),retrieveres(3574),retrieveres(3394),retrieveres(3707),retrieveres(2773),retrieveres(3754),retrieveres(3762),retrieveres(3100),retrieveres(3396),retrieveres(3552),retrieveres(3398),retrieveres(3469),retrieveres(3400),retrieveres(3044),retrieveres(3721),retrieveres(3086),retrieveres(3402),retrieveres(3068)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15],transarray[15],transarray[16],transarray[16]},NULL,42),0,0,1);
	queueremoval(4348);
	queueremoval(6826);
	queueremoval(2786);
	queueremoval(6827);
	queueremoval(6828);
	queueremoval(2888);
	queueremoval(2979);
	queueremoval(6829);
	queueremoval(2985);
	queueremoval(6830);
	queueremoval(6831);
	queueremoval(6832);
	queueremoval(6833);
	queueremoval(6834);
	queueremoval(6835);
	queueremoval(6836);
	queueremoval(4443);
	queueremoval(2826);
	queueremoval(3759);
	queueremoval(4008);
	queueremoval(3988);
	queueremoval(3388);
	queueremoval(3390);
	queueremoval(3392);
	queueremoval(3574);
	queueremoval(3394);
	queueremoval(3707);
	queueremoval(2773);
	queueremoval(3754);
	queueremoval(3762);
	queueremoval(3100);
	queueremoval(3396);
	queueremoval(3552);
	queueremoval(3398);
	queueremoval(3469);
	queueremoval(3400);
	queueremoval(3044);
	queueremoval(3721);
	queueremoval(3086);
	queueremoval(3402);
	queueremoval(3068);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x14539
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucp,retrieveres(3244),retrieveres(6627),retrieveres(2781),retrieveres(2763),retrieveres(6628),retrieveres(3012),retrieveres(3744),retrieveres(6629),retrieveres(6630),retrieveres(3917),retrieveres(6631),retrieveres(6632),retrieveres(3697),retrieveres(3459),retrieveres(2755),retrieveres(6633),retrieveres(3005),retrieveres(3969),retrieveres(6634),retrieveres(6635),retrieveres(3064),retrieveres(6636),retrieveres(6637),retrieveres(3095),retrieveres(3509),retrieveres(3731),retrieveres(3687),retrieveres(3017),retrieveres(3926),retrieveres(6638),retrieveres(6639),retrieveres(3075),retrieveres(6640),retrieveres(6641),retrieveres(3103),retrieveres(3501),retrieveres(3726),retrieveres(3511),retrieveres(3734),retrieveres(3911)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],NULL,transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[6],NULL,transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[7],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],NULL},NULL,41),2,1,1);
	queueremoval(3244);
	queueremoval(6627);
	queueremoval(2781);
	queueremoval(2763);
	queueremoval(6628);
	queueremoval(3012);
	queueremoval(3744);
	queueremoval(6629);
	queueremoval(6630);
	queueremoval(3917);
	queueremoval(6631);
	queueremoval(6632);
	queueremoval(3697);
	queueremoval(3459);
	queueremoval(2755);
	queueremoval(6633);
	queueremoval(3005);
	queueremoval(3969);
	queueremoval(6634);
	queueremoval(6635);
	queueremoval(3064);
	queueremoval(6636);
	queueremoval(6637);
	queueremoval(3095);
	queueremoval(3509);
	queueremoval(3731);
	queueremoval(3687);
	queueremoval(3017);
	queueremoval(3926);
	queueremoval(6638);
	queueremoval(6639);
	queueremoval(3075);
	queueremoval(6640);
	queueremoval(6641);
	queueremoval(3103);
	queueremoval(3501);
	queueremoval(3726);
	queueremoval(3511);
	queueremoval(3734);
	queueremoval(3911);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x8833
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(6058),retrieveres(4037),retrieveres(3015),retrieveres(4194),retrieveres(2809),retrieveres(3009),retrieveres(6059),retrieveres(3520),retrieveres(3523),retrieveres(6060),retrieveres(3526),retrieveres(3691),retrieveres(6061),retrieveres(3144),retrieveres(3150),retrieveres(6062),retrieveres(2769),retrieveres(3002),retrieveres(6063),retrieveres(3529),retrieveres(3772),retrieveres(6064),retrieveres(3532),retrieveres(3776),retrieveres(6065),retrieveres(3043),retrieveres(3986),retrieveres(3919),retrieveres(3098),retrieveres(2800),retrieveres(6066),retrieveres(3535),retrieveres(6067),retrieveres(3538),retrieveres(4334),retrieveres(3992),retrieveres(3932),retrieveres(3136),retrieveres(3125),retrieveres(3116)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[2],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[2],NULL,transarray[2],transarray[6],transarray[4],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],NULL,transarray[2],NULL,transarray[2]},NULL,41),2,1,1);
	queueremoval(6058);
	queueremoval(4037);
	queueremoval(3015);
	queueremoval(4194);
	queueremoval(2809);
	queueremoval(3009);
	queueremoval(6059);
	queueremoval(3520);
	queueremoval(3523);
	queueremoval(6060);
	queueremoval(3526);
	queueremoval(3691);
	queueremoval(6061);
	queueremoval(3144);
	queueremoval(3150);
	queueremoval(6062);
	queueremoval(2769);
	queueremoval(3002);
	queueremoval(6063);
	queueremoval(3529);
	queueremoval(3772);
	queueremoval(6064);
	queueremoval(3532);
	queueremoval(3776);
	queueremoval(6065);
	queueremoval(3043);
	queueremoval(3986);
	queueremoval(3919);
	queueremoval(3098);
	queueremoval(2800);
	queueremoval(6066);
	queueremoval(3535);
	queueremoval(6067);
	queueremoval(3538);
	queueremoval(4334);
	queueremoval(3992);
	queueremoval(3932);
	queueremoval(3136);
	queueremoval(3125);
	queueremoval(3116);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16379
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4187),retrieveres(5816),retrieveres(6866),retrieveres(5817),retrieveres(4032),retrieveres(2838),retrieveres(2963),retrieveres(5818),retrieveres(2999),retrieveres(5819),retrieveres(5820),retrieveres(5821),retrieveres(5822),retrieveres(5823),retrieveres(5824),retrieveres(5825),retrieveres(4533),ghuhh,retrieveres(2806),retrieveres(3815),retrieveres(3768),retrieveres(3819),retrieveres(4015),retrieveres(3823),retrieveres(3930),retrieveres(3368),retrieveres(3370),retrieveres(3862),retrieveres(2775),retrieveres(3827),retrieveres(3958),retrieveres(3831),retrieveres(3981),retrieveres(3836),retrieveres(3127),retrieveres(3372),retrieveres(3374),retrieveres(3071),retrieveres(3376),retrieveres(3072),retrieveres(3073)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[5],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,41),2,1,1);
	queueremoval(6866);
	queueremoval(2838);
	queueremoval(2999);
	queueremoval(4533);
	queueremoval(2775);
	queueremoval(3836);
	queueremoval(3127);
	queueremoval(3071);
	queueremoval(3072);
	queueremoval(3073);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x7197
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),retrieveres(2779),retrieveres(2789),retrieveres(5987),retrieveres(5988),retrieveres(5989),retrieveres(2957),retrieveres(3554),retrieveres(2988),retrieveres(3483),retrieveres(3413),retrieveres(3807),retrieveres(2953),retrieveres(3869),retrieveres(3187),retrieveres(3871),retrieveres(3405),retrieveres(3131),ghpch,retrieveres(4192),retrieveres(3764),retrieveres(4010),retrieveres(3991),retrieveres(5990),retrieveres(5991),retrieveres(5992),retrieveres(5993),retrieveres(5994),retrieveres(5995),retrieveres(3954),retrieveres(3978),retrieveres(3135),retrieveres(5996),retrieveres(5997),retrieveres(5998),retrieveres(5999),retrieveres(6000),retrieveres(2840),retrieveres(3713),retrieveres(3886),retrieveres(3115)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[6],transarray[8],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[20],transarray[15],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[20],transarray[15],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[17],transarray[15],transarray[15],transarray[15]},NULL,41),0,0,1);
	queueremoval(2789);
	queueremoval(2953);
	queueremoval(3131);
	queueremoval(3135);
	queueremoval(3115);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x16342
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4344),retrieveres(5791),retrieveres(2848),retrieveres(5792),retrieveres(5793),retrieveres(2797),retrieveres(2942),retrieveres(6837),retrieveres(2946),retrieveres(6838),retrieveres(6839),retrieveres(6840),retrieveres(6841),retrieveres(6842),retrieveres(6843),retrieveres(6844),retrieveres(4492),gcuhh,retrieveres(2827),retrieveres(3599),retrieveres(3517),retrieveres(3602),retrieveres(3976),retrieveres(3605),retrieveres(3921),retrieveres(3254),retrieveres(3465),retrieveres(3709),retrieveres(3608),retrieveres(3866),retrieveres(3610),retrieveres(3940),retrieveres(3613),retrieveres(3123),retrieveres(3348),retrieveres(3350),retrieveres(3069),retrieveres(3616),retrieveres(3088),retrieveres(3255),retrieveres(3070)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[5],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[6],transarray[6]},NULL,41),2,1,1);
	queueremoval(2848);
	queueremoval(2797);
	queueremoval(2942);
	queueremoval(6837);
	queueremoval(2946);
	queueremoval(6838);
	queueremoval(6839);
	queueremoval(6840);
	queueremoval(6841);
	queueremoval(6842);
	queueremoval(6843);
	queueremoval(6844);
	queueremoval(4492);
	queueremoval(2827);
	queueremoval(3599);
	queueremoval(3517);
	queueremoval(3602);
	queueremoval(3976);
	queueremoval(3605);
	queueremoval(3921);
	queueremoval(3254);
	queueremoval(3465);
	queueremoval(3709);
	queueremoval(3608);
	queueremoval(3866);
	queueremoval(3610);
	queueremoval(3940);
	queueremoval(3613);
	queueremoval(3123);
	queueremoval(3348);
	queueremoval(3350);
	queueremoval(3069);
	queueremoval(3616);
	queueremoval(3088);
	queueremoval(3255);
	queueremoval(3070);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x10825
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3577),retrieveres(6323),retrieveres(5921),retrieveres(5922),retrieveres(2841),retrieveres(2941),retrieveres(6324),retrieveres(2945),retrieveres(6325),retrieveres(6326),retrieveres(6327),retrieveres(6328),retrieveres(6329),retrieveres(6330),retrieveres(6331),gcuhc,retrieveres(2817),retrieveres(3598),retrieveres(3516),retrieveres(3601),retrieveres(3974),retrieveres(3604),retrieveres(3920),retrieveres(3426),retrieveres(3672),retrieveres(3875),retrieveres(3607),retrieveres(3865),retrieveres(3059),retrieveres(3060),retrieveres(3612),retrieveres(3122),retrieveres(3428),retrieveres(3430),retrieveres(3905),retrieveres(3615),retrieveres(3307),retrieveres(3087),retrieveres(3080),retrieveres(3432),retrieveres(3434)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[5],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6]},NULL,41),2,1,1);
	queueremoval(3577);
	queueremoval(6323);
	queueremoval(2841);
	queueremoval(2941);
	queueremoval(6324);
	queueremoval(2945);
	queueremoval(6325);
	queueremoval(6326);
	queueremoval(6327);
	queueremoval(6328);
	queueremoval(6329);
	queueremoval(6330);
	queueremoval(6331);
	queueremoval(2817);
	queueremoval(3598);
	queueremoval(3516);
	queueremoval(3601);
	queueremoval(3974);
	queueremoval(3604);
	queueremoval(3920);
	queueremoval(3426);
	queueremoval(3672);
	queueremoval(3875);
	queueremoval(3607);
	queueremoval(3865);
	queueremoval(3059);
	queueremoval(3060);
	queueremoval(3612);
	queueremoval(3122);
	queueremoval(3428);
	queueremoval(3430);
	queueremoval(3905);
	queueremoval(3615);
	queueremoval(3307);
	queueremoval(3087);
	queueremoval(3080);
	queueremoval(3432);
	queueremoval(3434);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x18607
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4110),retrieveres(6968),retrieveres(6969),retrieveres(6970),retrieveres(2980),retrieveres(6971),retrieveres(2986),retrieveres(6972),retrieveres(6973),retrieveres(6974),retrieveres(6975),retrieveres(6976),retrieveres(6977),retrieveres(6978),gcucc,retrieveres(2830),retrieveres(3321),retrieveres(3738),retrieveres(3733),retrieveres(3644),retrieveres(3647),retrieveres(3650),retrieveres(3852),retrieveres(3653),retrieveres(3880),retrieveres(2831),retrieveres(3323),retrieveres(3325),retrieveres(3327),retrieveres(3656),retrieveres(3659),retrieveres(3662),retrieveres(3493),retrieveres(3665),retrieveres(3333),retrieveres(3319),retrieveres(3505),retrieveres(3668),retrieveres(3462),retrieveres(3671),retrieveres(3508)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16]},NULL,41),0,0,1);
	queueremoval(4110);
	queueremoval(6968);
	queueremoval(6969);
	queueremoval(6970);
	queueremoval(2980);
	queueremoval(6971);
	queueremoval(2986);
	queueremoval(6972);
	queueremoval(6973);
	queueremoval(6974);
	queueremoval(6975);
	queueremoval(6976);
	queueremoval(6977);
	queueremoval(6978);
	queueremoval(2830);
	queueremoval(3321);
	queueremoval(3738);
	queueremoval(3733);
	queueremoval(3644);
	queueremoval(3647);
	queueremoval(3650);
	queueremoval(3852);
	queueremoval(3653);
	queueremoval(3880);
	queueremoval(2831);
	queueremoval(3323);
	queueremoval(3325);
	queueremoval(3327);
	queueremoval(3656);
	queueremoval(3659);
	queueremoval(3662);
	queueremoval(3493);
	queueremoval(3665);
	queueremoval(3333);
	queueremoval(3319);
	queueremoval(3505);
	queueremoval(3668);
	queueremoval(3462);
	queueremoval(3671);
	queueremoval(3508);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x12577
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(2822),retrieveres(2823),retrieveres(4188),retrieveres(6498),retrieveres(2948),retrieveres(3782),retrieveres(3748),retrieveres(3475),retrieveres(3786),retrieveres(3965),retrieveres(3701),retrieveres(3790),retrieveres(6499),retrieveres(6500),retrieveres(6501),retrieveres(2937),retrieveres(3794),retrieveres(3999),retrieveres(3705),retrieveres(3797),retrieveres(4003),retrieveres(3478),retrieveres(3077),retrieveres(6502),retrieveres(6503),retrieveres(6504),retrieveres(6505),retrieveres(2785),retrieveres(3801),retrieveres(3870),retrieveres(3936),retrieveres(3547),retrieveres(3872),retrieveres(3859),retrieveres(3082),retrieveres(6506),retrieveres(6507),retrieveres(6508),retrieveres(6509),retrieveres(3949)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[5],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[4],transarray[5],NULL,transarray[5],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[4],transarray[1],transarray[5],transarray[5],transarray[7],transarray[6],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[4],transarray[1],transarray[5],transarray[1],transarray[5],transarray[2]},NULL,41),2,1,1);
	queueremoval(2948);
	queueremoval(2937);
	queueremoval(3077);
	queueremoval(6505);
	queueremoval(3082);
	queueremoval(3949);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x7165
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2759),retrieveres(2760),retrieveres(5906),retrieveres(5907),retrieveres(2839),retrieveres(2976),retrieveres(3804),retrieveres(2982),retrieveres(3750),retrieveres(3578),retrieveres(3900),retrieveres(3998),retrieveres(3408),retrieveres(4002),retrieveres(3410),gcpch,retrieveres(4191),retrieveres(3757),retrieveres(4005),retrieveres(3985),retrieveres(5908),retrieveres(5909),retrieveres(5910),retrieveres(5911),retrieveres(5912),retrieveres(5913),retrieveres(3752),retrieveres(3761),retrieveres(3097),retrieveres(5914),retrieveres(5915),retrieveres(5916),retrieveres(5917),retrieveres(5918),retrieveres(2807),retrieveres(3719),retrieveres(3889),retrieveres(5919),retrieveres(5920),retrieveres(3185)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[20],transarray[15],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[20],transarray[15],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[17],transarray[15],transarray[15],transarray[19],transarray[19],transarray[16]},NULL,40),0,0,1);
	queueremoval(2759);
	queueremoval(2760);
	queueremoval(2839);
	queueremoval(2976);
	queueremoval(3804);
	queueremoval(2982);
	queueremoval(3750);
	queueremoval(3578);
	queueremoval(3900);
	queueremoval(3998);
	queueremoval(3408);
	queueremoval(4002);
	queueremoval(3410);
	queueremoval(3757);
	queueremoval(4005);
	queueremoval(3985);
	queueremoval(5908);
	queueremoval(5909);
	queueremoval(5910);
	queueremoval(5911);
	queueremoval(5912);
	queueremoval(3752);
	queueremoval(3761);
	queueremoval(3097);
	queueremoval(5914);
	queueremoval(5915);
	queueremoval(5916);
	queueremoval(5917);
	queueremoval(5918);
	queueremoval(2807);
	queueremoval(3719);
	queueremoval(3889);
	queueremoval(5919);
	queueremoval(5920);
	queueremoval(3185);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x10824
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3594),retrieveres(6314),retrieveres(6146),retrieveres(6147),retrieveres(3016),retrieveres(2977),retrieveres(6315),retrieveres(2983),retrieveres(6316),retrieveres(6317),retrieveres(6318),retrieveres(6319),retrieveres(6320),retrieveres(6321),retrieveres(6322),gcuch,retrieveres(2816),retrieveres(3758),retrieveres(4006),retrieveres(3987),retrieveres(3642),retrieveres(3645),retrieveres(3648),retrieveres(3849),retrieveres(3651),retrieveres(3879),retrieveres(2793),retrieveres(3753),retrieveres(3058),retrieveres(3099),retrieveres(3654),retrieveres(3657),retrieveres(3660),retrieveres(3491),retrieveres(3663),retrieveres(3332),retrieveres(3720),retrieveres(3085),retrieveres(3666),retrieveres(3669)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15],transarray[15],transarray[16],transarray[16]},NULL,40),0,0,1);
	queueremoval(3594);
	queueremoval(6314);
	queueremoval(3016);
	queueremoval(2977);
	queueremoval(6315);
	queueremoval(2983);
	queueremoval(6316);
	queueremoval(6317);
	queueremoval(6318);
	queueremoval(6319);
	queueremoval(6320);
	queueremoval(6321);
	queueremoval(6322);
	queueremoval(2816);
	queueremoval(3758);
	queueremoval(4006);
	queueremoval(3987);
	queueremoval(3642);
	queueremoval(3645);
	queueremoval(3648);
	queueremoval(3849);
	queueremoval(3651);
	queueremoval(3879);
	queueremoval(2793);
	queueremoval(3753);
	queueremoval(3058);
	queueremoval(3099);
	queueremoval(3654);
	queueremoval(3657);
	queueremoval(3660);
	queueremoval(3491);
	queueremoval(3663);
	queueremoval(3332);
	queueremoval(3720);
	queueremoval(3085);
	queueremoval(3666);
	queueremoval(3669);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x18608
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4111),retrieveres(6979),retrieveres(6980),retrieveres(6981),retrieveres(2943),retrieveres(6982),retrieveres(2947),retrieveres(6983),retrieveres(6984),retrieveres(6985),retrieveres(6986),retrieveres(6987),retrieveres(6988),retrieveres(6989),gcucc,retrieveres(2832),retrieveres(3262),retrieveres(3148),retrieveres(3263),retrieveres(3513),retrieveres(3264),retrieveres(3510),retrieveres(3427),retrieveres(3674),retrieveres(3876),retrieveres(3265),retrieveres(3266),retrieveres(3267),retrieveres(3464),retrieveres(3268),retrieveres(3689),retrieveres(3429),retrieveres(3431),retrieveres(3908),retrieveres(3269),retrieveres(3270),retrieveres(3271),retrieveres(3272),retrieveres(3433),retrieveres(3435)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],NULL,transarray[5],transarray[2],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6]},NULL,40),2,1,1);
	queueremoval(4111);
	queueremoval(6979);
	queueremoval(6980);
	queueremoval(6981);
	queueremoval(2943);
	queueremoval(6982);
	queueremoval(2947);
	queueremoval(6983);
	queueremoval(6984);
	queueremoval(6985);
	queueremoval(6986);
	queueremoval(6987);
	queueremoval(6988);
	queueremoval(6989);
	queueremoval(2832);
	queueremoval(3262);
	queueremoval(3148);
	queueremoval(3263);
	queueremoval(3513);
	queueremoval(3264);
	queueremoval(3510);
	queueremoval(3427);
	queueremoval(3674);
	queueremoval(3876);
	queueremoval(3265);
	queueremoval(3266);
	queueremoval(3267);
	queueremoval(3464);
	queueremoval(3268);
	queueremoval(3689);
	queueremoval(3429);
	queueremoval(3431);
	queueremoval(3908);
	queueremoval(3269);
	queueremoval(3270);
	queueremoval(3271);
	queueremoval(3272);
	queueremoval(3433);
	queueremoval(3435);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x14562
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6689),retrieveres(3028),retrieveres(6690),retrieveres(3050),retrieveres(3040),retrieveres(4436),retrieveres(2936),retrieveres(4369),retrieveres(4373),retrieveres(3840),retrieveres(4538),retrieveres(4605),retrieveres(6691),retrieveres(6692),retrieveres(4567),retrieveres(4630),retrieveres(4496),retrieveres(4541),retrieveres(4276),retrieveres(4132),retrieveres(4134),retrieveres(4078),retrieveres(4264),retrieveres(4079),retrieveres(4266),retrieveres(4080),retrieveres(6693),retrieveres(4081),retrieveres(3246),retrieveres(4082),retrieveres(4083),retrieveres(3247),retrieveres(3248),retrieveres(4084),retrieveres(3249),retrieveres(4085),retrieveres(4086),retrieveres(3250),retrieveres(3251)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[10],transarray[2],transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[6],transarray[6],transarray[16],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[6]},NULL,39),2,1,1);
	queueremoval(6689);
	queueremoval(3028);
	queueremoval(6690);
	queueremoval(3050);
	queueremoval(3040);
	queueremoval(4436);
	queueremoval(2936);
	queueremoval(4369);
	queueremoval(4373);
	queueremoval(3840);
	queueremoval(4538);
	queueremoval(4605);
	queueremoval(6691);
	queueremoval(6692);
	queueremoval(4567);
	queueremoval(4630);
	queueremoval(4496);
	queueremoval(4541);
	queueremoval(4276);
	queueremoval(4132);
	queueremoval(4134);
	queueremoval(4078);
	queueremoval(4264);
	queueremoval(4079);
	queueremoval(4266);
	queueremoval(4080);
	queueremoval(6693);
	queueremoval(4081);
	queueremoval(3246);
	queueremoval(4082);
	queueremoval(4083);
	queueremoval(3247);
	queueremoval(3248);
	queueremoval(4084);
	queueremoval(3249);
	queueremoval(4085);
	queueremoval(4086);
	queueremoval(3250);
	queueremoval(3251);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x7127
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(5679),retrieveres(5680),retrieveres(2911),retrieveres(2777),retrieveres(4177),retrieveres(3008),retrieveres(3742),retrieveres(5681),retrieveres(5682),retrieveres(3915),retrieveres(5683),retrieveres(5684),retrieveres(3695),retrieveres(3471),retrieveres(2766),retrieveres(5685),retrieveres(3001),retrieveres(3967),retrieveres(5686),retrieveres(5687),retrieveres(3971),retrieveres(5688),retrieveres(5689),retrieveres(3093),retrieveres(3918),retrieveres(3983),retrieveres(3120),retrieveres(5690),retrieveres(3924),retrieveres(5691),retrieveres(3074),retrieveres(5692),retrieveres(3101),retrieveres(3929),retrieveres(3990),retrieveres(3124),retrieveres(3134),retrieveres(3110)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[7],transarray[4],transarray[9],transarray[4],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],NULL},NULL,39),2,1,1);
	queueremoval(3008);
	queueremoval(2766);
	queueremoval(3001);
	queueremoval(3093);
	queueremoval(3120);
	queueremoval(3074);
	queueremoval(3101);
	queueremoval(3124);
	queueremoval(3134);
	queueremoval(3110);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x20319
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3279),retrieveres(3041),retrieveres(4022),retrieveres(4115),retrieveres(4271),retrieveres(4269),retrieveres(4116),retrieveres(4272),retrieveres(4117),retrieveres(4118),retrieveres(4440),retrieveres(3030),retrieveres(3078),retrieveres(2913),retrieveres(4141),retrieveres(4119),retrieveres(4275),retrieveres(3299),retrieveres(3280),retrieveres(3301),retrieveres(3281),retrieveres(3282),retrieveres(4550),retrieveres(4516),retrieveres(3867),retrieveres(4131),retrieveres(4120),retrieveres(3303),retrieveres(3283),retrieveres(4544),retrieveres(4547),retrieveres(4582),retrieveres(4591),retrieveres(4524),retrieveres(4526),retrieveres(7227),retrieveres(7228)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],NULL,transarray[7],transarray[7],NULL,transarray[7],transarray[7],NULL,transarray[7],transarray[4],transarray[2],transarray[9],transarray[7],NULL,transarray[7],transarray[7],NULL,transarray[7],transarray[7],NULL,transarray[7],transarray[6],transarray[4],transarray[4],NULL,transarray[7],NULL,transarray[7],transarray[6],transarray[4],transarray[6],transarray[4],transarray[6],transarray[4],transarray[6],transarray[4]},NULL,37),2,1,1);
	queueremoval(3279);
	queueremoval(3041);
	queueremoval(4022);
	queueremoval(4115);
	queueremoval(4271);
	queueremoval(4269);
	queueremoval(4116);
	queueremoval(4272);
	queueremoval(4117);
	queueremoval(4118);
	queueremoval(4440);
	queueremoval(3030);
	queueremoval(3078);
	queueremoval(2913);
	queueremoval(4141);
	queueremoval(4119);
	queueremoval(4275);
	queueremoval(3299);
	queueremoval(3280);
	queueremoval(3301);
	queueremoval(3281);
	queueremoval(3282);
	queueremoval(4550);
	queueremoval(4516);
	queueremoval(3867);
	queueremoval(4131);
	queueremoval(4120);
	queueremoval(3303);
	queueremoval(3283);
	queueremoval(4544);
	queueremoval(4547);
	queueremoval(4582);
	queueremoval(4591);
	queueremoval(4524);
	queueremoval(4526);
	queueremoval(7227);
	queueremoval(7228);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5392
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3096),retrieveres(3337),retrieveres(3036),retrieveres(4433),retrieveres(2933),retrieveres(4367),retrieveres(4370),retrieveres(3837),retrieveres(4537),retrieveres(4602),retrieveres(5774),retrieveres(5775),retrieveres(4566),retrieveres(4629),retrieveres(4495),retrieveres(4540),retrieveres(4310),retrieveres(4331),retrieveres(4374),retrieveres(4027),retrieveres(4181),retrieveres(4028),retrieveres(4183),retrieveres(4029),retrieveres(3024),retrieveres(4121),retrieveres(3330),retrieveres(3143),retrieveres(4030),retrieveres(4149),retrieveres(3175),retrieveres(3297),retrieveres(3176),retrieveres(4185),retrieveres(3385),retrieveres(4031),retrieveres(3177)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[12],transarray[12],transarray[12],transarray[12],transarray[10],transarray[12],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[10],transarray[12],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15],transarray[15],transarray[16],transarray[16]},NULL,37),0,0,1);
	queueremoval(3096);
	queueremoval(3337);
	queueremoval(3036);
	queueremoval(4433);
	queueremoval(2933);
	queueremoval(4367);
	queueremoval(4370);
	queueremoval(3837);
	queueremoval(4537);
	queueremoval(4602);
	queueremoval(5774);
	queueremoval(5775);
	queueremoval(4566);
	queueremoval(4629);
	queueremoval(4495);
	queueremoval(4540);
	queueremoval(4310);
	queueremoval(4331);
	queueremoval(4374);
	queueremoval(4027);
	queueremoval(4181);
	queueremoval(4028);
	queueremoval(4183);
	queueremoval(4029);
	queueremoval(3024);
	queueremoval(4121);
	queueremoval(3330);
	queueremoval(3143);
	queueremoval(4030);
	queueremoval(4149);
	queueremoval(3175);
	queueremoval(3297);
	queueremoval(3176);
	queueremoval(4185);
	queueremoval(3385);
	queueremoval(4031);
	queueremoval(3177);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x16305
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(6224),retrieveres(6225),retrieveres(3018),retrieveres(3056),retrieveres(3383),retrieveres(2921),retrieveres(4205),retrieveres(4207),retrieveres(4209),retrieveres(4211),retrieveres(4213),retrieveres(4215),retrieveres(4128),retrieveres(4217),retrieveres(3472),retrieveres(4219),retrieveres(4221),retrieveres(4223),retrieveres(4225),retrieveres(4227),retrieveres(4229),retrieveres(4607),retrieveres(4518),retrieveres(4599),retrieveres(4498),retrieveres(6226),retrieveres(6227),retrieveres(4231),retrieveres(4233),retrieveres(4609),retrieveres(4522),retrieveres(4601),retrieveres(4506),retrieveres(6228),retrieveres(6229)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],NULL,transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[4],transarray[9],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL},NULL,36),2,1,1);
	queueremoval(6224);
	queueremoval(6225);
	queueremoval(3018);
	queueremoval(3056);
	queueremoval(3383);
	queueremoval(2921);
	queueremoval(4205);
	queueremoval(4207);
	queueremoval(4209);
	queueremoval(4211);
	queueremoval(4213);
	queueremoval(4215);
	queueremoval(4128);
	queueremoval(4217);
	queueremoval(3472);
	queueremoval(4219);
	queueremoval(4221);
	queueremoval(4223);
	queueremoval(4225);
	queueremoval(4227);
	queueremoval(4229);
	queueremoval(4607);
	queueremoval(4518);
	queueremoval(4599);
	queueremoval(4498);
	queueremoval(6226);
	queueremoval(6227);
	queueremoval(4231);
	queueremoval(4233);
	queueremoval(4609);
	queueremoval(4522);
	queueremoval(4601);
	queueremoval(4506);
	queueremoval(6228);
	queueremoval(6229);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x20323
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcp,retrieveres(2822),retrieveres(2823),retrieveres(4188),retrieveres(6498),retrieveres(2974),retrieveres(3782),retrieveres(3748),retrieveres(3475),retrieveres(3786),retrieveres(3965),retrieveres(3701),retrieveres(3790),retrieveres(6499),retrieveres(6500),retrieveres(6501),retrieveres(3794),retrieveres(3999),retrieveres(3705),retrieveres(3797),retrieveres(4003),retrieveres(3478),retrieveres(6502),retrieveres(6503),retrieveres(6504),retrieveres(2785),retrieveres(3801),retrieveres(3870),retrieveres(3936),retrieveres(3547),retrieveres(3872),retrieveres(3859),retrieveres(6506),retrieveres(6507),retrieveres(6508),retrieveres(6509)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[5],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[4],transarray[5],NULL,transarray[5],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[1],transarray[5],transarray[5],transarray[6],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,36),2,1,1);
	queueremoval(2822);
	queueremoval(2823);
	queueremoval(4188);
	queueremoval(6498);
	queueremoval(2974);
	queueremoval(3782);
	queueremoval(3748);
	queueremoval(3475);
	queueremoval(3786);
	queueremoval(3965);
	queueremoval(3701);
	queueremoval(3790);
	queueremoval(6499);
	queueremoval(6500);
	queueremoval(6501);
	queueremoval(3794);
	queueremoval(3999);
	queueremoval(3705);
	queueremoval(3797);
	queueremoval(4003);
	queueremoval(3478);
	queueremoval(6502);
	queueremoval(6503);
	queueremoval(6504);
	queueremoval(2785);
	queueremoval(3801);
	queueremoval(3870);
	queueremoval(3936);
	queueremoval(3547);
	queueremoval(3872);
	queueremoval(3859);
	queueremoval(6506);
	queueremoval(6507);
	queueremoval(6508);
	queueremoval(6509);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x20395
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),retrieveres(2779),retrieveres(5987),retrieveres(5988),retrieveres(5989),retrieveres(2957),retrieveres(3554),retrieveres(2988),retrieveres(3483),retrieveres(3413),retrieveres(3807),retrieveres(3869),retrieveres(3187),retrieveres(3871),retrieveres(3405),ghpch,retrieveres(4192),retrieveres(3764),retrieveres(4010),retrieveres(3991),retrieveres(5990),retrieveres(5991),retrieveres(5992),retrieveres(5993),retrieveres(5994),retrieveres(5995),retrieveres(3954),retrieveres(3978),retrieveres(5996),retrieveres(5997),retrieveres(5998),retrieveres(5999),retrieveres(6000),retrieveres(2840),retrieveres(3713),retrieveres(3886)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[20],transarray[15],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[20],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[17],transarray[15],transarray[15]},NULL,36),0,0,1);
	queueremoval(2778);
	queueremoval(2779);
	queueremoval(5987);
	queueremoval(5988);
	queueremoval(5989);
	queueremoval(2957);
	queueremoval(3554);
	queueremoval(2988);
	queueremoval(3483);
	queueremoval(3413);
	queueremoval(3807);
	queueremoval(3869);
	queueremoval(3187);
	queueremoval(3871);
	queueremoval(3405);
	queueremoval(4192);
	queueremoval(3764);
	queueremoval(4010);
	queueremoval(3991);
	queueremoval(5990);
	queueremoval(5991);
	queueremoval(5992);
	queueremoval(5993);
	queueremoval(5994);
	queueremoval(5995);
	queueremoval(3954);
	queueremoval(3978);
	queueremoval(5996);
	queueremoval(5997);
	queueremoval(5998);
	queueremoval(5999);
	queueremoval(6000);
	queueremoval(2840);
	queueremoval(3713);
	queueremoval(3886);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x20396
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2813),retrieveres(2814),retrieveres(6198),retrieveres(6199),retrieveres(2965),retrieveres(3566),retrieveres(2996),retrieveres(3484),retrieveres(3424),retrieveres(3811),retrieveres(3935),retrieveres(3208),retrieveres(3858),retrieveres(3209),ghphc,retrieveres(4193),retrieveres(3817),retrieveres(3770),retrieveres(3821),retrieveres(4017),retrieveres(3825),retrieveres(6200),retrieveres(6201),retrieveres(6202),retrieveres(6203),retrieveres(3829),retrieveres(3960),retrieveres(3832),retrieveres(3982),retrieveres(6204),retrieveres(6205),retrieveres(6206),retrieveres(3305),retrieveres(3717),retrieveres(6208),retrieveres(6209)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[2],transarray[5],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[11],transarray[12],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[12],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[7],transarray[7],transarray[10],transarray[10]},NULL,36),2,1,1);
	queueremoval(2813);
	queueremoval(2814);
	queueremoval(6198);
	queueremoval(6199);
	queueremoval(2965);
	queueremoval(3566);
	queueremoval(2996);
	queueremoval(3484);
	queueremoval(3424);
	queueremoval(3811);
	queueremoval(3935);
	queueremoval(3208);
	queueremoval(3858);
	queueremoval(3209);
	queueremoval(4193);
	queueremoval(3817);
	queueremoval(3770);
	queueremoval(3821);
	queueremoval(4017);
	queueremoval(3825);
	queueremoval(6200);
	queueremoval(6201);
	queueremoval(6202);
	queueremoval(6203);
	queueremoval(3829);
	queueremoval(3960);
	queueremoval(3832);
	queueremoval(3982);
	queueremoval(6204);
	queueremoval(6205);
	queueremoval(6206);
	queueremoval(3305);
	queueremoval(3717);
	queueremoval(6208);
	queueremoval(6209);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16307
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhp,retrieveres(6807),retrieveres(6808),retrieveres(3048),retrieveres(3384),retrieveres(2973),retrieveres(4240),retrieveres(4242),retrieveres(4244),retrieveres(4246),retrieveres(4248),retrieveres(4250),retrieveres(4352),retrieveres(4252),retrieveres(3542),retrieveres(4254),retrieveres(4256),retrieveres(4258),retrieveres(4280),retrieveres(4282),retrieveres(4284),retrieveres(4393),retrieveres(4395),retrieveres(4362),retrieveres(4364),retrieveres(6809),retrieveres(6810),retrieveres(4260),retrieveres(4262),retrieveres(4403),retrieveres(4474),retrieveres(4366),retrieveres(4454),retrieveres(6811),retrieveres(6812)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7],transarray[6],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5]},NULL,35),2,1,1);
	queueremoval(6807);
	queueremoval(6808);
	queueremoval(3048);
	queueremoval(3384);
	queueremoval(2973);
	queueremoval(4240);
	queueremoval(4242);
	queueremoval(4244);
	queueremoval(4246);
	queueremoval(4248);
	queueremoval(4250);
	queueremoval(4352);
	queueremoval(4252);
	queueremoval(3542);
	queueremoval(4254);
	queueremoval(4256);
	queueremoval(4258);
	queueremoval(4280);
	queueremoval(4282);
	queueremoval(4284);
	queueremoval(4393);
	queueremoval(4395);
	queueremoval(4362);
	queueremoval(4364);
	queueremoval(6809);
	queueremoval(6810);
	queueremoval(4260);
	queueremoval(4262);
	queueremoval(4403);
	queueremoval(4474);
	queueremoval(4366);
	queueremoval(4454);
	queueremoval(6811);
	queueremoval(6812);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10790
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucp,retrieveres(6232),retrieveres(6233),retrieveres(3057),retrieveres(3217),retrieveres(2972),retrieveres(4239),retrieveres(4241),retrieveres(4243),retrieveres(4245),retrieveres(4247),retrieveres(4249),retrieveres(4350),retrieveres(4251),retrieveres(3407),retrieveres(4253),retrieveres(4255),retrieveres(4257),retrieveres(4463),retrieveres(4461),retrieveres(4464),retrieveres(4462),retrieveres(6234),retrieveres(6235),retrieveres(4259),retrieveres(4051),retrieveres(4261),retrieveres(4465),retrieveres(4512),retrieveres(4466),retrieveres(4513),retrieveres(6236),retrieveres(6237)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7],transarray[6],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],transarray[9],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5],transarray[9],transarray[9],transarray[4],NULL,transarray[2],NULL,transarray[2],transarray[1],transarray[5]},NULL,33),2,1,1);
	queueremoval(6232);
	queueremoval(6233);
	queueremoval(3057);
	queueremoval(3217);
	queueremoval(2972);
	queueremoval(4239);
	queueremoval(4241);
	queueremoval(4243);
	queueremoval(4245);
	queueremoval(4247);
	queueremoval(4249);
	queueremoval(4350);
	queueremoval(4251);
	queueremoval(3407);
	queueremoval(4253);
	queueremoval(4255);
	queueremoval(4257);
	queueremoval(4463);
	queueremoval(4461);
	queueremoval(4464);
	queueremoval(4462);
	queueremoval(6234);
	queueremoval(6235);
	queueremoval(4259);
	queueremoval(4051);
	queueremoval(4261);
	queueremoval(4465);
	queueremoval(4512);
	queueremoval(4466);
	queueremoval(4513);
	queueremoval(6236);
	queueremoval(6237);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x5372
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphp,retrieveres(5694),retrieveres(5695),retrieveres(2805),retrieveres(4180),retrieveres(2969),retrieveres(3780),retrieveres(3746),retrieveres(5696),retrieveres(3784),retrieveres(3962),retrieveres(5697),retrieveres(3570),retrieveres(5698),retrieveres(3541),retrieveres(5699),retrieveres(3792),retrieveres(3996),retrieveres(5700),retrieveres(3796),retrieveres(4001),retrieveres(5701),retrieveres(5702),retrieveres(3708),retrieveres(3706),retrieveres(2837),retrieveres(3799),retrieveres(5703),retrieveres(5704),retrieveres(3861),retrieveres(3710)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7],transarray[6],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],transarray[6],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[4],transarray[2],NULL,transarray[6],transarray[9],transarray[4],transarray[4],transarray[2],NULL},NULL,31),2,1,1);
	queueremoval(5694);
	queueremoval(5695);
	queueremoval(2805);
	queueremoval(4180);
	queueremoval(2969);
	queueremoval(3780);
	queueremoval(3746);
	queueremoval(5696);
	queueremoval(3784);
	queueremoval(3962);
	queueremoval(5697);
	queueremoval(3570);
	queueremoval(5698);
	queueremoval(3541);
	queueremoval(5699);
	queueremoval(3792);
	queueremoval(3996);
	queueremoval(5700);
	queueremoval(3796);
	queueremoval(4001);
	queueremoval(5701);
	queueremoval(5702);
	queueremoval(3708);
	queueremoval(3706);
	queueremoval(2837);
	queueremoval(3799);
	queueremoval(5703);
	queueremoval(5704);
	queueremoval(3861);
	queueremoval(3710);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8851
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6130),retrieveres(2810),retrieveres(4038),retrieveres(3032),retrieveres(4195),retrieveres(2914),retrieveres(4197),retrieveres(4199),retrieveres(3415),retrieveres(4449),retrieveres(4039),retrieveres(3700),retrieveres(3190),retrieveres(4040),retrieveres(4438),retrieveres(4041),retrieveres(4487),retrieveres(4042),retrieveres(3191),retrieveres(4043),retrieveres(4020),retrieveres(3192),retrieveres(3141),retrieveres(6131),retrieveres(6132),retrieveres(4044),retrieveres(4045),retrieveres(3193),retrieveres(3194),retrieveres(6133)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[5],transarray[2],transarray[2],transarray[5],transarray[5],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[12],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10]},NULL,30),2,1,1);
	queueremoval(6130);
	queueremoval(2810);
	queueremoval(4038);
	queueremoval(3032);
	queueremoval(4195);
	queueremoval(2914);
	queueremoval(4197);
	queueremoval(4199);
	queueremoval(3415);
	queueremoval(4449);
	queueremoval(4039);
	queueremoval(3700);
	queueremoval(3190);
	queueremoval(4040);
	queueremoval(4438);
	queueremoval(4041);
	queueremoval(4487);
	queueremoval(4042);
	queueremoval(3191);
	queueremoval(4043);
	queueremoval(4020);
	queueremoval(3192);
	queueremoval(3141);
	queueremoval(6131);
	queueremoval(6132);
	queueremoval(4044);
	queueremoval(4045);
	queueremoval(3193);
	queueremoval(3194);
	queueremoval(6133);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x5452
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4187),retrieveres(5816),retrieveres(5817),retrieveres(4032),retrieveres(2963),retrieveres(5818),retrieveres(5819),retrieveres(5820),retrieveres(5821),retrieveres(5822),retrieveres(5823),retrieveres(5824),retrieveres(5825),ghuhh,retrieveres(2806),retrieveres(3815),retrieveres(3768),retrieveres(3819),retrieveres(4015),retrieveres(3823),retrieveres(3930),retrieveres(3368),retrieveres(3370),retrieveres(3862),retrieveres(3827),retrieveres(3958),retrieveres(3831),retrieveres(3981),retrieveres(3372),retrieveres(3374),retrieveres(3376)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6]},NULL,31),2,1,1);
	queueremoval(4187);
	queueremoval(5816);
	queueremoval(5817);
	queueremoval(4032);
	queueremoval(2963);
	queueremoval(5818);
	queueremoval(5819);
	queueremoval(5820);
	queueremoval(5821);
	queueremoval(5822);
	queueremoval(5823);
	queueremoval(5824);
	queueremoval(5825);
	queueremoval(2806);
	queueremoval(3815);
	queueremoval(3768);
	queueremoval(3819);
	queueremoval(4015);
	queueremoval(3823);
	queueremoval(3930);
	queueremoval(3368);
	queueremoval(3370);
	queueremoval(3862);
	queueremoval(3827);
	queueremoval(3958);
	queueremoval(3831);
	queueremoval(3981);
	queueremoval(3372);
	queueremoval(3374);
	queueremoval(3376);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8906
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3423),retrieveres(6185),retrieveres(6186),retrieveres(6187),retrieveres(6188),retrieveres(2958),retrieveres(6189),retrieveres(6190),retrieveres(6191),retrieveres(6192),retrieveres(6193),retrieveres(6194),retrieveres(6195),retrieveres(6196),ghuch,retrieveres(2812),retrieveres(3765),retrieveres(4011),retrieveres(3993),retrieveres(3618),retrieveres(3621),retrieveres(3624),retrieveres(3845),retrieveres(3627),retrieveres(3883),retrieveres(3955),retrieveres(3630),retrieveres(3633),retrieveres(3636),retrieveres(3639),retrieveres(3714)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[13],transarray[17],transarray[15],transarray[15],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15],transarray[16],transarray[16],transarray[16],transarray[16],transarray[15]},NULL,31),0,0,1);
	queueremoval(3423);
	queueremoval(6185);
	queueremoval(6186);
	queueremoval(6187);
	queueremoval(6188);
	queueremoval(2958);
	queueremoval(6189);
	queueremoval(6190);
	queueremoval(6191);
	queueremoval(6192);
	queueremoval(6193);
	queueremoval(6194);
	queueremoval(6195);
	queueremoval(6196);
	queueremoval(2812);
	queueremoval(3765);
	queueremoval(4011);
	queueremoval(3993);
	queueremoval(3618);
	queueremoval(3621);
	queueremoval(3624);
	queueremoval(3845);
	queueremoval(3627);
	queueremoval(3883);
	queueremoval(3955);
	queueremoval(3630);
	queueremoval(3633);
	queueremoval(3636);
	queueremoval(3639);
	queueremoval(3714);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x5370
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhp,retrieveres(5679),retrieveres(5680),retrieveres(2911),retrieveres(2777),retrieveres(4177),retrieveres(2920),retrieveres(3742),retrieveres(5681),retrieveres(5682),retrieveres(3915),retrieveres(5683),retrieveres(5684),retrieveres(3695),retrieveres(3471),retrieveres(5685),retrieveres(3967),retrieveres(5686),retrieveres(5687),retrieveres(3971),retrieveres(5688),retrieveres(5689),retrieveres(3918),retrieveres(3983),retrieveres(5690),retrieveres(3924),retrieveres(5691),retrieveres(5692),retrieveres(3929),retrieveres(3990)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4],transarray[6],transarray[7],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],NULL,transarray[7],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],NULL,transarray[2],transarray[7],transarray[4],transarray[9],transarray[9],NULL,transarray[2]},NULL,30),2,1,1);
	queueremoval(5679);
	queueremoval(5680);
	queueremoval(2911);
	queueremoval(2777);
	queueremoval(4177);
	queueremoval(2920);
	queueremoval(3742);
	queueremoval(5681);
	queueremoval(5682);
	queueremoval(3915);
	queueremoval(5683);
	queueremoval(5684);
	queueremoval(3695);
	queueremoval(3471);
	queueremoval(5685);
	queueremoval(3967);
	queueremoval(5686);
	queueremoval(5687);
	queueremoval(3971);
	queueremoval(5688);
	queueremoval(5689);
	queueremoval(3918);
	queueremoval(3983);
	queueremoval(5690);
	queueremoval(3924);
	queueremoval(5691);
	queueremoval(5692);
	queueremoval(3929);
	queueremoval(3990);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7198
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3404),retrieveres(6001),retrieveres(6002),retrieveres(6003),retrieveres(2964),retrieveres(6004),retrieveres(6005),retrieveres(6006),retrieveres(6007),retrieveres(6008),retrieveres(6009),retrieveres(6010),retrieveres(6011),ghuhc,retrieveres(2808),retrieveres(3816),retrieveres(3769),retrieveres(3820),retrieveres(4016),retrieveres(3824),retrieveres(3931),retrieveres(3581),retrieveres(3841),retrieveres(3943),retrieveres(3828),retrieveres(3959),retrieveres(3584),retrieveres(3587),retrieveres(3304),retrieveres(3590)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[2],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[6],transarray[6],transarray[7],transarray[6]},NULL,30),2,1,1);
	queueremoval(3404);
	queueremoval(6001);
	queueremoval(6002);
	queueremoval(6003);
	queueremoval(2964);
	queueremoval(6004);
	queueremoval(6005);
	queueremoval(6006);
	queueremoval(6007);
	queueremoval(6008);
	queueremoval(6009);
	queueremoval(6010);
	queueremoval(6011);
	queueremoval(2808);
	queueremoval(3816);
	queueremoval(3769);
	queueremoval(3820);
	queueremoval(4016);
	queueremoval(3824);
	queueremoval(3931);
	queueremoval(3581);
	queueremoval(3841);
	queueremoval(3943);
	queueremoval(3828);
	queueremoval(3959);
	queueremoval(3584);
	queueremoval(3587);
	queueremoval(3304);
	queueremoval(3590);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8835
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucp,retrieveres(3189),retrieveres(6069),retrieveres(6070),retrieveres(2761),retrieveres(2971),retrieveres(6071),retrieveres(6072),retrieveres(3474),retrieveres(6073),retrieveres(6074),retrieveres(3699),retrieveres(3788),retrieveres(3145),retrieveres(6075),retrieveres(6076),retrieveres(6077),retrieveres(3703),retrieveres(6078),retrieveres(6079),retrieveres(3878),retrieveres(3874),retrieveres(6080),retrieveres(6081),retrieveres(3934),retrieveres(6082),retrieveres(6083),retrieveres(3882),retrieveres(3944)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,transarray[6],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[4],NULL,NULL,transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],NULL,transarray[2],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],NULL,transarray[2]},NULL,29),2,1,1);
	queueremoval(3189);
	queueremoval(6069);
	queueremoval(6070);
	queueremoval(2761);
	queueremoval(2971);
	queueremoval(6071);
	queueremoval(6072);
	queueremoval(3474);
	queueremoval(6073);
	queueremoval(6074);
	queueremoval(3699);
	queueremoval(3788);
	queueremoval(3145);
	queueremoval(6075);
	queueremoval(6076);
	queueremoval(6077);
	queueremoval(3703);
	queueremoval(6078);
	queueremoval(6079);
	queueremoval(3878);
	queueremoval(3874);
	queueremoval(6080);
	queueremoval(6081);
	queueremoval(3934);
	queueremoval(6082);
	queueremoval(6083);
	queueremoval(3882);
	queueremoval(3944);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x7129
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcp,retrieveres(3182),retrieveres(5863),retrieveres(2843),retrieveres(5864),retrieveres(2970),retrieveres(3781),retrieveres(3747),retrieveres(5865),retrieveres(3785),retrieveres(3963),retrieveres(5866),retrieveres(3572),retrieveres(5867),retrieveres(3406),retrieveres(5868),retrieveres(3793),retrieveres(3997),retrieveres(5869),retrieveres(5870),retrieveres(3873),retrieveres(3877),retrieveres(2846),retrieveres(3800),retrieveres(3868),retrieveres(5871),retrieveres(5872),retrieveres(3942),retrieveres(3881)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7],transarray[5],transarray[9],transarray[9],transarray[9],transarray[4],transarray[9],transarray[9],transarray[4],transarray[9],transarray[4],transarray[2],transarray[5],transarray[9],transarray[9],transarray[4],transarray[4],transarray[2],NULL,transarray[6],transarray[9],transarray[9],transarray[4],transarray[4],transarray[2],NULL},NULL,29),2,1,1);
	queueremoval(3182);
	queueremoval(5863);
	queueremoval(2843);
	queueremoval(5864);
	queueremoval(2970);
	queueremoval(3781);
	queueremoval(3747);
	queueremoval(5865);
	queueremoval(3785);
	queueremoval(3963);
	queueremoval(5866);
	queueremoval(3572);
	queueremoval(5867);
	queueremoval(3406);
	queueremoval(5868);
	queueremoval(3793);
	queueremoval(3997);
	queueremoval(5869);
	queueremoval(5870);
	queueremoval(3873);
	queueremoval(3877);
	queueremoval(2846);
	queueremoval(3800);
	queueremoval(3868);
	queueremoval(5871);
	queueremoval(5872);
	queueremoval(3942);
	queueremoval(3881);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x14622
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4088),retrieveres(6792),retrieveres(6793),retrieveres(6794),retrieveres(2967),retrieveres(6795),retrieveres(6796),retrieveres(6797),retrieveres(6798),retrieveres(6799),retrieveres(6800),retrieveres(6801),retrieveres(6802),ghucc,retrieveres(2825),retrieveres(3446),retrieveres(3317),retrieveres(3448),retrieveres(3729),retrieveres(3450),retrieveres(3502),retrieveres(3583),retrieveres(3843),retrieveres(3946),retrieveres(3452),retrieveres(3454),retrieveres(3586),retrieveres(3458),retrieveres(3592)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[11],transarray[9],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[6],transarray[6],transarray[6],transarray[7],transarray[7],transarray[6],transarray[7],transarray[6]},NULL,29),2,1,1);
	queueremoval(4088);
	queueremoval(6792);
	queueremoval(6793);
	queueremoval(6794);
	queueremoval(2967);
	queueremoval(6795);
	queueremoval(6796);
	queueremoval(6797);
	queueremoval(6798);
	queueremoval(6799);
	queueremoval(6800);
	queueremoval(6801);
	queueremoval(6802);
	queueremoval(2825);
	queueremoval(3446);
	queueremoval(3317);
	queueremoval(3448);
	queueremoval(3729);
	queueremoval(3450);
	queueremoval(3502);
	queueremoval(3583);
	queueremoval(3843);
	queueremoval(3946);
	queueremoval(3452);
	queueremoval(3454);
	queueremoval(3586);
	queueremoval(3458);
	queueremoval(3592);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x12672
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2886),retrieveres(2887),retrieveres(2910),fhc,retrieveres(6587),retrieveres(6588),retrieveres(6589),retrieveres(6590),retrieveres(6591),retrieveres(6592),retrieveres(6593),retrieveres(6594),retrieveres(6595),retrieveres(6596),retrieveres(6597),retrieveres(6598),retrieveres(6599),retrieveres(6600),retrieveres(6601),retrieveres(6602),retrieveres(6603),retrieveres(6604),retrieveres(6605),retrieveres(6606),retrieveres(6607),retrieveres(6608),retrieveres(6609)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x14623
	pushlhs(t2_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2886),retrieveres(2887),retrieveres(2910),fhc,retrieveres(6587),retrieveres(6588),retrieveres(6589),retrieveres(6590),retrieveres(6591),retrieveres(6592),retrieveres(6593),retrieveres(6594),retrieveres(6595),retrieveres(6596),retrieveres(6597),retrieveres(6598),retrieveres(6599),retrieveres(6600),retrieveres(6601),retrieveres(6602),retrieveres(6603),retrieveres(6604),retrieveres(6605),retrieveres(6606),retrieveres(6607),retrieveres(6608),retrieveres(6609)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x18650
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2886),retrieveres(2887),retrieveres(2910),fhc,retrieveres(6587),retrieveres(6588),retrieveres(6589),retrieveres(6590),retrieveres(6591),retrieveres(6592),retrieveres(6593),retrieveres(6594),retrieveres(6595),retrieveres(6596),retrieveres(6597),retrieveres(6598),retrieveres(6599),retrieveres(6600),retrieveres(6601),retrieveres(6602),retrieveres(6603),retrieveres(6604),retrieveres(6605),retrieveres(6606),retrieveres(6607),retrieveres(6608),retrieveres(6609)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	queueremoval(2886);
	queueremoval(2887);
	queueremoval(2910);
	queueremoval(6587);
	queueremoval(6588);
	queueremoval(6589);
	queueremoval(6590);
	queueremoval(6591);
	queueremoval(6592);
	queueremoval(6593);
	queueremoval(6594);
	queueremoval(6595);
	queueremoval(6596);
	queueremoval(6597);
	queueremoval(6598);
	queueremoval(6599);
	queueremoval(6600);
	queueremoval(6601);
	queueremoval(6602);
	queueremoval(6603);
	queueremoval(6604);
	queueremoval(6605);
	queueremoval(6606);
	queueremoval(6607);
	queueremoval(6608);
	queueremoval(6609);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x10796
	pushlhs(arraytranspose(t2_10,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2883),retrieveres(6102),retrieveres(6103),retrieveres(6104),retrieveres(6105),retrieveres(6106),retrieveres(6107),retrieveres(6108),retrieveres(2884),retrieveres(6109),retrieveres(6110),retrieveres(6111),retrieveres(6112),retrieveres(6113),retrieveres(6114),retrieveres(6115),retrieveres(6116),retrieveres(6117),retrieveres(6118),retrieveres(6119),retrieveres(6120),retrieveres(6121),retrieveres(2924),retrieveres(6122),retrieveres(6123),retrieveres(6124)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x16313
	pushlhs(arraytranspose(t2_1,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2883),retrieveres(6102),retrieveres(6103),retrieveres(6104),retrieveres(6105),retrieveres(6106),retrieveres(6107),retrieveres(6108),retrieveres(2884),retrieveres(6109),retrieveres(6110),retrieveres(6111),retrieveres(6112),retrieveres(6113),retrieveres(6114),retrieveres(6115),retrieveres(6116),retrieveres(6117),retrieveres(6118),retrieveres(6119),retrieveres(6120),retrieveres(6121),retrieveres(2924),retrieveres(6122),retrieveres(6123),retrieveres(6124)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x18579
	pushlhs(arraytranspose(t2_37,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2883),retrieveres(6102),retrieveres(6103),retrieveres(6104),retrieveres(6105),retrieveres(6106),retrieveres(6107),retrieveres(6108),retrieveres(2884),retrieveres(6109),retrieveres(6110),retrieveres(6111),retrieveres(6112),retrieveres(6113),retrieveres(6114),retrieveres(6115),retrieveres(6116),retrieveres(6117),retrieveres(6118),retrieveres(6119),retrieveres(6120),retrieveres(6121),retrieveres(2924),retrieveres(6122),retrieveres(6123),retrieveres(6124)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	queueremoval(2924);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x10797
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2879),retrieveres(5721),retrieveres(5722),retrieveres(5723),retrieveres(5724),retrieveres(5725),retrieveres(5726),retrieveres(5727),retrieveres(2880),retrieveres(5729),retrieveres(5730),retrieveres(5731),retrieveres(5732),retrieveres(5733),retrieveres(5734),retrieveres(5735),retrieveres(5736),retrieveres(5737),retrieveres(5740),retrieveres(5741),retrieveres(5742),retrieveres(5743),retrieveres(2954),retrieveres(5745),retrieveres(5746),retrieveres(5747)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x16314
	leftlookupandpush(7372,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2879),retrieveres(5721),retrieveres(5722),retrieveres(5723),retrieveres(5724),retrieveres(5725),retrieveres(5726),retrieveres(5727),retrieveres(2880),retrieveres(5729),retrieveres(5730),retrieveres(5731),retrieveres(5732),retrieveres(5733),retrieveres(5734),retrieveres(5735),retrieveres(5736),retrieveres(5737),retrieveres(5740),retrieveres(5741),retrieveres(5742),retrieveres(5743),retrieveres(2954),retrieveres(5745),retrieveres(5746),retrieveres(5747)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x18580
	leftlookupandpush(7373,t2_37,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2879),retrieveres(5721),retrieveres(5722),retrieveres(5723),retrieveres(5724),retrieveres(5725),retrieveres(5726),retrieveres(5727),retrieveres(2880),retrieveres(5729),retrieveres(5730),retrieveres(5731),retrieveres(5732),retrieveres(5733),retrieveres(5734),retrieveres(5735),retrieveres(5736),retrieveres(5737),retrieveres(5740),retrieveres(5741),retrieveres(5742),retrieveres(5743),retrieveres(2954),retrieveres(5745),retrieveres(5746),retrieveres(5747)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,27),0,1,1);
	queueremoval(2954);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x7209
	pushlhs(arraytranspose(t2_1,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2881),retrieveres(2882),retrieveres(2930),fhc,retrieveres(6012),retrieveres(6013),retrieveres(6014),retrieveres(6015),retrieveres(6016),retrieveres(6017),retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032),retrieveres(6033),retrieveres(6034)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8917
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2881),retrieveres(2882),retrieveres(2930),fhc,retrieveres(6012),retrieveres(6013),retrieveres(6014),retrieveres(6015),retrieveres(6016),retrieveres(6017),retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032),retrieveres(6033),retrieveres(6034)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x10875
	pushlhs(arraytranspose(t2_4,transarray[13],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2881),retrieveres(2882),retrieveres(2930),fhc,retrieveres(6012),retrieveres(6013),retrieveres(6014),retrieveres(6015),retrieveres(6016),retrieveres(6017),retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032),retrieveres(6033),retrieveres(6034)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x12681
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2881),retrieveres(2882),retrieveres(2930),fhc,retrieveres(6012),retrieveres(6013),retrieveres(6014),retrieveres(6015),retrieveres(6016),retrieveres(6017),retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032),retrieveres(6033),retrieveres(6034)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x14633
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2881),retrieveres(2882),retrieveres(2930),fhc,retrieveres(6012),retrieveres(6013),retrieveres(6014),retrieveres(6015),retrieveres(6016),retrieveres(6017),retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032),retrieveres(6033),retrieveres(6034)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x18661
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2881),retrieveres(2882),retrieveres(2930),fhc,retrieveres(6012),retrieveres(6013),retrieveres(6014),retrieveres(6015),retrieveres(6016),retrieveres(6017),retrieveres(6018),retrieveres(6019),retrieveres(6020),retrieveres(6021),retrieveres(6022),retrieveres(6023),retrieveres(6024),retrieveres(6025),retrieveres(6026),retrieveres(6027),retrieveres(6028),retrieveres(6029),retrieveres(6030),retrieveres(6031),retrieveres(6032),retrieveres(6033),retrieveres(6034)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,27),0,1,1);
	queueremoval(2881);
	queueremoval(2882);
	queueremoval(2930);
	queueremoval(6012);
	queueremoval(6013);
	queueremoval(6014);
	queueremoval(6015);
	queueremoval(6016);
	queueremoval(6017);
	queueremoval(6018);
	queueremoval(6019);
	queueremoval(6020);
	queueremoval(6021);
	queueremoval(6022);
	queueremoval(6023);
	queueremoval(6024);
	queueremoval(6025);
	queueremoval(6026);
	queueremoval(6027);
	queueremoval(6028);
	queueremoval(6029);
	queueremoval(6030);
	queueremoval(6031);
	queueremoval(6032);
	queueremoval(6033);
	queueremoval(6034);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x7145
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3019),retrieveres(2758),retrieveres(4346),retrieveres(3037),retrieveres(4434),retrieveres(2934),retrieveres(4371),retrieveres(4189),retrieveres(3838),retrieveres(4603),retrieveres(4034),retrieveres(3964),retrieveres(3183),retrieveres(4311),retrieveres(4332),retrieveres(4375),retrieveres(3184),retrieveres(4122),retrieveres(3331),retrieveres(5877),retrieveres(5878),retrieveres(5879),retrieveres(4186),retrieveres(3386),retrieveres(5880)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[12],transarray[15],transarray[15],transarray[15],transarray[20],transarray[15],transarray[15],transarray[19],transarray[19],transarray[19],transarray[15],transarray[15],transarray[19]},NULL,25),0,0,1);
	queueremoval(3019);
	queueremoval(2758);
	queueremoval(4346);
	queueremoval(3037);
	queueremoval(4434);
	queueremoval(2934);
	queueremoval(4371);
	queueremoval(4189);
	queueremoval(3838);
	queueremoval(4603);
	queueremoval(4034);
	queueremoval(3964);
	queueremoval(3183);
	queueremoval(4311);
	queueremoval(4332);
	queueremoval(4375);
	queueremoval(3184);
	queueremoval(4122);
	queueremoval(3331);
	queueremoval(5877);
	queueremoval(5878);
	queueremoval(5879);
	queueremoval(4186);
	queueremoval(3386);
	queueremoval(5880);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x12651
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2885),retrieveres(2908),fcc,retrieveres(6536),retrieveres(6537),retrieveres(6538),retrieveres(6539),retrieveres(6540),retrieveres(6541),retrieveres(6542),retrieveres(6543),retrieveres(6544),retrieveres(6545),retrieveres(6546),retrieveres(6547),retrieveres(6548),retrieveres(6549),retrieveres(6550),retrieveres(6551),retrieveres(6552),retrieveres(6553),retrieveres(6554),retrieveres(6555),retrieveres(6556),retrieveres(6557),retrieveres(6558)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x14589
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2885),retrieveres(2908),fcc,retrieveres(6536),retrieveres(6537),retrieveres(6538),retrieveres(6539),retrieveres(6540),retrieveres(6541),retrieveres(6542),retrieveres(6543),retrieveres(6544),retrieveres(6545),retrieveres(6546),retrieveres(6547),retrieveres(6548),retrieveres(6549),retrieveres(6550),retrieveres(6551),retrieveres(6552),retrieveres(6553),retrieveres(6554),retrieveres(6555),retrieveres(6556),retrieveres(6557),retrieveres(6558)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,26),0,1,1);
	queueremoval(2885);
	queueremoval(2908);
	queueremoval(6536);
	queueremoval(6537);
	queueremoval(6538);
	queueremoval(6539);
	queueremoval(6540);
	queueremoval(6541);
	queueremoval(6542);
	queueremoval(6543);
	queueremoval(6544);
	queueremoval(6545);
	queueremoval(6546);
	queueremoval(6547);
	queueremoval(6548);
	queueremoval(6549);
	queueremoval(6550);
	queueremoval(6551);
	queueremoval(6552);
	queueremoval(6553);
	queueremoval(6554);
	queueremoval(6555);
	queueremoval(6556);
	queueremoval(6557);
	queueremoval(6558);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x8844
	leftlookupandpush(2923,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2883),retrieveres(6102),retrieveres(6103),retrieveres(6104),retrieveres(6105),retrieveres(6106),retrieveres(6107),retrieveres(6108),retrieveres(2884),retrieveres(6109),retrieveres(6110),retrieveres(6111),retrieveres(6112),retrieveres(6113),retrieveres(6114),retrieveres(6115),retrieveres(6116),retrieveres(6117),retrieveres(6118),retrieveres(6119),retrieveres(6120),retrieveres(6121),retrieveres(6122),retrieveres(6123),retrieveres(6124)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,26),0,1,1);
	queueremoval(2883);
	queueremoval(6102);
	queueremoval(6103);
	queueremoval(6104);
	queueremoval(6105);
	queueremoval(6106);
	queueremoval(6107);
	queueremoval(6108);
	queueremoval(2884);
	queueremoval(6109);
	queueremoval(6110);
	queueremoval(6111);
	queueremoval(6112);
	queueremoval(6113);
	queueremoval(6114);
	queueremoval(6115);
	queueremoval(6116);
	queueremoval(6117);
	queueremoval(6118);
	queueremoval(6119);
	queueremoval(6120);
	queueremoval(6121);
	queueremoval(6122);
	queueremoval(6123);
	queueremoval(6124);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7139
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2879),retrieveres(5721),retrieveres(5722),retrieveres(5723),retrieveres(5724),retrieveres(5725),retrieveres(5726),retrieveres(5727),retrieveres(2880),retrieveres(5729),retrieveres(5730),retrieveres(5731),retrieveres(5732),retrieveres(5733),retrieveres(5734),retrieveres(5735),retrieveres(5736),retrieveres(5737),retrieveres(5740),retrieveres(5741),retrieveres(5742),retrieveres(5743),retrieveres(5745),retrieveres(5746),retrieveres(5747)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x14552
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fup,retrieveres(2879),retrieveres(5721),retrieveres(5722),retrieveres(5723),retrieveres(5724),retrieveres(5725),retrieveres(5726),retrieveres(5727),retrieveres(2880),retrieveres(5729),retrieveres(5730),retrieveres(5731),retrieveres(5732),retrieveres(5733),retrieveres(5734),retrieveres(5735),retrieveres(5736),retrieveres(5737),retrieveres(5740),retrieveres(5741),retrieveres(5742),retrieveres(5743),retrieveres(5745),retrieveres(5746),retrieveres(5747)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,26),0,1,1);
	queueremoval(2879);
	queueremoval(5721);
	queueremoval(5722);
	queueremoval(5723);
	queueremoval(5724);
	queueremoval(5725);
	queueremoval(5726);
	queueremoval(5727);
	queueremoval(2880);
	queueremoval(5729);
	queueremoval(5730);
	queueremoval(5731);
	queueremoval(5732);
	queueremoval(5733);
	queueremoval(5734);
	queueremoval(5735);
	queueremoval(5736);
	queueremoval(5737);
	queueremoval(5740);
	queueremoval(5741);
	queueremoval(5742);
	queueremoval(5743);
	queueremoval(5745);
	queueremoval(5746);
	queueremoval(5747);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x7177
	leftlookupandpush(3001,t2_10,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2912),retrieveres(2927),fcc,retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960),retrieveres(5961),retrieveres(5962),retrieveres(5963),retrieveres(5964),retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(5972),retrieveres(5973),retrieveres(5974)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8884
	leftlookupandpush(3002,t2_12,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2912),retrieveres(2927),fcc,retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960),retrieveres(5961),retrieveres(5962),retrieveres(5963),retrieveres(5964),retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(5972),retrieveres(5973),retrieveres(5974)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10836
	leftlookupandpush(3003,t2_13,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2912),retrieveres(2927),fcc,retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960),retrieveres(5961),retrieveres(5962),retrieveres(5963),retrieveres(5964),retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(5972),retrieveres(5973),retrieveres(5974)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x12660
	leftlookupandpush(3004,t2_36,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2912),retrieveres(2927),fcc,retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960),retrieveres(5961),retrieveres(5962),retrieveres(5963),retrieveres(5964),retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(5972),retrieveres(5973),retrieveres(5974)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,26),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x14599
	leftlookupandpush(3005,t2_37,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2912),retrieveres(2927),fcc,retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5955),retrieveres(5956),retrieveres(5957),retrieveres(5958),retrieveres(5959),retrieveres(5960),retrieveres(5961),retrieveres(5962),retrieveres(5963),retrieveres(5964),retrieveres(5965),retrieveres(5966),retrieveres(5967),retrieveres(5968),retrieveres(5969),retrieveres(5970),retrieveres(5971),retrieveres(5972),retrieveres(5973),retrieveres(5974)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18]},NULL,26),0,1,1);
	queueremoval(2912);
	queueremoval(2927);
	queueremoval(5955);
	queueremoval(5956);
	queueremoval(5957);
	queueremoval(5958);
	queueremoval(5959);
	queueremoval(5960);
	queueremoval(5961);
	queueremoval(5965);
	queueremoval(5966);
	queueremoval(5967);
	queueremoval(5968);
	queueremoval(5969);
	queueremoval(5970);
	queueremoval(5971);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x10793
	leftlookupandpush(2997,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(2915),retrieveres(6089),retrieveres(6090),retrieveres(6091),retrieveres(6242),retrieveres(6243),retrieveres(6244),retrieveres(6245),retrieveres(6092),retrieveres(6093),retrieveres(6094),retrieveres(6246),retrieveres(6247),retrieveres(6248),retrieveres(6249),retrieveres(6250),retrieveres(6251),retrieveres(6252),retrieveres(6253),retrieveres(6254),retrieveres(6255),retrieveres(6095),retrieveres(6096),retrieveres(6097)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x16310
	leftlookupandpush(2999,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(2915),retrieveres(6089),retrieveres(6090),retrieveres(6091),retrieveres(6242),retrieveres(6243),retrieveres(6244),retrieveres(6245),retrieveres(6092),retrieveres(6093),retrieveres(6094),retrieveres(6246),retrieveres(6247),retrieveres(6248),retrieveres(6249),retrieveres(6250),retrieveres(6251),retrieveres(6252),retrieveres(6253),retrieveres(6254),retrieveres(6255),retrieveres(6095),retrieveres(6096),retrieveres(6097)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	queueremoval(2915);
	queueremoval(6242);
	queueremoval(6243);
	queueremoval(6244);
	queueremoval(6245);
	queueremoval(6246);
	queueremoval(6247);
	queueremoval(6248);
	queueremoval(6249);
	queueremoval(6250);
	queueremoval(6251);
	queueremoval(6252);
	queueremoval(6253);
	queueremoval(6254);
	queueremoval(6255);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x10794
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(2935),retrieveres(5710),retrieveres(5711),retrieveres(5712),retrieveres(6256),retrieveres(6257),retrieveres(6258),retrieveres(6259),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(6260),retrieveres(6261),retrieveres(6262),retrieveres(6263),retrieveres(6264),retrieveres(6265),retrieveres(6266),retrieveres(6267),retrieveres(6268),retrieveres(6269),retrieveres(5716),retrieveres(5717),retrieveres(5718)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x16311
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(2935),retrieveres(5710),retrieveres(5711),retrieveres(5712),retrieveres(6256),retrieveres(6257),retrieveres(6258),retrieveres(6259),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(6260),retrieveres(6261),retrieveres(6262),retrieveres(6263),retrieveres(6264),retrieveres(6265),retrieveres(6266),retrieveres(6267),retrieveres(6268),retrieveres(6269),retrieveres(5716),retrieveres(5717),retrieveres(5718)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,25),0,1,1);
	queueremoval(2935);
	queueremoval(6256);
	queueremoval(6257);
	queueremoval(6258);
	queueremoval(6259);
	queueremoval(6260);
	queueremoval(6261);
	queueremoval(6262);
	queueremoval(6263);
	queueremoval(6264);
	queueremoval(6265);
	queueremoval(6266);
	queueremoval(6267);
	queueremoval(6268);
	queueremoval(6269);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x7172
	leftlookupandpush(7194,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781),retrieveres(3054),gpchu,retrieveres(782),retrieveres(5943),retrieveres(1323),retrieveres(5944),retrieveres(1325),retrieveres(5945),retrieveres(1056),retrieveres(5946),retrieveres(1328),retrieveres(5947),retrieveres(1330),retrieveres(5948),retrieveres(3890),retrieveres(5949),retrieveres(5950),retrieveres(5951)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[20],transarray[19],transarray[19],transarray[19]},NULL,20),1,0,1);
	queueremoval(3054);
	queueremoval(5943);
	queueremoval(1323);
	queueremoval(5944);
	queueremoval(1325);
	queueremoval(5945);
	queueremoval(5946);
	queueremoval(1328);
	queueremoval(5947);
	queueremoval(1330);
	queueremoval(5948);
	queueremoval(3890);
	queueremoval(5949);
	queueremoval(5950);
	queueremoval(5951);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7171
	leftlookupandpush(7198,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5498),retrieveres(4155),retrieveres(3053),gapchu,retrieveres(4156),retrieveres(5930),retrieveres(5931),retrieveres(5932),retrieveres(5933),retrieveres(5934),retrieveres(3165),retrieveres(5935),retrieveres(5936),retrieveres(5937),retrieveres(5938),retrieveres(5939),retrieveres(3186),retrieveres(5940),retrieveres(5941),retrieveres(5942)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,20),1,1,1);
	queueremoval(3053);
	queueremoval(5930);
	queueremoval(5931);
	queueremoval(5932);
	queueremoval(5933);
	queueremoval(5934);
	queueremoval(5935);
	queueremoval(5936);
	queueremoval(5937);
	queueremoval(5938);
	queueremoval(5939);
	queueremoval(3186);
	queueremoval(5940);
	queueremoval(5941);
	queueremoval(5942);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14593
	leftlookupandpush(7399,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3229),retrieveres(3230),gapccu,retrieveres(6561),retrieveres(6737),retrieveres(6738),retrieveres(6739),retrieveres(6740),retrieveres(6741),retrieveres(6562),retrieveres(6742),retrieveres(6743),retrieveres(6744),retrieveres(6745),retrieveres(6746),retrieveres(3253),retrieveres(6747),retrieveres(6748),retrieveres(6749),retrieveres(6750)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],NULL,NULL,NULL,NULL,NULL,transarray[6],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,20),1,1,1);
	queueremoval(6737);
	queueremoval(6738);
	queueremoval(6739);
	queueremoval(6740);
	queueremoval(6741);
	queueremoval(6742);
	queueremoval(6743);
	queueremoval(6744);
	queueremoval(6745);
	queueremoval(6746);
	queueremoval(3253);
	queueremoval(6747);
	queueremoval(6748);
	queueremoval(6749);
	queueremoval(6750);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14594
	leftlookupandpush(7398,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2255),retrieveres(2256),gpccu,retrieveres(2064),retrieveres(6751),retrieveres(6752),retrieveres(6753),retrieveres(6754),retrieveres(6755),retrieveres(2065),retrieveres(6756),retrieveres(6757),retrieveres(6758),retrieveres(6759),retrieveres(6760),retrieveres(3504),retrieveres(6761),retrieveres(6762),retrieveres(6763),retrieveres(6764)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[14],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[14],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,20),1,0,1);
	queueremoval(6751);
	queueremoval(6752);
	queueremoval(6753);
	queueremoval(6754);
	queueremoval(6755);
	queueremoval(6756);
	queueremoval(6757);
	queueremoval(6758);
	queueremoval(6759);
	queueremoval(6760);
	queueremoval(3504);
	queueremoval(6761);
	queueremoval(6762);
	queueremoval(6763);
	queueremoval(6764);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x1799
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5189),retrieveres(2900),retrieveres(5063),retrieveres(5064),retrieveres(5190),retrieveres(5191),retrieveres(5192),retrieveres(5193),retrieveres(5194),retrieveres(5195),retrieveres(5065),retrieveres(5066),retrieveres(5196),retrieveres(5197),retrieveres(5198),retrieveres(5199),retrieveres(5200)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(5189);
	queueremoval(2900);
	queueremoval(5190);
	queueremoval(5191);
	queueremoval(5192);
	queueremoval(5193);
	queueremoval(5194);
	queueremoval(5195);
	queueremoval(5196);
	queueremoval(5197);
	queueremoval(5198);
	queueremoval(5199);
	queueremoval(5200);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x3737
	leftlookupandpush(5951,t2_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5645),retrieveres(4174),gaphhp,retrieveres(4175),retrieveres(5646),retrieveres(5647),retrieveres(5648),retrieveres(5649),retrieveres(5650),retrieveres(3380),retrieveres(5651),retrieveres(5652),retrieveres(5653),retrieveres(5654),retrieveres(5655),retrieveres(5656),retrieveres(5657),retrieveres(5658)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,18),1,1,1);
	queueremoval(5645);
	queueremoval(4174);
	queueremoval(4175);
	queueremoval(5646);
	queueremoval(5647);
	queueremoval(5648);
	queueremoval(5649);
	queueremoval(5650);
	queueremoval(3380);
	queueremoval(5651);
	queueremoval(5652);
	queueremoval(5653);
	queueremoval(5654);
	queueremoval(5655);
	queueremoval(5656);
	queueremoval(5657);
	queueremoval(5658);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x18586
	leftlookupandpush(7199,t2_49,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3034),retrieveres(2907),retrieveres(6521),retrieveres(6522),retrieveres(6523),retrieveres(6524),retrieveres(6944),retrieveres(6945),retrieveres(6946),retrieveres(6947),retrieveres(6525),retrieveres(6526),retrieveres(6948),retrieveres(6949),retrieveres(6950),retrieveres(6951),retrieveres(6952)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(6944);
	queueremoval(6945);
	queueremoval(6946);
	queueremoval(6947);
	queueremoval(6948);
	queueremoval(6949);
	queueremoval(6950);
	queueremoval(6951);
	queueremoval(6952);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x18596
	leftlookupandpush(7404,t2_49,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3038),retrieveres(2925),retrieveres(5895),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(6957),retrieveres(6958),retrieveres(6959),retrieveres(6960),retrieveres(5899),retrieveres(5900),retrieveres(6961),retrieveres(6962),retrieveres(6963),retrieveres(6964),retrieveres(6965)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL},NULL,17),0,1,1);
	queueremoval(6957);
	queueremoval(6958);
	queueremoval(6959);
	queueremoval(6960);
	queueremoval(6961);
	queueremoval(6962);
	queueremoval(6963);
	queueremoval(6964);
	queueremoval(6965);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x1292
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5041),retrieveres(2855),retrieveres(5042),retrieveres(5043),retrieveres(5044),retrieveres(5045),retrieveres(5046),retrieveres(4651),retrieveres(4652),retrieveres(5047),retrieveres(5048),retrieveres(5049),retrieveres(5050),retrieveres(5051),retrieveres(5052),retrieveres(5053)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(5041);
	queueremoval(2855);
	queueremoval(5042);
	queueremoval(5043);
	queueremoval(5044);
	queueremoval(5045);
	queueremoval(5046);
	queueremoval(5047);
	queueremoval(5048);
	queueremoval(5049);
	queueremoval(5050);
	queueremoval(5051);
	queueremoval(5052);
	queueremoval(5053);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x820
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3025),retrieveres(2892),retrieveres(4741),retrieveres(4742),retrieveres(4976),retrieveres(4977),retrieveres(4978),retrieveres(4979),retrieveres(4980),retrieveres(4981),retrieveres(4743),retrieveres(4744),retrieveres(4982),retrieveres(4983),retrieveres(4984),retrieveres(4985)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(2892);
	queueremoval(4976);
	queueremoval(4977);
	queueremoval(4978);
	queueremoval(4979);
	queueremoval(4980);
	queueremoval(4981);
	queueremoval(4982);
	queueremoval(4983);
	queueremoval(4984);
	queueremoval(4985);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x10830
	leftlookupandpush(7400,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6161),retrieveres(6162),retrieveres(4061),gauchu,retrieveres(3219),retrieveres(6373),retrieveres(6374),retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),1,1,1);
	queueremoval(4061);
	queueremoval(6373);
	queueremoval(6374);
	queueremoval(6375);
	queueremoval(6376);
	queueremoval(6377);
	queueremoval(6378);
	queueremoval(6379);
	queueremoval(6380);
	queueremoval(6381);
	queueremoval(6382);
	queueremoval(6383);
	queueremoval(6384);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x10831
	leftlookupandpush(7401,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1502),retrieveres(1503),retrieveres(4062),guchu,retrieveres(4007),retrieveres(6385),retrieveres(6386),retrieveres(6387),retrieveres(6388),retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6395),retrieveres(6396)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,17),1,0,1);
	queueremoval(4062);
	queueremoval(6385);
	queueremoval(6386);
	queueremoval(6387);
	queueremoval(6388);
	queueremoval(6389);
	queueremoval(6390);
	queueremoval(6391);
	queueremoval(6392);
	queueremoval(6393);
	queueremoval(6394);
	queueremoval(6395);
	queueremoval(6396);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3729
	leftlookupandpush(5658,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5584),retrieveres(4169),gaphhp,retrieveres(4170),retrieveres(5585),retrieveres(5586),retrieveres(5587),retrieveres(5588),retrieveres(5589),retrieveres(3378),retrieveres(5590),retrieveres(5591),retrieveres(5592),retrieveres(5593),retrieveres(5594),retrieveres(5595),retrieveres(5596)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,17),1,1,1);
	queueremoval(5585);
	queueremoval(5586);
	queueremoval(5587);
	queueremoval(5588);
	queueremoval(5589);
	queueremoval(5590);
	queueremoval(5591);
	queueremoval(5592);
	queueremoval(5593);
	queueremoval(5594);
	queueremoval(5595);
	queueremoval(5596);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7126
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(5678),retrieveres(4176),retrieveres(4342),retrieveres(5849),retrieveres(5850),retrieveres(5851),retrieveres(5852),retrieveres(5853),retrieveres(5854),retrieveres(5855),retrieveres(5856),retrieveres(5857),retrieveres(5858),retrieveres(5859),retrieveres(5860),retrieveres(5861)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[7],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,17),2,1,1);
	queueremoval(5849);
	queueremoval(5850);
	queueremoval(5851);
	queueremoval(5852);
	queueremoval(5853);
	queueremoval(5854);
	queueremoval(5855);
	queueremoval(5856);
	queueremoval(5857);
	queueremoval(5858);
	queueremoval(5859);
	queueremoval(5860);
	queueremoval(5861);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x10803
	leftlookupandpush(7405,t2_49,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3026),retrieveres(2869),retrieveres(5472),retrieveres(5473),retrieveres(6285),retrieveres(6286),retrieveres(6287),retrieveres(6288),retrieveres(6289),retrieveres(6290),retrieveres(5474),retrieveres(5475),retrieveres(6291),retrieveres(6292),retrieveres(6293),retrieveres(5476)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(6285);
	queueremoval(6286);
	queueremoval(6287);
	queueremoval(6288);
	queueremoval(6289);
	queueremoval(6290);
	queueremoval(6291);
	queueremoval(6292);
	queueremoval(6293);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x14543
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3031),retrieveres(2859),retrieveres(5325),retrieveres(5326),retrieveres(6644),retrieveres(6645),retrieveres(6646),retrieveres(5327),retrieveres(5328),retrieveres(6647),retrieveres(6648),retrieveres(6649),retrieveres(6650),retrieveres(6651),retrieveres(6652),retrieveres(5329)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),0,1,1);
	queueremoval(6644);
	queueremoval(6645);
	queueremoval(6646);
	queueremoval(6647);
	queueremoval(6648);
	queueremoval(6649);
	queueremoval(6650);
	queueremoval(6651);
	queueremoval(6652);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x3736
	leftlookupandpush(6213,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862),retrieveres(863),retrieveres(3129),gphph,retrieveres(864),retrieveres(865),retrieveres(866),retrieveres(867),retrieveres(868),retrieveres(869),retrieveres(870),retrieveres(871),retrieveres(338),retrieveres(872),retrieveres(873),retrieveres(5644)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),1,1,1);
	queueremoval(865);
	queueremoval(866);
	queueremoval(867);
	queueremoval(869);
	queueremoval(870);
	queueremoval(871);
	queueremoval(872);
	queueremoval(873);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8881
	leftlookupandpush(7184,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),retrieveres(793),retrieveres(3200),gcphu,retrieveres(794),retrieveres(1623),retrieveres(1624),retrieveres(1625),retrieveres(1057),retrieveres(1626),retrieveres(1627),retrieveres(1628),retrieveres(3079),retrieveres(1629),retrieveres(1630),retrieveres(6163)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),1,1,1);
	queueremoval(3200);
	queueremoval(1623);
	queueremoval(1624);
	queueremoval(1625);
	queueremoval(1626);
	queueremoval(1627);
	queueremoval(1628);
	queueremoval(3079);
	queueremoval(1629);
	queueremoval(1630);
	queueremoval(6163);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18614
	leftlookupandpush(7409,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2595),retrieveres(2596),guccu,retrieveres(3739),retrieveres(7031),retrieveres(7032),retrieveres(7033),retrieveres(7034),retrieveres(7035),retrieveres(7036),retrieveres(7037),retrieveres(7038),retrieveres(7039),retrieveres(7040),retrieveres(7041),retrieveres(7042)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,16),1,0,1);
	queueremoval(2595);
	queueremoval(2596);
	queueremoval(3739);
	queueremoval(7031);
	queueremoval(7032);
	queueremoval(7033);
	queueremoval(7034);
	queueremoval(7035);
	queueremoval(7036);
	queueremoval(7037);
	queueremoval(7038);
	queueremoval(7039);
	queueremoval(7040);
	queueremoval(7041);
	queueremoval(7042);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3671
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4427),retrieveres(5462),retrieveres(5463),retrieveres(3903),retrieveres(4424),retrieveres(5464),retrieveres(5465),retrieveres(5466),retrieveres(3128),retrieveres(3549),retrieveres(5467),retrieveres(5468),retrieveres(5469),retrieveres(5470),retrieveres(5471)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[5],NULL,transarray[2],NULL,transarray[2],NULL,NULL},NULL,16),1,1,1);
	queueremoval(5463);
	queueremoval(5464);
	queueremoval(5465);
	queueremoval(5466);
	queueremoval(5467);
	queueremoval(5468);
	queueremoval(5469);
	queueremoval(5470);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16377
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4511),retrieveres(3937),retrieveres(3119),retrieveres(5516),retrieveres(4338),retrieveres(3545),retrieveres(6847),retrieveres(6848),retrieveres(6849),retrieveres(6850),retrieveres(6851),retrieveres(6852),retrieveres(6853),retrieveres(6854),retrieveres(5809),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[2],transarray[16]},NULL,16),1,1,1);
	queueremoval(6847);
	queueremoval(6848);
	queueremoval(6849);
	queueremoval(6850);
	queueremoval(6851);
	queueremoval(6852);
	queueremoval(6853);
	queueremoval(6854);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20412
	leftlookupandpush(7403,t2_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3215),retrieveres(3216),gaphcp,retrieveres(6219),retrieveres(7277),retrieveres(7278),retrieveres(7279),retrieveres(7280),retrieveres(7281),retrieveres(6220),retrieveres(7282),retrieveres(7283),retrieveres(7284),retrieveres(7285),retrieveres(7286),retrieveres(7287)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],NULL,NULL,NULL,NULL,NULL,transarray[6],NULL,NULL,NULL,NULL,NULL,NULL},NULL,16),1,1,1);
	queueremoval(7277);
	queueremoval(7278);
	queueremoval(7279);
	queueremoval(7280);
	queueremoval(7281);
	queueremoval(7282);
	queueremoval(7283);
	queueremoval(7284);
	queueremoval(7285);
	queueremoval(7286);
	queueremoval(7287);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3730
	leftlookupandpush(5829,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(533),retrieveres(534),retrieveres(336),ghphp,retrieveres(535),retrieveres(536),retrieveres(537),retrieveres(538),retrieveres(539),retrieveres(540),retrieveres(541),retrieveres(542),retrieveres(1062),retrieveres(543),retrieveres(544)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,15),1,1,1);
	queueremoval(536);
	queueremoval(537);
	queueremoval(538);
	queueremoval(540);
	queueremoval(541);
	queueremoval(542);
	queueremoval(543);
	queueremoval(544);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12573
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(2818),retrieveres(2819),retrieveres(4267),retrieveres(6462),retrieveres(6463),retrieveres(6464),retrieveres(6465),retrieveres(6466),retrieveres(6467),retrieveres(6468),retrieveres(6469),retrieveres(6470),retrieveres(6471),retrieveres(6472)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,15),2,1,1);
	queueremoval(2818);
	queueremoval(2819);
	queueremoval(4267);
	queueremoval(6462);
	queueremoval(6463);
	queueremoval(6464);
	queueremoval(6465);
	queueremoval(6466);
	queueremoval(6467);
	queueremoval(6468);
	queueremoval(6469);
	queueremoval(6470);
	queueremoval(6471);
	queueremoval(6472);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3766
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4309),retrieveres(3716),retrieveres(3109),retrieveres(5669),retrieveres(4340),retrieveres(3382),retrieveres(5670),retrieveres(5671),retrieveres(5672),retrieveres(5673),retrieveres(5674),retrieveres(5675),retrieveres(5676),retrieveres(5677),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[16]},NULL,15),1,1,1);
	queueremoval(5670);
	queueremoval(5671);
	queueremoval(5672);
	queueremoval(5673);
	queueremoval(5674);
	queueremoval(5675);
	queueremoval(5676);
	queueremoval(5677);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x18624
	leftlookupandpush(7181,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6408),retrieveres(6409),gauccu,retrieveres(3220),retrieveres(7095),retrieveres(7096),retrieveres(7097),retrieveres(7098),retrieveres(7099),retrieveres(7100),retrieveres(7101),retrieveres(7102),retrieveres(7103),retrieveres(7104),retrieveres(7105)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),1,1,1);
	queueremoval(7095);
	queueremoval(7096);
	queueremoval(7097);
	queueremoval(7098);
	queueremoval(7099);
	queueremoval(7100);
	queueremoval(7101);
	queueremoval(7102);
	queueremoval(7103);
	queueremoval(7104);
	queueremoval(7105);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18625
	leftlookupandpush(7416,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2029),retrieveres(6410),gcuuc,retrieveres(3673),retrieveres(7106),retrieveres(7107),retrieveres(7108),retrieveres(7109),retrieveres(7110),retrieveres(7111),retrieveres(7112),retrieveres(7113),retrieveres(7114),retrieveres(7115),retrieveres(7116)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,15),1,0,1);
	queueremoval(7106);
	queueremoval(7107);
	queueremoval(7108);
	queueremoval(7109);
	queueremoval(7110);
	queueremoval(7111);
	queueremoval(7112);
	queueremoval(7113);
	queueremoval(7114);
	queueremoval(7115);
	queueremoval(7116);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20421
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1492),retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496),retrieveres(1779),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783),retrieveres(1784),retrieveres(1785),retrieveres(1786),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[15],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[16]},NULL,14),1,1,1);
	queueremoval(1779);
	queueremoval(1780);
	queueremoval(1781);
	queueremoval(1782);
	queueremoval(1783);
	queueremoval(1784);
	queueremoval(1785);
	queueremoval(1786);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x12576
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(2803),retrieveres(4347),retrieveres(6487),retrieveres(6488),retrieveres(6489),retrieveres(6490),retrieveres(6491),retrieveres(6492),retrieveres(6493),retrieveres(6494),retrieveres(6495),retrieveres(6496),retrieveres(6497)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],NULL,transarray[5],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[5],transarray[1],transarray[5],transarray[1],transarray[5]},NULL,14),2,1,1);
	queueremoval(2803);
	queueremoval(6488);
	queueremoval(6489);
	queueremoval(6490);
	queueremoval(6491);
	queueremoval(6492);
	queueremoval(6493);
	queueremoval(6494);
	queueremoval(6495);
	queueremoval(6496);
	queueremoval(6497);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x8840
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2863),retrieveres(5345),retrieveres(5346),retrieveres(5347),retrieveres(2864),retrieveres(5348),retrieveres(5349),retrieveres(5350),retrieveres(2989),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(2989);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x18613
	leftlookupandpush(7408,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7019),retrieveres(7020),gauccu,retrieveres(3273),retrieveres(7021),retrieveres(7022),retrieveres(7023),retrieveres(7024),retrieveres(7025),retrieveres(7026),retrieveres(7027),retrieveres(7028),retrieveres(7029),retrieveres(7030)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),1,1,1);
	queueremoval(7019);
	queueremoval(7020);
	queueremoval(3273);
	queueremoval(7021);
	queueremoval(7022);
	queueremoval(7023);
	queueremoval(7024);
	queueremoval(7025);
	queueremoval(7026);
	queueremoval(7027);
	queueremoval(7028);
	queueremoval(7029);
	queueremoval(7030);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14603
	leftlookupandpush(7167,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1470),retrieveres(3901),gpcuc,retrieveres(1334),retrieveres(6767),retrieveres(6768),retrieveres(6769),retrieveres(1471),retrieveres(6770),retrieveres(6771),retrieveres(6772),retrieveres(3507),retrieveres(6773),retrieveres(6774)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,transarray[10],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,14),1,1,1);
	queueremoval(6767);
	queueremoval(6768);
	queueremoval(6769);
	queueremoval(6770);
	queueremoval(6771);
	queueremoval(6772);
	queueremoval(3507);
	queueremoval(6773);
	queueremoval(6774);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x5466
	leftlookupandpush(7419,t2_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5832),retrieveres(5833),gauhhp,retrieveres(3181),retrieveres(5834),retrieveres(5835),retrieveres(5836),retrieveres(5837),retrieveres(5838),retrieveres(5839),retrieveres(5840),retrieveres(5841),retrieveres(5842),retrieveres(5843)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),1,1,1);
	queueremoval(5834);
	queueremoval(5835);
	queueremoval(5836);
	queueremoval(5837);
	queueremoval(5838);
	queueremoval(5839);
	queueremoval(5840);
	queueremoval(5841);
	queueremoval(5842);
	queueremoval(5843);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x10862
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3863),retrieveres(3938),retrieveres(1476),retrieveres(1477),retrieveres(3904),retrieveres(6427),retrieveres(6428),retrieveres(6429),retrieveres(6430),retrieveres(6431),retrieveres(6432),retrieveres(6433),retrieveres(6434),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[15],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[16]},NULL,14),1,1,1);
	queueremoval(6427);
	queueremoval(6428);
	queueremoval(6429);
	queueremoval(6430);
	queueremoval(6431);
	queueremoval(6432);
	queueremoval(6433);
	queueremoval(6434);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x5429
	leftlookupandpush(7389,t2_10,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2873),retrieveres(2874),retrieveres(2904),fch,retrieveres(5500),retrieveres(5501),retrieveres(5502),retrieveres(5503),retrieveres(5504),retrieveres(5505),retrieveres(5506),retrieveres(5507),retrieveres(5508),retrieveres(5509)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x16353
	leftlookupandpush(7391,t2_13,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2873),retrieveres(2874),retrieveres(2904),fch,retrieveres(5500),retrieveres(5501),retrieveres(5502),retrieveres(5503),retrieveres(5504),retrieveres(5505),retrieveres(5506),retrieveres(5507),retrieveres(5508),retrieveres(5509)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	queueremoval(2904);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5460
	leftlookupandpush(7377,t2_1,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2877),retrieveres(2878),retrieveres(2929),fhh,retrieveres(5597),retrieveres(5598),retrieveres(5599),retrieveres(5614),retrieveres(5615),retrieveres(5616),retrieveres(5631),retrieveres(5632),retrieveres(5633),retrieveres(5642)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x16387
	leftlookupandpush(7379,t2_4,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2877),retrieveres(2878),retrieveres(2929),fhh,retrieveres(5597),retrieveres(5598),retrieveres(5599),retrieveres(5614),retrieveres(5615),retrieveres(5616),retrieveres(5631),retrieveres(5632),retrieveres(5633),retrieveres(5642)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	queueremoval(2877);
	queueremoval(2878);
	queueremoval(2929);
	queueremoval(5597);
	queueremoval(5598);
	queueremoval(5599);
	queueremoval(5614);
	queueremoval(5615);
	queueremoval(5616);
	queueremoval(5631);
	queueremoval(5632);
	queueremoval(5633);
	queueremoval(5642);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5376
	leftlookupandpush(7395,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2861),retrieveres(5335),retrieveres(5336),retrieveres(5337),retrieveres(2862),retrieveres(5338),retrieveres(5339),retrieveres(5340),retrieveres(2995),retrieveres(5341),retrieveres(5342),retrieveres(5343),retrieveres(5344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7133
	leftlookupandpush(7394,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2861),retrieveres(5335),retrieveres(5336),retrieveres(5337),retrieveres(2862),retrieveres(5338),retrieveres(5339),retrieveres(5340),retrieveres(2995),retrieveres(5341),retrieveres(5342),retrieveres(5343),retrieveres(5344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(2995);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x8845
	pushlhs(t2_12,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2867),retrieveres(5406),retrieveres(5407),retrieveres(5408),retrieveres(2868),retrieveres(5414),retrieveres(5415),retrieveres(5416),retrieveres(2951),retrieveres(5430),retrieveres(5431),retrieveres(5432),retrieveres(5451)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x12601
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2867),retrieveres(5406),retrieveres(5407),retrieveres(5408),retrieveres(2868),retrieveres(5414),retrieveres(5415),retrieveres(5416),retrieveres(2951),retrieveres(5430),retrieveres(5431),retrieveres(5432),retrieveres(5451)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x20333
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2867),retrieveres(5406),retrieveres(5407),retrieveres(5408),retrieveres(2868),retrieveres(5414),retrieveres(5415),retrieveres(5416),retrieveres(2951),retrieveres(5430),retrieveres(5431),retrieveres(5432),retrieveres(5451)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(2867);
	queueremoval(5406);
	queueremoval(5407);
	queueremoval(5408);
	queueremoval(2868);
	queueremoval(5414);
	queueremoval(5415);
	queueremoval(5416);
	queueremoval(2951);
	queueremoval(5430);
	queueremoval(5431);
	queueremoval(5432);
	queueremoval(5451);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x5381
	leftlookupandpush(7375,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2865),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(2866),retrieveres(5368),retrieveres(5369),retrieveres(5370),retrieveres(2922),retrieveres(5384),retrieveres(5385),retrieveres(5386),retrieveres(5405)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7138
	leftlookupandpush(7371,t2_10,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2865),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(2866),retrieveres(5368),retrieveres(5369),retrieveres(5370),retrieveres(2922),retrieveres(5384),retrieveres(5385),retrieveres(5386),retrieveres(5405)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x12600
	pushlhs(arraytranspose(t2_36,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2865),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(2866),retrieveres(5368),retrieveres(5369),retrieveres(5370),retrieveres(2922),retrieveres(5384),retrieveres(5385),retrieveres(5386),retrieveres(5405)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x14551
	leftlookupandpush(7376,t2_37,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2865),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(2866),retrieveres(5368),retrieveres(5369),retrieveres(5370),retrieveres(2922),retrieveres(5384),retrieveres(5385),retrieveres(5386),retrieveres(5405)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x20332
	leftlookupandpush(7386,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpp,retrieveres(2865),retrieveres(5360),retrieveres(5361),retrieveres(5362),retrieveres(2866),retrieveres(5368),retrieveres(5369),retrieveres(5370),retrieveres(2922),retrieveres(5384),retrieveres(5385),retrieveres(5386),retrieveres(5405)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),0,1,1);
	queueremoval(2865);
	queueremoval(5360);
	queueremoval(5361);
	queueremoval(5362);
	queueremoval(2866);
	queueremoval(5368);
	queueremoval(5369);
	queueremoval(5370);
	queueremoval(2922);
	queueremoval(5384);
	queueremoval(5385);
	queueremoval(5386);
	queueremoval(5405);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x5419
	leftlookupandpush(7390,t2_12,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2871),retrieveres(2872),retrieveres(2906),fch,retrieveres(5488),retrieveres(5489),retrieveres(5490),retrieveres(5491),retrieveres(5492),retrieveres(5493),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(5497)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7167
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2871),retrieveres(2872),retrieveres(2906),fch,retrieveres(5488),retrieveres(5489),retrieveres(5490),retrieveres(5491),retrieveres(5492),retrieveres(5493),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(5497)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x8875
	leftlookupandpush(7393,t2_37,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2871),retrieveres(2872),retrieveres(2906),fch,retrieveres(5488),retrieveres(5489),retrieveres(5490),retrieveres(5491),retrieveres(5492),retrieveres(5493),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(5497)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x16343
	leftlookupandpush(7433,t2_13,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2871),retrieveres(2872),retrieveres(2906),fch,retrieveres(5488),retrieveres(5489),retrieveres(5490),retrieveres(5491),retrieveres(5492),retrieveres(5493),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(5497)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x20367
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2871),retrieveres(2872),retrieveres(2906),fch,retrieveres(5488),retrieveres(5489),retrieveres(5490),retrieveres(5491),retrieveres(5492),retrieveres(5493),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(5497)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	queueremoval(2906);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5453
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2875),retrieveres(2876),retrieveres(2909),fhh,retrieveres(5537),retrieveres(5538),retrieveres(5539),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5582)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7199
	pushlhs(t2_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2875),retrieveres(2876),retrieveres(2909),fhh,retrieveres(5537),retrieveres(5538),retrieveres(5539),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5582)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x8908
	pushlhs(t2_12,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2875),retrieveres(2876),retrieveres(2909),fhh,retrieveres(5537),retrieveres(5538),retrieveres(5539),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5582)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10865
	pushlhs(t2_13,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2875),retrieveres(2876),retrieveres(2909),fhh,retrieveres(5537),retrieveres(5538),retrieveres(5539),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5582)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x16380
	pushlhs(t2_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2875),retrieveres(2876),retrieveres(2909),fhh,retrieveres(5537),retrieveres(5538),retrieveres(5539),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5582)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x20397
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2875),retrieveres(2876),retrieveres(2909),fhh,retrieveres(5537),retrieveres(5538),retrieveres(5539),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5582)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,14),0,1,1);
	queueremoval(2875);
	queueremoval(2876);
	queueremoval(2909);
	queueremoval(5537);
	queueremoval(5538);
	queueremoval(5539);
	queueremoval(5554);
	queueremoval(5555);
	queueremoval(5556);
	queueremoval(5571);
	queueremoval(5572);
	queueremoval(5573);
	queueremoval(5582);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x18658
	leftlookupandpush(3913,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2658),retrieveres(2659),guhcp,retrieveres(2661),retrieveres(7178),retrieveres(2663),retrieveres(7179),retrieveres(2665),retrieveres(2667),retrieveres(7180),retrieveres(2669),retrieveres(7181),retrieveres(2671)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,13),1,0,1);
	queueremoval(2658);
	queueremoval(2659);
	queueremoval(2661);
	queueremoval(7178);
	queueremoval(2663);
	queueremoval(7179);
	queueremoval(2665);
	queueremoval(2667);
	queueremoval(7180);
	queueremoval(2669);
	queueremoval(7181);
	queueremoval(2671);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18670
	leftlookupandpush(7457,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1274),retrieveres(1275),ghupc,retrieveres(1276),retrieveres(7195),retrieveres(1278),retrieveres(7196),retrieveres(1280),retrieveres(2698),retrieveres(7197),retrieveres(1283),retrieveres(7198),retrieveres(2700)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,13),1,0,1);
	queueremoval(1274);
	queueremoval(1275);
	queueremoval(1276);
	queueremoval(7195);
	queueremoval(1278);
	queueremoval(7196);
	queueremoval(1280);
	queueremoval(2698);
	queueremoval(7197);
	queueremoval(1283);
	queueremoval(7198);
	queueremoval(2700);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20411
	leftlookupandpush(7414,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1404),retrieveres(1405),gphpc,retrieveres(1406),retrieveres(1407),retrieveres(1408),retrieveres(1409),retrieveres(1410),retrieveres(1411),retrieveres(1412),retrieveres(1413),retrieveres(1414),retrieveres(1415)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],NULL,NULL,NULL,transarray[10],NULL,NULL,transarray[2],NULL,NULL},NULL,13),1,1,1);
	queueremoval(1407);
	queueremoval(1408);
	queueremoval(1409);
	queueremoval(1411);
	queueremoval(1412);
	queueremoval(1414);
	queueremoval(1415);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x18657
	pushlhs(arraytranspose(t2_10,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7168),retrieveres(7169),gauhcp,retrieveres(3277),retrieveres(7170),retrieveres(7171),retrieveres(7172),retrieveres(7173),retrieveres(3278),retrieveres(7174),retrieveres(7175),retrieveres(7176),retrieveres(7177)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,13),1,1,1);
	queueremoval(7168);
	queueremoval(7169);
	queueremoval(3277);
	queueremoval(7170);
	queueremoval(7171);
	queueremoval(7172);
	queueremoval(7173);
	queueremoval(3278);
	queueremoval(7174);
	queueremoval(7175);
	queueremoval(7176);
	queueremoval(7177);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x8832
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(6048),retrieveres(4036),retrieveres(4349),retrieveres(6049),retrieveres(6050),retrieveres(6051),retrieveres(6052),retrieveres(6053),retrieveres(6054),retrieveres(6055),retrieveres(6056),retrieveres(6057)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[6],transarray[4],transarray[4],transarray[4],transarray[6],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,13),2,1,1);
	queueremoval(6048);
	queueremoval(4036);
	queueremoval(4349);
	queueremoval(6049);
	queueremoval(6050);
	queueremoval(6051);
	queueremoval(6052);
	queueremoval(6053);
	queueremoval(6054);
	queueremoval(6055);
	queueremoval(6056);
	queueremoval(6057);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12599
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4529),retrieveres(5359),retrieveres(6513),retrieveres(3898),retrieveres(4425),retrieveres(6514),retrieveres(6515),retrieveres(6516),retrieveres(6517),retrieveres(6518),retrieveres(6519),retrieveres(6520)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),1,1,1);
	queueremoval(6513);
	queueremoval(6514);
	queueremoval(6515);
	queueremoval(6516);
	queueremoval(6517);
	queueremoval(6518);
	queueremoval(6519);
	queueremoval(6520);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12692
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4357),retrieveres(3685),retrieveres(6615),retrieveres(4447),retrieveres(6616),retrieveres(6617),retrieveres(6618),retrieveres(6619),retrieveres(6620),retrieveres(6621),retrieveres(6622),retrieveres(6623),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[16]},NULL,13),1,1,1);
	queueremoval(6620);
	queueremoval(6621);
	queueremoval(6622);
	queueremoval(6623);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x18643
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4279),retrieveres(3463),retrieveres(6781),retrieveres(4354),retrieveres(6782),retrieveres(6783),retrieveres(6784),retrieveres(6785),retrieveres(7121),retrieveres(7122),retrieveres(7123),retrieveres(7124),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[2],transarray[16]},NULL,13),1,1,1);
	queueremoval(7121);
	queueremoval(7122);
	queueremoval(7123);
	queueremoval(7124);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3702
	leftlookupandpush(7253,t2_9,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2873),retrieveres(2874),fch,retrieveres(5500),retrieveres(5501),retrieveres(5502),retrieveres(5503),retrieveres(5504),retrieveres(5505),retrieveres(5506),retrieveres(5507),retrieveres(5508),retrieveres(5509)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,13),0,1,1);
	queueremoval(2873);
	queueremoval(2874);
	queueremoval(5500);
	queueremoval(5501);
	queueremoval(5502);
	queueremoval(5503);
	queueremoval(5504);
	queueremoval(5505);
	queueremoval(5506);
	queueremoval(5507);
	queueremoval(5508);
	queueremoval(5509);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10881
	pushlhs(arraytranspose(t2_1,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6035),retrieveres(6036),gauhcp,retrieveres(3188),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(3224),retrieveres(6042),retrieveres(6043),retrieveres(6449),retrieveres(6450)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,13),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x14641
	pushlhs(arraytranspose(t2_9,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6035),retrieveres(6036),gauhcp,retrieveres(3188),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(3224),retrieveres(6042),retrieveres(6043),retrieveres(6449),retrieveres(6450)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,13),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x18669
	leftlookupandpush(7460,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6035),retrieveres(6036),gauhcp,retrieveres(3188),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(3224),retrieveres(6042),retrieveres(6043),retrieveres(6449),retrieveres(6450)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,13),1,1,1);
	queueremoval(3224);
	queueremoval(6449);
	queueremoval(6450);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x3629
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2863),retrieveres(5345),retrieveres(5346),retrieveres(5347),retrieveres(2864),retrieveres(5348),retrieveres(5349),retrieveres(5350),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12582
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2863),retrieveres(5345),retrieveres(5346),retrieveres(5347),retrieveres(2864),retrieveres(5348),retrieveres(5349),retrieveres(5350),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x20328
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2863),retrieveres(5345),retrieveres(5346),retrieveres(5347),retrieveres(2864),retrieveres(5348),retrieveres(5349),retrieveres(5350),retrieveres(5351),retrieveres(5352),retrieveres(5353),retrieveres(5354)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	queueremoval(2863);
	queueremoval(5345);
	queueremoval(5346);
	queueremoval(5347);
	queueremoval(2864);
	queueremoval(5348);
	queueremoval(5349);
	queueremoval(5350);
	queueremoval(5351);
	queueremoval(5352);
	queueremoval(5353);
	queueremoval(5354);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3628
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2861),retrieveres(5335),retrieveres(5336),retrieveres(5337),retrieveres(2862),retrieveres(5338),retrieveres(5339),retrieveres(5340),retrieveres(5341),retrieveres(5342),retrieveres(5343),retrieveres(5344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12581
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2861),retrieveres(5335),retrieveres(5336),retrieveres(5337),retrieveres(2862),retrieveres(5338),retrieveres(5339),retrieveres(5340),retrieveres(5341),retrieveres(5342),retrieveres(5343),retrieveres(5344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x20327
	leftlookupandpush(6184,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpu,retrieveres(2861),retrieveres(5335),retrieveres(5336),retrieveres(5337),retrieveres(2862),retrieveres(5338),retrieveres(5339),retrieveres(5340),retrieveres(5341),retrieveres(5342),retrieveres(5343),retrieveres(5344)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),0,1,1);
	queueremoval(2861);
	queueremoval(5335);
	queueremoval(5336);
	queueremoval(5337);
	queueremoval(2862);
	queueremoval(5338);
	queueremoval(5339);
	queueremoval(5340);
	queueremoval(5341);
	queueremoval(5342);
	queueremoval(5343);
	queueremoval(5344);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3693
	leftlookupandpush(7465,t2_9,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2871),retrieveres(2872),fch,retrieveres(5488),retrieveres(5489),retrieveres(5490),retrieveres(5491),retrieveres(5492),retrieveres(5493),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(5497)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,13),0,1,1);
	queueremoval(2871);
	queueremoval(2872);
	queueremoval(5488);
	queueremoval(5489);
	queueremoval(5490);
	queueremoval(5491);
	queueremoval(5492);
	queueremoval(5493);
	queueremoval(5494);
	queueremoval(5495);
	queueremoval(5496);
	queueremoval(5497);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x18617
	leftlookupandpush(4445,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2547),retrieveres(2548),guccp,retrieveres(2549),retrieveres(7058),retrieveres(2551),retrieveres(7059),retrieveres(2553),retrieveres(7060),retrieveres(2557),retrieveres(7061),retrieveres(2559)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,12),1,0,1);
	queueremoval(2547);
	queueremoval(2548);
	queueremoval(2549);
	queueremoval(7058);
	queueremoval(2551);
	queueremoval(7059);
	queueremoval(2553);
	queueremoval(7060);
	queueremoval(2557);
	queueremoval(7061);
	queueremoval(2559);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18655
	leftlookupandpush(4102,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2656),retrieveres(2657),guhcu,retrieveres(3724),retrieveres(7156),retrieveres(7157),retrieveres(7158),retrieveres(7159),retrieveres(7160),retrieveres(7161),retrieveres(7162),retrieveres(7163)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,12),1,0,1);
	queueremoval(2656);
	queueremoval(2657);
	queueremoval(3724);
	queueremoval(7156);
	queueremoval(7157);
	queueremoval(7158);
	queueremoval(7159);
	queueremoval(7160);
	queueremoval(7161);
	queueremoval(7162);
	queueremoval(7163);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18616
	leftlookupandpush(3835,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7048),retrieveres(7049),gauccp,retrieveres(3274),retrieveres(7050),retrieveres(7051),retrieveres(7052),retrieveres(7053),retrieveres(7054),retrieveres(7055),retrieveres(7056),retrieveres(7057)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(7048);
	queueremoval(7049);
	queueremoval(3274);
	queueremoval(7050);
	queueremoval(7051);
	queueremoval(7052);
	queueremoval(7053);
	queueremoval(7054);
	queueremoval(7055);
	queueremoval(7056);
	queueremoval(7057);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18654
	leftlookupandpush(4238,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7146),retrieveres(7147),gauhcu,retrieveres(3276),retrieveres(7148),retrieveres(7149),retrieveres(7150),retrieveres(7151),retrieveres(7152),retrieveres(7153),retrieveres(7154),retrieveres(7155)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(7146);
	queueremoval(7147);
	queueremoval(3276);
	queueremoval(7148);
	queueremoval(7149);
	queueremoval(7150);
	queueremoval(7151);
	queueremoval(7152);
	queueremoval(7153);
	queueremoval(7154);
	queueremoval(7155);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18667
	leftlookupandpush(7477,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368),retrieveres(6805),ghuuc,retrieveres(3844),retrieveres(7187),retrieveres(7188),retrieveres(7189),retrieveres(7190),retrieveres(7191),retrieveres(7192),retrieveres(7193),retrieveres(7194)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,12),1,0,1);
	queueremoval(3844);
	queueremoval(7187);
	queueremoval(7188);
	queueremoval(7189);
	queueremoval(7190);
	queueremoval(7191);
	queueremoval(7192);
	queueremoval(7193);
	queueremoval(7194);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10832
	leftlookupandpush(7415,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1207),retrieveres(1208),retrieveres(4063),gcuhu,retrieveres(3975),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(6401),retrieveres(6402),retrieveres(6403)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(4063);
	queueremoval(6397);
	queueremoval(6398);
	queueremoval(6399);
	queueremoval(6400);
	queueremoval(6401);
	queueremoval(6402);
	queueremoval(6403);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x7214
	leftlookupandpush(7430,t2_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6035),retrieveres(6036),gauhcp,retrieveres(3188),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(6041),retrieveres(6042),retrieveres(6043),retrieveres(6044)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(6035);
	queueremoval(6036);
	queueremoval(3188);
	queueremoval(6037);
	queueremoval(6038);
	queueremoval(6039);
	queueremoval(6040);
	queueremoval(6041);
	queueremoval(6042);
	queueremoval(6043);
	queueremoval(6044);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x18574
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3033),retrieveres(6084),retrieveres(6085),retrieveres(6238),retrieveres(6239),retrieveres(6086),retrieveres(6087),retrieveres(6886),retrieveres(6887),retrieveres(6888),retrieveres(6889)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),0,1,1);
	queueremoval(6886);
	queueremoval(6887);
	queueremoval(6888);
	queueremoval(6889);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18575
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3039),retrieveres(5705),retrieveres(5706),retrieveres(6240),retrieveres(6241),retrieveres(5707),retrieveres(5708),retrieveres(6890),retrieveres(6891),retrieveres(6892),retrieveres(6893)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),0,1,1);
	queueremoval(6890);
	queueremoval(6891);
	queueremoval(6892);
	queueremoval(6893);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18666
	leftlookupandpush(7479,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6441),retrieveres(6442),gauhcu,retrieveres(3223),retrieveres(6443),retrieveres(6444),retrieveres(6445),retrieveres(6446),retrieveres(6447),retrieveres(6448),retrieveres(7185),retrieveres(7186)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(7185);
	queueremoval(7186);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10845
	leftlookupandpush(4136,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1940),retrieveres(1941),gcupc,retrieveres(1942),retrieveres(6421),retrieveres(1944),retrieveres(6422),retrieveres(1946),retrieveres(6423),retrieveres(1949),retrieveres(6424),retrieveres(2031)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,12),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18628
	leftlookupandpush(7476,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1940),retrieveres(1941),gcupc,retrieveres(1942),retrieveres(6421),retrieveres(1944),retrieveres(6422),retrieveres(1946),retrieveres(6423),retrieveres(1949),retrieveres(6424),retrieveres(2031)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,12),1,0,1);
	queueremoval(1940);
	queueremoval(1941);
	queueremoval(1942);
	queueremoval(6421);
	queueremoval(1944);
	queueremoval(6422);
	queueremoval(1946);
	queueremoval(6423);
	queueremoval(1949);
	queueremoval(6424);
	queueremoval(2031);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10844
	leftlookupandpush(3836,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6411),retrieveres(6412),gauccp,retrieveres(3221),retrieveres(6413),retrieveres(6414),retrieveres(6415),retrieveres(6416),retrieveres(6417),retrieveres(6418),retrieveres(6419),retrieveres(6420)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18627
	leftlookupandpush(7478,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6411),retrieveres(6412),gauccp,retrieveres(3221),retrieveres(6413),retrieveres(6414),retrieveres(6415),retrieveres(6416),retrieveres(6417),retrieveres(6418),retrieveres(6419),retrieveres(6420)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(6419);
	queueremoval(6420);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5459
	leftlookupandpush(7420,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1090),retrieveres(1091),retrieveres(1249),ghuhp,retrieveres(1092),retrieveres(1093),retrieveres(1094),retrieveres(1095),retrieveres(1096),retrieveres(1097),retrieveres(1098)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(1093);
	queueremoval(1094);
	queueremoval(1095);
	queueremoval(1096);
	queueremoval(1097);
	queueremoval(1098);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1852
	leftlookupandpush(7458,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5269),retrieveres(5270),retrieveres(385),retrieveres(5271),retrieveres(5272),retrieveres(388),retrieveres(389),retrieveres(390),retrieveres(391)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(5269);
	queueremoval(5270);
	queueremoval(385);
	queueremoval(5271);
	queueremoval(5272);
	queueremoval(388);
	queueremoval(389);
	queueremoval(390);
	queueremoval(391);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x818
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(4925),retrieveres(4926),retrieveres(4927),retrieveres(4928),retrieveres(4929),retrieveres(4930),retrieveres(4931),retrieveres(4932),retrieveres(4933)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4929);
	queueremoval(4930);
	queueremoval(4931);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1315
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcc,retrieveres(5081),retrieveres(5082),retrieveres(5083),retrieveres(5084),retrieveres(5085),retrieveres(5086),retrieveres(5087),retrieveres(5088),retrieveres(5089)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5081);
	queueremoval(5082);
	queueremoval(5083);
	queueremoval(5084);
	queueremoval(5085);
	queueremoval(5086);
	queueremoval(5087);
	queueremoval(5088);
	queueremoval(5089);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1797
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(4925),retrieveres(4926),retrieveres(4927),retrieveres(4928),retrieveres(5180),retrieveres(5181),retrieveres(5182),retrieveres(4932),retrieveres(4933)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4925);
	queueremoval(4926);
	queueremoval(4927);
	queueremoval(4928);
	queueremoval(5180);
	queueremoval(5181);
	queueremoval(5182);
	queueremoval(4932);
	queueremoval(4933);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x5391
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(3571),retrieveres(5767),retrieveres(5768),retrieveres(5769),retrieveres(5770),retrieveres(5771),retrieveres(4532),retrieveres(5772),retrieveres(5773)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,transarray[2]},NULL,10),1,1,1);
	queueremoval(5768);
	queueremoval(5770);
	queueremoval(5771);
	queueremoval(5772);
	queueremoval(5773);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x18623
	leftlookupandpush(7429,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2028),retrieveres(6407),gucuc,retrieveres(3850),retrieveres(7089),retrieveres(7090),retrieveres(7091),retrieveres(7092),retrieveres(7093),retrieveres(7094)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(7089);
	queueremoval(7090);
	queueremoval(7091);
	queueremoval(7092);
	queueremoval(7093);
	queueremoval(7094);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1352
	leftlookupandpush(6764,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5154),retrieveres(5155),retrieveres(5156),retrieveres(5157),retrieveres(5158),retrieveres(5159),retrieveres(429),retrieveres(430),retrieveres(431)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1848
	leftlookupandpush(7480,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5154),retrieveres(5155),retrieveres(5156),retrieveres(5157),retrieveres(5158),retrieveres(5159),retrieveres(429),retrieveres(430),retrieveres(431)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(5154);
	queueremoval(5155);
	queueremoval(5156);
	queueremoval(5157);
	queueremoval(5158);
	queueremoval(5159);
	queueremoval(429);
	queueremoval(430);
	queueremoval(431);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x843
	leftlookupandpush(7486,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4995),retrieveres(4996),retrieveres(376),retrieveres(4997),retrieveres(4998),retrieveres(379),retrieveres(447),retrieveres(448),retrieveres(382)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1822
	leftlookupandpush(7487,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4995),retrieveres(4996),retrieveres(376),retrieveres(4997),retrieveres(4998),retrieveres(379),retrieveres(447),retrieveres(448),retrieveres(382)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(4995);
	queueremoval(4996);
	queueremoval(376);
	queueremoval(4997);
	queueremoval(4998);
	queueremoval(379);
	queueremoval(447);
	queueremoval(448);
	queueremoval(382);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x10879
	leftlookupandpush(6396,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6441),retrieveres(6442),gauhcu,retrieveres(3223),retrieveres(6443),retrieveres(6444),retrieveres(6445),retrieveres(6446),retrieveres(6447),retrieveres(6448)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(3223);
	queueremoval(6443);
	queueremoval(6444);
	queueremoval(6445);
	queueremoval(6446);
	queueremoval(6447);
	queueremoval(6448);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x14607
	leftlookupandpush(6760,t2_36,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6411),retrieveres(6412),gauccp,retrieveres(3221),retrieveres(6413),retrieveres(6414),retrieveres(6415),retrieveres(6416),retrieveres(6417),retrieveres(6418)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(6411);
	queueremoval(6412);
	queueremoval(3221);
	queueremoval(6413);
	queueremoval(6414);
	queueremoval(6415);
	queueremoval(6416);
	queueremoval(6417);
	queueremoval(6418);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x389
	leftlookupandpush(5999,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4815),retrieveres(4816),retrieveres(4817),retrieveres(4818),retrieveres(438),retrieveres(439),retrieveres(440),retrieveres(412),retrieveres(413)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x839
	leftlookupandpush(6394,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4815),retrieveres(4816),retrieveres(4817),retrieveres(4818),retrieveres(438),retrieveres(439),retrieveres(440),retrieveres(412),retrieveres(413)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1323
	leftlookupandpush(7285,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4815),retrieveres(4816),retrieveres(4817),retrieveres(4818),retrieveres(438),retrieveres(439),retrieveres(440),retrieveres(412),retrieveres(413)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1818
	leftlookupandpush(7424,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4815),retrieveres(4816),retrieveres(4817),retrieveres(4818),retrieveres(438),retrieveres(439),retrieveres(440),retrieveres(412),retrieveres(413)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(4815);
	queueremoval(4816);
	queueremoval(4817);
	queueremoval(4818);
	queueremoval(438);
	queueremoval(439);
	queueremoval(440);
	queueremoval(412);
	queueremoval(413);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x388
	leftlookupandpush(5998,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4806),retrieveres(4807),retrieveres(4808),retrieveres(4809),retrieveres(4810),retrieveres(4811),retrieveres(4812),retrieveres(4813),retrieveres(4814)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x838
	leftlookupandpush(6393,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4806),retrieveres(4807),retrieveres(4808),retrieveres(4809),retrieveres(4810),retrieveres(4811),retrieveres(4812),retrieveres(4813),retrieveres(4814)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1322
	leftlookupandpush(7284,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4806),retrieveres(4807),retrieveres(4808),retrieveres(4809),retrieveres(4810),retrieveres(4811),retrieveres(4812),retrieveres(4813),retrieveres(4814)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1817
	leftlookupandpush(7423,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4806),retrieveres(4807),retrieveres(4808),retrieveres(4809),retrieveres(4810),retrieveres(4811),retrieveres(4812),retrieveres(4813),retrieveres(4814)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(4806);
	queueremoval(4807);
	queueremoval(4808);
	queueremoval(4809);
	queueremoval(4810);
	queueremoval(4811);
	queueremoval(4812);
	queueremoval(4813);
	queueremoval(4814);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x392
	leftlookupandpush(6000,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4821),retrieveres(4822),retrieveres(4823),retrieveres(4824),retrieveres(4825),retrieveres(4826),retrieveres(4827),retrieveres(4828),retrieveres(4829)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x842
	leftlookupandpush(7488,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4821),retrieveres(4822),retrieveres(4823),retrieveres(4824),retrieveres(4825),retrieveres(4826),retrieveres(4827),retrieveres(4828),retrieveres(4829)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1329
	leftlookupandpush(7502,t2_36,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4821),retrieveres(4822),retrieveres(4823),retrieveres(4824),retrieveres(4825),retrieveres(4826),retrieveres(4827),retrieveres(4828),retrieveres(4829)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1821
	leftlookupandpush(7489,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4821),retrieveres(4822),retrieveres(4823),retrieveres(4824),retrieveres(4825),retrieveres(4826),retrieveres(4827),retrieveres(4828),retrieveres(4829)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(4821);
	queueremoval(4822);
	queueremoval(4823);
	queueremoval(4824);
	queueremoval(4825);
	queueremoval(4826);
	queueremoval(4827);
	queueremoval(4828);
	queueremoval(4829);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x404
	leftlookupandpush(5950,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4888),retrieveres(4889),retrieveres(4890),retrieveres(4891),retrieveres(4892),retrieveres(4893),retrieveres(4894),retrieveres(4895),retrieveres(4896)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x867
	leftlookupandpush(7501,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4888),retrieveres(4889),retrieveres(4890),retrieveres(4891),retrieveres(4892),retrieveres(4893),retrieveres(4894),retrieveres(4895),retrieveres(4896)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1351
	leftlookupandpush(7287,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4888),retrieveres(4889),retrieveres(4890),retrieveres(4891),retrieveres(4892),retrieveres(4893),retrieveres(4894),retrieveres(4895),retrieveres(4896)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1847
	leftlookupandpush(7485,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(4888),retrieveres(4889),retrieveres(4890),retrieveres(4891),retrieveres(4892),retrieveres(4893),retrieveres(4894),retrieveres(4895),retrieveres(4896)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(4888);
	queueremoval(4889);
	queueremoval(4890);
	queueremoval(4891);
	queueremoval(4892);
	queueremoval(4893);
	queueremoval(4894);
	queueremoval(4895);
	queueremoval(4896);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x406
	leftlookupandpush(7482,t2_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),retrieveres(4906)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x869
	leftlookupandpush(7466,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),retrieveres(4906)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1358
	leftlookupandpush(7467,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),retrieveres(4906)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1851
	leftlookupandpush(7468,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),retrieveres(4906)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,0,1);
	queueremoval(4898);
	queueremoval(4899);
	queueremoval(4900);
	queueremoval(4901);
	queueremoval(4902);
	queueremoval(4903);
	queueremoval(4904);
	queueremoval(4905);
	queueremoval(4906);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x8839
	leftlookupandpush(7474,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(6089),retrieveres(6090),retrieveres(6091),retrieveres(6092),retrieveres(6093),retrieveres(6094),retrieveres(6095),retrieveres(6096),retrieveres(6097)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6089);
	queueremoval(6090);
	queueremoval(6091);
	queueremoval(6092);
	queueremoval(6093);
	queueremoval(6094);
	queueremoval(6095);
	queueremoval(6096);
	queueremoval(6097);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x5377
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(5710),retrieveres(5711),retrieveres(5712),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(5716),retrieveres(5717),retrieveres(5718)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7134
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(5710),retrieveres(5711),retrieveres(5712),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(5716),retrieveres(5717),retrieveres(5718)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x14547
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuu,retrieveres(5710),retrieveres(5711),retrieveres(5712),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(5716),retrieveres(5717),retrieveres(5718)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5710);
	queueremoval(5711);
	queueremoval(5712);
	queueremoval(5713);
	queueremoval(5714);
	queueremoval(5715);
	queueremoval(5716);
	queueremoval(5717);
	queueremoval(5718);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x20383
	leftlookupandpush(7475,t2_9,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcc,retrieveres(5952),retrieveres(5953),retrieveres(5954),retrieveres(5962),retrieveres(5963),retrieveres(5964),retrieveres(5972),retrieveres(5973),retrieveres(5974)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5952);
	queueremoval(5953);
	queueremoval(5954);
	queueremoval(5962);
	queueremoval(5963);
	queueremoval(5964);
	queueremoval(5972);
	queueremoval(5973);
	queueremoval(5974);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14644
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2402),retrieveres(2403),retrieveres(2404),retrieveres(2405),retrieveres(2406),retrieveres(2407),retrieveres(2408),retrieveres(2409),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[16]},NULL,9),1,1,1);
	queueremoval(2402);
	queueremoval(2403);
	queueremoval(2405);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14645
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2410),retrieveres(2411),retrieveres(2412),retrieveres(2413),retrieveres(2414),retrieveres(2415),retrieveres(2416),retrieveres(2417),gchcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],transarray[5],transarray[1],transarray[5],transarray[5],transarray[11]},NULL,9),1,1,1);
	queueremoval(2410);
	queueremoval(2411);
	queueremoval(2413);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x8921
	leftlookupandpush(7459,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1706),retrieveres(1707),guhpc,retrieveres(1708),retrieveres(1709),retrieveres(1710),retrieveres(1711),retrieveres(1712),retrieveres(1713)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(1711);
	queueremoval(1713);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x18615
	leftlookupandpush(7481,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2383),retrieveres(2384),gcucu,retrieveres(3514),retrieveres(7043),retrieveres(7044),retrieveres(7045),retrieveres(7046),retrieveres(7047)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,9),1,1,1);
	queueremoval(3514);
	queueremoval(7043);
	queueremoval(7044);
	queueremoval(7045);
	queueremoval(7046);
	queueremoval(7047);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10880
	leftlookupandpush(3948,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1706),retrieveres(1707),guhpc,retrieveres(1708),retrieveres(1709),retrieveres(1710),retrieveres(2033),retrieveres(1712),retrieveres(2034)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18668
	leftlookupandpush(3952,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1706),retrieveres(1707),guhpc,retrieveres(1708),retrieveres(1709),retrieveres(1710),retrieveres(2033),retrieveres(1712),retrieveres(2034)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(1706);
	queueremoval(1707);
	queueremoval(1708);
	queueremoval(1709);
	queueremoval(1710);
	queueremoval(2033);
	queueremoval(1712);
	queueremoval(2034);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14632
	leftlookupandpush(3854,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2300),retrieveres(2301),ghucp,retrieveres(2302),retrieveres(2303),retrieveres(2304),retrieveres(2397),retrieveres(2306),retrieveres(2398)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x18659
	leftlookupandpush(7533,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2300),retrieveres(2301),ghucp,retrieveres(2302),retrieveres(2303),retrieveres(2304),retrieveres(2397),retrieveres(2306),retrieveres(2398)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(2300);
	queueremoval(2301);
	queueremoval(2302);
	queueremoval(2303);
	queueremoval(2304);
	queueremoval(2397);
	queueremoval(2306);
	queueremoval(2398);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10800
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(4351),retrieveres(6270),retrieveres(6271),retrieveres(3218),retrieveres(4490),retrieveres(6272),retrieveres(6273),retrieveres(6274)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x18583
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(4351),retrieveres(6270),retrieveres(6271),retrieveres(3218),retrieveres(4490),retrieveres(6272),retrieveres(6273),retrieveres(6274)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[5],NULL,transarray[2],NULL,NULL},NULL,9),1,1,1);
	queueremoval(3218);
	queueremoval(4490);
	queueremoval(6274);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x14616
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4279),retrieveres(3463),retrieveres(6781),retrieveres(4354),retrieveres(6782),retrieveres(6783),retrieveres(6784),retrieveres(6785),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[16]},NULL,9),1,1,1);
	queueremoval(4279);
	queueremoval(3463);
	queueremoval(6781);
	queueremoval(4354);
	queueremoval(6782);
	queueremoval(6783);
	queueremoval(6784);
	queueremoval(6785);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x12631
	leftlookupandpush(3011,t2_45,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3034),retrieveres(2907),retrieveres(6521),retrieveres(6522),retrieveres(6523),retrieveres(6524),retrieveres(6525),retrieveres(6526)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,transarray[18],transarray[18]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x14563
	leftlookupandpush(2970,t2_48,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3034),retrieveres(2907),retrieveres(6521),retrieveres(6522),retrieveres(6523),retrieveres(6524),retrieveres(6525),retrieveres(6526)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,transarray[18],transarray[18]},NULL,8),0,1,1);
	queueremoval(3034);
	queueremoval(2907);
	queueremoval(6521);
	queueremoval(6522);
	queueremoval(6523);
	queueremoval(6524);
	queueremoval(6525);
	queueremoval(6526);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x14646
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4357),retrieveres(3685),retrieveres(6615),retrieveres(4447),retrieveres(6616),retrieveres(6617),retrieveres(6618),retrieveres(6619),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[16]},NULL,9),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x18714
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4357),retrieveres(3685),retrieveres(6615),retrieveres(4447),retrieveres(6616),retrieveres(6617),retrieveres(6618),retrieveres(6619),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],NULL,transarray[2],transarray[2],transarray[16]},NULL,9),1,1,1);
	queueremoval(4357);
	queueremoval(3685);
	queueremoval(6615);
	queueremoval(4447);
	queueremoval(6616);
	queueremoval(6617);
	queueremoval(6618);
	queueremoval(6619);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x7156
	leftlookupandpush(3008,t2_19,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3038),retrieveres(2925),retrieveres(5895),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(5899),retrieveres(5900)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,transarray[18],transarray[18]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8861
	leftlookupandpush(3009,t2_21,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3038),retrieveres(2925),retrieveres(5895),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(5899),retrieveres(5900)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,transarray[18],transarray[18]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10813
	leftlookupandpush(3010,t2_22,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3038),retrieveres(2925),retrieveres(5895),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(5899),retrieveres(5900)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,transarray[18],transarray[18]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x12640
	leftlookupandpush(7539,t2_45,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3038),retrieveres(2925),retrieveres(5895),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(5899),retrieveres(5900)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,transarray[18],transarray[18]},NULL,8),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x14573
	leftlookupandpush(3012,t2_46,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3038),retrieveres(2925),retrieveres(5895),retrieveres(5896),retrieveres(5897),retrieveres(5898),retrieveres(5899),retrieveres(5900)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],NULL,NULL,transarray[18],transarray[18]},NULL,8),0,1,1);
	queueremoval(3038);
	queueremoval(2925);
	queueremoval(5897);
	queueremoval(5898);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x5436
	leftlookupandpush(4138,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(572),retrieveres(573),retrieveres(3106),gpcph,retrieveres(574),retrieveres(575),retrieveres(326),retrieveres(5800)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(3106);
	queueremoval(326);
	queueremoval(5800);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5469
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(970),retrieveres(971),retrieveres(1252),retrieveres(972),retrieveres(973),retrieveres(1253),retrieveres(1254),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[2],transarray[16]},NULL,8),1,1,1);
	queueremoval(970);
	queueremoval(971);
	queueremoval(1252);
	queueremoval(973);
	queueremoval(1253);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5470
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(907),retrieveres(908),retrieveres(1255),retrieveres(909),retrieveres(910),retrieveres(1256),retrieveres(1257),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[5],transarray[5],transarray[5],transarray[11]},NULL,8),1,1,1);
	queueremoval(907);
	queueremoval(908);
	queueremoval(1255);
	queueremoval(910);
	queueremoval(1256);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x18618
	leftlookupandpush(4494,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2385),retrieveres(2386),gcucp,retrieveres(2387),retrieveres(2388),retrieveres(2389),retrieveres(2390),retrieveres(2566)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(2566);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10801
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6275),retrieveres(3595),retrieveres(6276),retrieveres(6277),retrieveres(6278),retrieveres(6279),retrieveres(3020)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[12],transarray[12],transarray[12],transarray[17]},NULL,7),0,0,1);
	queueremoval(6275);
	queueremoval(3595);
	queueremoval(6276);
	queueremoval(6277);
	queueremoval(6278);
	queueremoval(6279);
	queueremoval(3020);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x5463
	leftlookupandpush(6403,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(860),retrieveres(4489),retrieveres(3052),gphuh,retrieveres(861),retrieveres(3563),retrieveres(3139),retrieveres(5829)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(3052);
	queueremoval(3139);
	queueremoval(5829);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8914
	leftlookupandpush(4236,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(933),retrieveres(352),retrieveres(3210),ghphu,retrieveres(934),retrieveres(1061),retrieveres(3083),retrieveres(6213)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(3210);
	queueremoval(3083);
	queueremoval(6213);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18656
	leftlookupandpush(7554,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366),retrieveres(2367),ghucu,retrieveres(3730),retrieveres(7164),retrieveres(7165),retrieveres(7166),retrieveres(7167)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(3730);
	queueremoval(7164);
	queueremoval(7165);
	queueremoval(7166);
	queueremoval(7167);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14564
	leftlookupandpush(7195,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4072),retrieveres(3225),retrieveres(6527),retrieveres(6694),retrieveres(6695),retrieveres(6696),retrieveres(6697)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(6694);
	queueremoval(6695);
	queueremoval(6696);
	queueremoval(6697);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14565
	leftlookupandpush(7188,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2251),retrieveres(3151),retrieveres(2252),retrieveres(6698),retrieveres(6699),retrieveres(6700),retrieveres(6701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(6698);
	queueremoval(6699);
	queueremoval(6700);
	queueremoval(6701);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14567
	leftlookupandpush(7196,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4073),retrieveres(3226),retrieveres(6529),retrieveres(6703),retrieveres(6704),retrieveres(6705),retrieveres(6706)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(6703);
	queueremoval(6704);
	queueremoval(6705);
	queueremoval(6706);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14568
	leftlookupandpush(7190,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4368),retrieveres(2253),retrieveres(2254),retrieveres(6707),retrieveres(6708),retrieveres(6709),retrieveres(6710)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(6707);
	queueremoval(6708);
	queueremoval(6709);
	queueremoval(6710);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14590
	leftlookupandpush(7197,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4075),retrieveres(3228),retrieveres(6559),retrieveres(6728),retrieveres(6729),retrieveres(6730),retrieveres(6731)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(6728);
	queueremoval(6729);
	queueremoval(6730);
	queueremoval(6731);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14591
	leftlookupandpush(7192,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4140),retrieveres(3298),retrieveres(2039),retrieveres(6732),retrieveres(6733),retrieveres(6734),retrieveres(6735)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6],NULL,NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(6732);
	queueremoval(6733);
	queueremoval(6734);
	queueremoval(6735);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16317
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(4351),retrieveres(6270),retrieveres(6271),retrieveres(6272),retrieveres(6273),retrieveres(6813),retrieveres(6814)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(4351);
	queueremoval(6270);
	queueremoval(6271);
	queueremoval(6272);
	queueremoval(6273);
	queueremoval(6813);
	queueremoval(6814);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x18665
	leftlookupandpush(7555,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2032),retrieveres(6437),guhuc,retrieveres(3846),retrieveres(6438),retrieveres(6439),retrieveres(6440),retrieveres(7184)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(7184);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x8883
	leftlookupandpush(7551,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501),retrieveres(502),retrieveres(1525),gcphp,retrieveres(503),retrieveres(1058),retrieveres(321),retrieveres(1534)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20382
	leftlookupandpush(6772,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501),retrieveres(502),retrieveres(1525),gcphp,retrieveres(503),retrieveres(1058),retrieveres(321),retrieveres(1534)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(1525);
	queueremoval(321);
	queueremoval(1534);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5465
	leftlookupandpush(7532,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862),retrieveres(863),retrieveres(3129),gphph,retrieveres(864),retrieveres(868),retrieveres(338),retrieveres(5644)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(862);
	queueremoval(863);
	queueremoval(3129);
	queueremoval(864);
	queueremoval(868);
	queueremoval(338);
	queueremoval(5644);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8916
	leftlookupandpush(7535,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(533),retrieveres(534),retrieveres(336),ghphp,retrieveres(535),retrieveres(539),retrieveres(1062),retrieveres(1756)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20405
	leftlookupandpush(7534,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(533),retrieveres(534),retrieveres(336),ghphp,retrieveres(535),retrieveres(539),retrieveres(1062),retrieveres(1756)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2],transarray[2],NULL},NULL,8),1,1,1);
	queueremoval(533);
	queueremoval(534);
	queueremoval(336);
	queueremoval(535);
	queueremoval(539);
	queueremoval(1062);
	queueremoval(1756);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10843
	leftlookupandpush(7548,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1891),retrieveres(1892),gucpc,retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1897),retrieveres(2030)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x18626
	leftlookupandpush(7564,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1891),retrieveres(1892),gucpc,retrieveres(1893),retrieveres(1894),retrieveres(1895),retrieveres(1897),retrieveres(2030)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL},NULL,8),1,1,1);
	queueremoval(1891);
	queueremoval(1892);
	queueremoval(1893);
	queueremoval(1894);
	queueremoval(1895);
	queueremoval(1897);
	queueremoval(2030);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5446
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4511),retrieveres(3937),retrieveres(3119),retrieveres(5516),retrieveres(4338),retrieveres(3545),retrieveres(5809),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[2],transarray[16]},NULL,8),1,1,1);
	queueremoval(3119);
	queueremoval(3545);
	queueremoval(5809);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5471
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4309),retrieveres(3716),retrieveres(3109),retrieveres(5669),retrieveres(4340),retrieveres(3382),retrieveres(5844),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[2],transarray[16]},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16438
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4309),retrieveres(3716),retrieveres(3109),retrieveres(5669),retrieveres(4340),retrieveres(3382),retrieveres(5844),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[2],transarray[16]},NULL,8),1,1,1);
	queueremoval(4309);
	queueremoval(3716);
	queueremoval(3109);
	queueremoval(5669);
	queueremoval(4340);
	queueremoval(3382);
	queueremoval(5844);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3681
	leftlookupandpush(7252,t2_18,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3027),retrieveres(2870),retrieveres(5477),retrieveres(5478),retrieveres(5479),retrieveres(5480),retrieveres(5481)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5403
	leftlookupandpush(7543,t2_19,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3027),retrieveres(2870),retrieveres(5477),retrieveres(5478),retrieveres(5479),retrieveres(5480),retrieveres(5481)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x16330
	leftlookupandpush(7545,t2_22,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3027),retrieveres(2870),retrieveres(5477),retrieveres(5478),retrieveres(5479),retrieveres(5480),retrieveres(5481)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	queueremoval(3027);
	queueremoval(2870);
	queueremoval(5477);
	queueremoval(5478);
	queueremoval(5479);
	queueremoval(5480);
	queueremoval(5481);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10791
	leftlookupandpush(2964,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3033),retrieveres(6084),retrieveres(6085),retrieveres(6238),retrieveres(6239),retrieveres(6086),retrieveres(6087)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x16308
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3033),retrieveres(6084),retrieveres(6085),retrieveres(6238),retrieveres(6239),retrieveres(6086),retrieveres(6087)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(3033);
	queueremoval(6238);
	queueremoval(6239);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x10792
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3039),retrieveres(5705),retrieveres(5706),retrieveres(6240),retrieveres(6241),retrieveres(5707),retrieveres(5708)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x16309
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3039),retrieveres(5705),retrieveres(5706),retrieveres(6240),retrieveres(6241),retrieveres(5707),retrieveres(5708)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(3039);
	queueremoval(6240);
	queueremoval(6241);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x12630
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4427),retrieveres(5462),retrieveres(3903),retrieveres(4424),retrieveres(3128),retrieveres(3549),retrieveres(5471)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x20338
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4427),retrieveres(5462),retrieveres(3903),retrieveres(4424),retrieveres(3128),retrieveres(3549),retrieveres(5471)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,8),1,1,1);
	queueremoval(4427);
	queueremoval(5462);
	queueremoval(3903);
	queueremoval(4424);
	queueremoval(3128);
	queueremoval(3549);
	queueremoval(5471);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3626
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3035),retrieveres(2860),retrieveres(5330),retrieveres(5331),retrieveres(5332),retrieveres(5333),retrieveres(5334)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8837
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3035),retrieveres(2860),retrieveres(5330),retrieveres(5331),retrieveres(5332),retrieveres(5333),retrieveres(5334)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x12579
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3035),retrieveres(2860),retrieveres(5330),retrieveres(5331),retrieveres(5332),retrieveres(5333),retrieveres(5334)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x20325
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3035),retrieveres(2860),retrieveres(5330),retrieveres(5331),retrieveres(5332),retrieveres(5333),retrieveres(5334)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(3035);
	queueremoval(2860);
	queueremoval(5330);
	queueremoval(5331);
	queueremoval(5332);
	queueremoval(5333);
	queueremoval(5334);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3625
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3031),retrieveres(2859),retrieveres(5325),retrieveres(5326),retrieveres(5327),retrieveres(5328),retrieveres(5329)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5373
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3031),retrieveres(2859),retrieveres(5325),retrieveres(5326),retrieveres(5327),retrieveres(5328),retrieveres(5329)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x7130
	leftlookupandpush(7577,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3031),retrieveres(2859),retrieveres(5325),retrieveres(5326),retrieveres(5327),retrieveres(5328),retrieveres(5329)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x12578
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3031),retrieveres(2859),retrieveres(5325),retrieveres(5326),retrieveres(5327),retrieveres(5328),retrieveres(5329)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x20324
	leftlookupandpush(6183,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3031),retrieveres(2859),retrieveres(5325),retrieveres(5326),retrieveres(5327),retrieveres(5328),retrieveres(5329)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,7),0,1,1);
	queueremoval(3031);
	queueremoval(2859);
	queueremoval(5325);
	queueremoval(5326);
	queueremoval(5327);
	queueremoval(5328);
	queueremoval(5329);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3672
	leftlookupandpush(7574,t2_18,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3026),retrieveres(2869),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5393
	leftlookupandpush(7544,t2_21,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3026),retrieveres(2869),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7146
	leftlookupandpush(7540,t2_48,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3026),retrieveres(2869),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8852
	leftlookupandpush(7547,t2_46,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3026),retrieveres(2869),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x16320
	leftlookupandpush(7576,t2_22,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3026),retrieveres(2869),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x20339
	leftlookupandpush(7546,t2_45,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3026),retrieveres(2869),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],NULL},NULL,7),0,1,1);
	queueremoval(3026);
	queueremoval(2869);
	queueremoval(5472);
	queueremoval(5473);
	queueremoval(5474);
	queueremoval(5475);
	queueremoval(5476);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7148
	leftlookupandpush(7557,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1044),retrieveres(340),retrieveres(5885),retrieveres(1286),retrieveres(5886),retrieveres(5887)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,6),1,0,1);
	queueremoval(5885);
	queueremoval(1286);
	queueremoval(5886);
	queueremoval(5887);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7151
	leftlookupandpush(7559,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046),retrieveres(1047),retrieveres(5892),retrieveres(1297),retrieveres(5893),retrieveres(5894)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,6),1,0,1);
	queueremoval(5892);
	queueremoval(1297);
	queueremoval(5893);
	queueremoval(5894);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7169
	leftlookupandpush(7561,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052),retrieveres(1053),retrieveres(5927),retrieveres(1318),retrieveres(5928),retrieveres(5929)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[20],transarray[19],transarray[19],transarray[19],transarray[19]},NULL,6),1,0,1);
	queueremoval(5927);
	queueremoval(1318);
	queueremoval(5928);
	queueremoval(5929);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7207
	leftlookupandpush(7491,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(519),retrieveres(520),retrieveres(521),gphhp,retrieveres(522),retrieveres(527),retrieveres(532)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20],transarray[20],transarray[20]},NULL,7),1,0,1);
	queueremoval(519);
	queueremoval(520);
	queueremoval(521);
	queueremoval(522);
	queueremoval(527);
	queueremoval(532);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x18584
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3260),retrieveres(4104),retrieveres(6938),retrieveres(6939),retrieveres(6940),retrieveres(3021)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[12],transarray[12],transarray[10],transarray[12],transarray[17]},NULL,6),0,0,1);
	queueremoval(3260);
	queueremoval(4104);
	queueremoval(6938);
	queueremoval(6939);
	queueremoval(6940);
	queueremoval(3021);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x12572
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3022),retrieveres(3436),retrieveres(4070),retrieveres(6459),retrieveres(6460),retrieveres(6461)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[4],transarray[4],transarray[6],transarray[4]},NULL,6),2,1,1);
	queueremoval(3022);
	queueremoval(3436);
	queueremoval(4070);
	queueremoval(6459);
	queueremoval(6460);
	queueremoval(6461);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16318
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3596),retrieveres(4089),retrieveres(6815),retrieveres(6816),retrieveres(6817),retrieveres(3023)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[12],transarray[12],transarray[10],transarray[12],transarray[17]},NULL,6),0,0,1);
	queueremoval(3596);
	queueremoval(4089);
	queueremoval(6815);
	queueremoval(6816);
	queueremoval(6817);
	queueremoval(3023);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x7204
	leftlookupandpush(7498,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),retrieveres(3055),gphhu,retrieveres(859),retrieveres(1397),retrieveres(3887)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20],transarray[20],transarray[20]},NULL,7),1,0,1);
	queueremoval(3055);
	queueremoval(3887);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10802
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6280),retrieveres(3568),retrieveres(6281),retrieveres(6282),retrieveres(6283),retrieveres(6284)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],transarray[5],transarray[5]},NULL,6),2,1,1);
	queueremoval(6280);
	queueremoval(3568);
	queueremoval(6281);
	queueremoval(6282);
	queueremoval(6283);
	queueremoval(6284);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x7125
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4033),retrieveres(3576),retrieveres(5845),retrieveres(5846),retrieveres(5847),retrieveres(5848)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[7],transarray[7],transarray[7]},NULL,6),2,1,1);
	queueremoval(4033);
	queueremoval(3576);
	queueremoval(5845);
	queueremoval(5846);
	queueremoval(5847);
	queueremoval(5848);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x7147
	leftlookupandpush(7556,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4145),retrieveres(3155),retrieveres(5881),retrieveres(5882),retrieveres(5883),retrieveres(5884)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(5881);
	queueremoval(5882);
	queueremoval(5883);
	queueremoval(5884);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7150
	leftlookupandpush(7558,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4146),retrieveres(3156),retrieveres(5888),retrieveres(5889),retrieveres(5890),retrieveres(5891)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(5888);
	queueremoval(5889);
	queueremoval(5890);
	queueremoval(5891);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7168
	leftlookupandpush(7560,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4154),retrieveres(3164),retrieveres(5923),retrieveres(5924),retrieveres(5925),retrieveres(5926)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),1,1,1);
	queueremoval(5923);
	queueremoval(5924);
	queueremoval(5925);
	queueremoval(5926);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10823
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4437),retrieveres(3480),retrieveres(5901),retrieveres(6311),retrieveres(6312),retrieveres(6313)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[2],transarray[2]},NULL,6),1,1,1);
	queueremoval(6311);
	queueremoval(6312);
	queueremoval(6313);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10878
	leftlookupandpush(7553,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2032),retrieveres(6437),guhuc,retrieveres(3846),retrieveres(6438),retrieveres(6439),retrieveres(6440)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(2032);
	queueremoval(6437);
	queueremoval(3846);
	queueremoval(6438);
	queueremoval(6439);
	queueremoval(6440);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x14598
	leftlookupandpush(7565,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2385),retrieveres(2386),gcucp,retrieveres(2387),retrieveres(2388),retrieveres(2389),retrieveres(2390)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL},NULL,7),1,1,1);
	queueremoval(2385);
	queueremoval(2386);
	queueremoval(2387);
	queueremoval(2388);
	queueremoval(2389);
	queueremoval(2390);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5427
	leftlookupandpush(7499,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),retrieveres(498),retrieveres(1150),gpchp,retrieveres(499),retrieveres(500),retrieveres(1159)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20],transarray[20],transarray[20]},NULL,7),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7175
	leftlookupandpush(7500,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),retrieveres(498),retrieveres(1150),gpchp,retrieveres(499),retrieveres(500),retrieveres(1159)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20],transarray[20],transarray[20]},NULL,7),1,0,1);
	queueremoval(497);
	queueremoval(498);
	queueremoval(1150);
	queueremoval(499);
	queueremoval(500);
	queueremoval(1159);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3691
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4336),retrieveres(5482),retrieveres(5483),retrieveres(5484),gcphh,retrieveres(3345),retrieveres(3029)},(double []) {1.0,1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[8],transarray[12],transarray[13],transarray[17],transarray[17]},NULL,7),0,0,1);
	queueremoval(4336);
	queueremoval(5482);
	queueremoval(5483);
	queueremoval(5484);
	queueremoval(3345);
	queueremoval(3029);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5456
	leftlookupandpush(3088,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5583),retrieveres(4167),retrieveres(3180),gaphhu,retrieveres(4168),retrieveres(3172),retrieveres(5826)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7203
	leftlookupandpush(7518,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5583),retrieveres(4167),retrieveres(3180),gaphhu,retrieveres(4168),retrieveres(3172),retrieveres(5826)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(3180);
	queueremoval(5826);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5426
	leftlookupandpush(7512,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5499),retrieveres(4157),gapchp,retrieveres(4158),retrieveres(3166),retrieveres(3179),retrieveres(5794)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7174
	leftlookupandpush(7514,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5499),retrieveres(4157),gapchp,retrieveres(4158),retrieveres(3166),retrieveres(3179),retrieveres(5794)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20381
	leftlookupandpush(3834,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5499),retrieveres(4157),gapchp,retrieveres(4158),retrieveres(3166),retrieveres(3179),retrieveres(5794)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2],transarray[2],NULL},NULL,7),1,1,1);
	queueremoval(3179);
	queueremoval(5794);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14597
	leftlookupandpush(7615,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2283),retrieveres(2284),gpccp,retrieveres(2092),retrieveres(2093),retrieveres(331)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[14],transarray[14],transarray[20]},NULL,6),1,0,1);
	queueremoval(2283);
	queueremoval(2284);
	queueremoval(2092);
	queueremoval(2093);
	queueremoval(331);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8855
	leftlookupandpush(7164,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1045),retrieveres(323),retrieveres(1573),retrieveres(1574),retrieveres(1575)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),1,1,1);
	queueremoval(1573);
	queueremoval(1574);
	queueremoval(1575);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8858
	leftlookupandpush(7165,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048),retrieveres(1049),retrieveres(1581),retrieveres(1582),retrieveres(1584)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),1,1,1);
	queueremoval(1581);
	queueremoval(1582);
	queueremoval(1584);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8878
	leftlookupandpush(7166,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1054),retrieveres(1055),retrieveres(1619),retrieveres(1620),retrieveres(1622)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),1,1,1);
	queueremoval(1619);
	queueremoval(1620);
	queueremoval(1622);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8892
	leftlookupandpush(7614,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1632),retrieveres(1633),gcppc,retrieveres(1634),retrieveres(1639),retrieveres(3309)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[14],transarray[14],transarray[20]},NULL,6),1,0,1);
	queueremoval(1632);
	queueremoval(1633);
	queueremoval(1634);
	queueremoval(1639);
	queueremoval(3309);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8901
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1803),retrieveres(1804),retrieveres(1352),retrieveres(1353),retrieveres(1805),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[5],transarray[11]},NULL,6),1,1,1);
	queueremoval(1803);
	queueremoval(1804);
	queueremoval(1352);
	queueremoval(1353);
	queueremoval(1805);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8927
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1422),retrieveres(1423),retrieveres(1424),retrieveres(1425),retrieveres(1806),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[5],transarray[11]},NULL,6),1,1,1);
	queueremoval(1422);
	queueremoval(1423);
	queueremoval(1424);
	queueremoval(1425);
	queueremoval(1806);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10873
	leftlookupandpush(7601,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1536),retrieveres(1537),retrieveres(1538),guhhp,retrieveres(1539),retrieveres(1985)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20],transarray[20]},NULL,6),1,0,1);
	queueremoval(1536);
	queueremoval(1537);
	queueremoval(1538);
	queueremoval(1539);
	queueremoval(1985);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x12659
	leftlookupandpush(7613,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3774),retrieveres(3778),gcpcp,retrieveres(2094),retrieveres(6566),retrieveres(3234)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(3774);
	queueremoval(3778);
	queueremoval(2094);
	queueremoval(6566);
	queueremoval(3234);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12680
	leftlookupandpush(7568,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2110),retrieveres(2111),ghpcp,retrieveres(2112),retrieveres(2116),retrieveres(3910)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(2110);
	queueremoval(2111);
	queueremoval(2112);
	queueremoval(2116);
	queueremoval(3910);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x16392
	leftlookupandpush(7566,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2496),retrieveres(2497),retrieveres(4536),guhph,retrieveres(2498),retrieveres(3092)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,6),1,1,1);
	queueremoval(2496);
	queueremoval(2497);
	queueremoval(4536);
	queueremoval(2498);
	queueremoval(3092);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x14631
	leftlookupandpush(7629,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2095),retrieveres(2096),gphcp,retrieveres(2097),retrieveres(2102),retrieveres(2107)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[14],transarray[14],transarray[20]},NULL,6),1,0,1);
	queueremoval(2095);
	queueremoval(2096);
	queueremoval(2097);
	queueremoval(2102);
	queueremoval(2107);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8850
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(6128),retrieveres(3789),retrieveres(6129),retrieveres(3076),retrieveres(4534)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,transarray[5]},NULL,6),1,1,1);
	queueremoval(6128);
	queueremoval(3789);
	queueremoval(6129);
	queueremoval(3076);
	queueremoval(4534);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x18585
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3261),retrieveres(4105),retrieveres(6941),retrieveres(6942),retrieveres(6943)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(3261);
	queueremoval(4105);
	queueremoval(6941);
	queueremoval(6942);
	queueremoval(6943);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x3692
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4337),retrieveres(5485),retrieveres(5486),retrieveres(5487),gcphh,retrieveres(3346)},(double []) {1.0,1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],transarray[11],transarray[9]},NULL,6),2,1,1);
	queueremoval(4337);
	queueremoval(5485);
	queueremoval(5486);
	queueremoval(5487);
	queueremoval(3346);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12575
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3437),retrieveres(4071),retrieveres(6484),retrieveres(6485),retrieveres(6486)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(3437);
	queueremoval(4071);
	queueremoval(6484);
	queueremoval(6485);
	queueremoval(6486);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x14628
	leftlookupandpush(7605,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2189),retrieveres(2190),gphcu,retrieveres(2191),retrieveres(2192),retrieveres(3495)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[14],transarray[14],transarray[20]},NULL,6),1,0,1);
	queueremoval(3495);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16319
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3569),retrieveres(4179),retrieveres(6818),retrieveres(6819),retrieveres(6820)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[1],transarray[5]},NULL,5),2,1,1);
	queueremoval(3569);
	queueremoval(4179);
	queueremoval(6818);
	queueremoval(6819);
	queueremoval(6820);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x8831
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4035),retrieveres(3593),retrieveres(6045),retrieveres(6046),retrieveres(6047)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),2,1,1);
	queueremoval(4035);
	queueremoval(3593);
	queueremoval(6045);
	queueremoval(6046);
	queueremoval(6047);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x12580
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3802),retrieveres(4144),retrieveres(6510),retrieveres(6511),retrieveres(6512)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2],NULL,transarray[2]},NULL,5),1,1,1);
	queueremoval(6510);
	queueremoval(6511);
	queueremoval(6512);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x14574
	leftlookupandpush(7623,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(3343),retrieveres(1465),retrieveres(6711),retrieveres(6712)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL},NULL,5),1,1,1);
	queueremoval(6711);
	queueremoval(6712);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14577
	leftlookupandpush(7624,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4372),retrieveres(3839),retrieveres(1466),retrieveres(6713),retrieveres(6714)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL},NULL,5),1,1,1);
	queueremoval(6713);
	queueremoval(6714);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14600
	leftlookupandpush(7625,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4486),retrieveres(3579),retrieveres(1469),retrieveres(6765),retrieveres(6766)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL},NULL,5),1,1,1);
	queueremoval(6765);
	queueremoval(6766);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16340
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3479),retrieveres(4026),retrieveres(6823),retrieveres(6824),retrieveres(6825)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2],NULL,transarray[2]},NULL,5),1,1,1);
	queueremoval(6823);
	queueremoval(6824);
	queueremoval(6825);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18606
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3252),retrieveres(4087),retrieveres(6715),retrieveres(6966),retrieveres(6967)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2],NULL,transarray[2]},NULL,5),1,1,1);
	queueremoval(6966);
	queueremoval(6967);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x7217
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1484),retrieveres(1485),retrieveres(1486),retrieveres(1487),retrieveres(1488),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[15],transarray[2],transarray[16]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8926
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1484),retrieveres(1485),retrieveres(1486),retrieveres(1487),retrieveres(1488),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[15],transarray[2],transarray[16]},NULL,6),1,1,1);
	queueremoval(1484);
	queueremoval(1485);
	queueremoval(1488);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7218
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1489),retrieveres(1490),retrieveres(1420),retrieveres(1421),retrieveres(1491),gchhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[5],transarray[11]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8925
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1489),retrieveres(1490),retrieveres(1420),retrieveres(1421),retrieveres(1491),gchhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[5],transarray[11]},NULL,6),1,1,1);
	queueremoval(1489);
	queueremoval(1490);
	queueremoval(1491);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x377
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3025),retrieveres(4741),retrieveres(4742),retrieveres(4743),retrieveres(4744)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[18],transarray[18],transarray[18],transarray[18]},NULL,5),0,1,1);
	queueremoval(3025);
	queueremoval(4741);
	queueremoval(4742);
	queueremoval(4743);
	queueremoval(4744);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x7144
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(3571),retrieveres(5767),retrieveres(3107),retrieveres(5769),retrieveres(4532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x14561
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(3571),retrieveres(5767),retrieveres(3107),retrieveres(5769),retrieveres(4532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL,NULL},NULL,6),1,1,1);
	queueremoval(3571);
	queueremoval(5767);
	queueremoval(3107);
	queueremoval(5769);
	queueremoval(4532);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x8891
	leftlookupandpush(7619,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3205),retrieveres(3206),gapccp,retrieveres(6171),retrieveres(6172),retrieveres(3207)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12668
	leftlookupandpush(7513,t2_36,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3205),retrieveres(3206),gapccp,retrieveres(6171),retrieveres(6172),retrieveres(3207)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6],transarray[2]},NULL,6),1,1,1);
	queueremoval(3205);
	queueremoval(3206);
	queueremoval(3207);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12658
	leftlookupandpush(7621,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3231),retrieveres(3232),gapccp,retrieveres(6564),retrieveres(6565),retrieveres(3233)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14596
	leftlookupandpush(7620,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3231),retrieveres(3232),gapccp,retrieveres(6564),retrieveres(6565),retrieveres(3233)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6],transarray[2]},NULL,6),1,1,1);
	queueremoval(3231);
	queueremoval(3232);
	queueremoval(6564);
	queueremoval(6565);
	queueremoval(3233);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7211
	leftlookupandpush(7612,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1480),retrieveres(3808),gphuc,retrieveres(1403),retrieveres(1481),retrieveres(3487)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x14637
	leftlookupandpush(7563,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1480),retrieveres(3808),gphuc,retrieveres(1403),retrieveres(1481),retrieveres(3487)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(3487);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7192
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3863),retrieveres(3938),retrieveres(1476),retrieveres(1477),retrieveres(3904),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[15],transarray[2],transarray[16]},NULL,6),1,1,1);
	queueremoval(3863);
	queueremoval(3938);
	queueremoval(3904);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x7208
	leftlookupandpush(7631,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1090),retrieveres(1091),retrieveres(1249),ghuhp,retrieveres(1092),retrieveres(1478)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10874
	leftlookupandpush(7567,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1090),retrieveres(1091),retrieveres(1249),ghuhp,retrieveres(1092),retrieveres(1478)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16386
	leftlookupandpush(7632,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1090),retrieveres(1091),retrieveres(1249),ghuhp,retrieveres(1092),retrieveres(1478)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,6),1,1,1);
	queueremoval(1090);
	queueremoval(1091);
	queueremoval(1249);
	queueremoval(1092);
	queueremoval(1478);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x7219
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1492),retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[15],transarray[2],transarray[16]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10916
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1492),retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[15],transarray[2],transarray[16]},NULL,6),1,1,1);
	queueremoval(1492);
	queueremoval(1493);
	queueremoval(1494);
	queueremoval(1495);
	queueremoval(1496);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x7182
	leftlookupandpush(7569,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),retrieveres(1336),gpcpc,retrieveres(1337),retrieveres(1341),retrieveres(327)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12667
	leftlookupandpush(3094,t2_36,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),retrieveres(1336),gpcpc,retrieveres(1337),retrieveres(1341),retrieveres(327)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14606
	leftlookupandpush(7570,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1335),retrieveres(1336),gpcpc,retrieveres(1337),retrieveres(1341),retrieveres(327)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(1335);
	queueremoval(1336);
	queueremoval(327);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x5458
	leftlookupandpush(7520,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5584),retrieveres(4169),gaphhp,retrieveres(4170),retrieveres(3378),retrieveres(5827)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7206
	leftlookupandpush(7522,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5584),retrieveres(4169),gaphhp,retrieveres(4170),retrieveres(3378),retrieveres(5827)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20404
	leftlookupandpush(7521,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5584),retrieveres(4169),gaphhp,retrieveres(4170),retrieveres(3378),retrieveres(5827)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2],NULL},NULL,6),1,1,1);
	queueremoval(5584);
	queueremoval(4169);
	queueremoval(4170);
	queueremoval(3378);
	queueremoval(5827);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7213
	leftlookupandpush(7663,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1404),retrieveres(1405),gphpc,retrieveres(1406),retrieveres(1410),retrieveres(1413)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12688
	leftlookupandpush(7661,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1404),retrieveres(1405),gphpc,retrieveres(1406),retrieveres(1410),retrieveres(1413)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14640
	leftlookupandpush(7662,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1404),retrieveres(1405),gphpc,retrieveres(1406),retrieveres(1410),retrieveres(1413)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10],transarray[2]},NULL,6),1,1,1);
	queueremoval(1404);
	queueremoval(1405);
	queueremoval(1406);
	queueremoval(1410);
	queueremoval(1413);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12678
	leftlookupandpush(6774,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2213),retrieveres(330),ghpcu,retrieveres(2214),retrieveres(2215)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(2213);
	queueremoval(330);
	queueremoval(2214);
	queueremoval(2215);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3708
	leftlookupandpush(7503,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(795),retrieveres(4426),gcpuh,retrieveres(796),retrieveres(3349)},(double []) {-1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[20],transarray[20]},NULL,5),1,0,1);
	queueremoval(795);
	queueremoval(4426);
	queueremoval(796);
	queueremoval(3349);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12657
	leftlookupandpush(6771,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3439),retrieveres(3328),gcpcu,retrieveres(2066),retrieveres(6563)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(3439);
	queueremoval(3328);
	queueremoval(2066);
	queueremoval(6563);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x20336
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(551),retrieveres(552),retrieveres(2149),retrieveres(2150)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),1,1,1);
	queueremoval(551);
	queueremoval(2149);
	queueremoval(2150);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x12687
	leftlookupandpush(7497,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2218),retrieveres(3813),ghpuc,retrieveres(1757),retrieveres(2219)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[14],transarray[14]},NULL,5),1,0,1);
	queueremoval(2218);
	queueremoval(3813);
	queueremoval(1757);
	queueremoval(2219);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x16360
	leftlookupandpush(7666,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2434),retrieveres(2435),retrieveres(4444),gucph,retrieveres(2436)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2]},NULL,5),1,1,1);
	queueremoval(2434);
	queueremoval(2435);
	queueremoval(4444);
	queueremoval(2436);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16362
	leftlookupandpush(7626,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1111),retrieveres(1112),retrieveres(4493),gcuph,retrieveres(2464)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[13],transarray[20]},NULL,5),1,0,1);
	queueremoval(1111);
	queueremoval(1112);
	queueremoval(4493);
	queueremoval(2464);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16390
	leftlookupandpush(7658,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2495),retrieveres(6868),retrieveres(4097),guhuh,retrieveres(3558)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10],transarray[2]},NULL,5),1,1,1);
	queueremoval(2495);
	queueremoval(6868);
	queueremoval(4097);
	queueremoval(3558);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x3707
	leftlookupandpush(7507,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5510),retrieveres(4160),gapchu,retrieveres(4161),retrieveres(3168)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(5510);
	queueremoval(4160);
	queueremoval(4161);
	queueremoval(3168);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3710
	leftlookupandpush(7511,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5511),retrieveres(4162),gapchp,retrieveres(4163),retrieveres(3169)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(5511);
	queueremoval(4162);
	queueremoval(4163);
	queueremoval(3169);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3735
	leftlookupandpush(7515,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5643),retrieveres(4172),gaphhu,retrieveres(4173),retrieveres(3174)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(5643);
	queueremoval(4172);
	queueremoval(4173);
	queueremoval(3174);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x14538
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(3242),retrieveres(3243),retrieveres(6625),retrieveres(6626)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],NULL,NULL},NULL,5),2,1,1);
	queueremoval(3242);
	queueremoval(3243);
	queueremoval(6625);
	queueremoval(6626);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x16391
	leftlookupandpush(7516,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5830),retrieveres(5831),retrieveres(4098),gauhhu,retrieveres(3258)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6],transarray[2]},NULL,5),1,1,1);
	queueremoval(4098);
	queueremoval(3258);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16393
	leftlookupandpush(7669,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5832),retrieveres(5833),gauhhp,retrieveres(3181),retrieveres(3381)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(5832);
	queueremoval(5833);
	queueremoval(3181);
	queueremoval(3381);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20337
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup,retrieveres(4190),retrieveres(7237),retrieveres(3411),retrieveres(4202)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),1,1,1);
	queueremoval(4190);
	queueremoval(7237);
	queueremoval(3411);
	queueremoval(4202);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x10870
	leftlookupandpush(7638,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1704),retrieveres(1705),retrieveres(4067),guhhu,retrieveres(4012)},(double []) {-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20]},NULL,5),1,0,1);
	queueremoval(4067);
	queueremoval(4012);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x374
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4649),retrieveres(4650),retrieveres(4651),retrieveres(4652)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(4649);
	queueremoval(4650);
	queueremoval(4651);
	queueremoval(4652);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x817
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4921),retrieveres(4922),retrieveres(4923),retrieveres(4924)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(4921);
	queueremoval(4922);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1796
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5178),retrieveres(5179),retrieveres(4923),retrieveres(4924)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(5178);
	queueremoval(5179);
	queueremoval(4923);
	queueremoval(4924);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x10804
	leftlookupandpush(7608,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6134),retrieveres(4052),retrieveres(6294),retrieveres(6295)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL},NULL,4),1,1,1);
	queueremoval(6294);
	queueremoval(6295);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x10805
	leftlookupandpush(7598,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1799),retrieveres(4312),retrieveres(6296),retrieveres(6297)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[20],transarray[19],transarray[19]},NULL,4),1,0,1);
	queueremoval(6296);
	queueremoval(6297);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x10807
	leftlookupandpush(7609,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6135),retrieveres(4053),retrieveres(6299),retrieveres(6300)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL},NULL,4),1,1,1);
	queueremoval(6299);
	queueremoval(6300);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x10808
	leftlookupandpush(7599,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1800),retrieveres(4333),retrieveres(6301),retrieveres(6302)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[20],transarray[19],transarray[19]},NULL,4),1,0,1);
	queueremoval(6301);
	queueremoval(6302);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x10827
	leftlookupandpush(7610,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6160),retrieveres(4060),retrieveres(6368),retrieveres(6369)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL},NULL,4),1,1,1);
	queueremoval(6368);
	queueremoval(6369);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x10828
	leftlookupandpush(7600,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1499),retrieveres(4549),retrieveres(6370),retrieveres(6371)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[20],transarray[19],transarray[19]},NULL,4),1,0,1);
	queueremoval(6370);
	queueremoval(6371);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3706
	leftlookupandpush(6205,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(783),retrieveres(4531),gpcuh,retrieveres(784),retrieveres(3467)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5433
	leftlookupandpush(6401,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(783),retrieveres(4531),gpcuh,retrieveres(784),retrieveres(3467)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(783);
	queueremoval(4531);
	queueremoval(784);
	queueremoval(3467);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3734
	leftlookupandpush(6209,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(860),retrieveres(4489),gphuh,retrieveres(861),retrieveres(3563)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(860);
	queueremoval(4489);
	queueremoval(861);
	queueremoval(3563);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20402
	leftlookupandpush(7679,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858),gphhu,retrieveres(859),retrieveres(1397)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20],transarray[20]},NULL,5),1,0,1);
	queueremoval(857);
	queueremoval(858);
	queueremoval(859);
	queueremoval(1397);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12677
	leftlookupandpush(7703,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2189),retrieveres(2190),gphcu,retrieveres(2191),retrieveres(2192)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[14],transarray[14]},NULL,5),1,0,1);
	queueremoval(2189);
	queueremoval(2190);
	queueremoval(2191);
	queueremoval(2192);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12656
	leftlookupandpush(7505,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2255),retrieveres(2256),gpccu,retrieveres(2064),retrieveres(2065)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[14],transarray[14]},NULL,5),1,0,1);
	queueremoval(2255);
	queueremoval(2256);
	queueremoval(2064);
	queueremoval(2065);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x1348
	leftlookupandpush(6762,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5150),retrieveres(5151),retrieveres(421),retrieveres(422)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1846
	leftlookupandpush(7116,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5150),retrieveres(5151),retrieveres(421),retrieveres(422)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(5150);
	queueremoval(5151);
	queueremoval(421);
	queueremoval(422);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x826
	leftlookupandpush(6390,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4986),retrieveres(370),retrieveres(446),retrieveres(373)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1805
	leftlookupandpush(7111,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4986),retrieveres(370),retrieveres(446),retrieveres(373)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(4986);
	queueremoval(370);
	queueremoval(446);
	queueremoval(373);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x3709
	leftlookupandpush(6206,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(572),retrieveres(573),gpcph,retrieveres(574),retrieveres(575)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(572);
	queueremoval(573);
	queueremoval(574);
	queueremoval(575);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10834
	leftlookupandpush(7622,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1523),retrieveres(1524),retrieveres(1823),guchp,retrieveres(1824)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16351
	leftlookupandpush(7681,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1523),retrieveres(1524),retrieveres(1823),guchp,retrieveres(1824)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14],transarray[20]},NULL,5),1,0,1);
	queueremoval(1523);
	queueremoval(1524);
	queueremoval(1823);
	queueremoval(1824);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x8888
	leftlookupandpush(7508,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3203),retrieveres(3204),gapccu,retrieveres(6168),retrieveres(6169)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12665
	leftlookupandpush(7509,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3203),retrieveres(3204),gapccu,retrieveres(6168),retrieveres(6169)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	queueremoval(3203);
	queueremoval(3204);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8920
	leftlookupandpush(7687,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3213),retrieveres(3214),gaphcu,retrieveres(6217),retrieveres(6218)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12686
	leftlookupandpush(7517,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3213),retrieveres(3214),gaphcu,retrieveres(6217),retrieveres(6218)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	queueremoval(3213);
	queueremoval(3214);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x10869
	leftlookupandpush(7618,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),retrieveres(4066),gauhhu,retrieveres(3222)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16383
	leftlookupandpush(7617,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6211),retrieveres(6212),retrieveres(4066),gauhhu,retrieveres(3222)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6],transarray[2]},NULL,5),1,1,1);
	queueremoval(4066);
	queueremoval(3222);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x12655
	leftlookupandpush(7714,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3229),retrieveres(3230),gapccu,retrieveres(6561),retrieveres(6562)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	queueremoval(3229);
	queueremoval(3230);
	queueremoval(6561);
	queueremoval(6562);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12676
	leftlookupandpush(7716,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3238),retrieveres(3239),gaphcu,retrieveres(6611),retrieveres(6612)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14627
	leftlookupandpush(7717,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3238),retrieveres(3239),gaphcu,retrieveres(6611),retrieveres(6612)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	queueremoval(3238);
	queueremoval(3239);
	queueremoval(6611);
	queueremoval(6612);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12679
	leftlookupandpush(7671,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3240),retrieveres(3241),gaphcp,retrieveres(6613),retrieveres(6614)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14630
	leftlookupandpush(7670,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3240),retrieveres(3241),gaphcp,retrieveres(6613),retrieveres(6614)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	queueremoval(3240);
	queueremoval(3241);
	queueremoval(6613);
	queueremoval(6614);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3621
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(5304),retrieveres(3339),retrieveres(3518),retrieveres(4142)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[6],transarray[7]},NULL,5),2,1,1);
	queueremoval(5304);
	queueremoval(3339);
	queueremoval(3518);
	queueremoval(4142);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8889
	leftlookupandpush(7504,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3418),retrieveres(3422),gcpuc,retrieveres(1631),retrieveres(6170)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[14],transarray[14]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12666
	leftlookupandpush(7705,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3418),retrieveres(3422),gcpuc,retrieveres(1631),retrieveres(6170)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[14],transarray[14]},NULL,5),1,0,1);
	queueremoval(3418);
	queueremoval(3422);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x10871
	leftlookupandpush(7659,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1214),retrieveres(1215),retrieveres(4068),ghuhu,retrieveres(4018)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16384
	leftlookupandpush(3090,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1214),retrieveres(1215),retrieveres(4068),ghuhu,retrieveres(4018)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	queueremoval(4068);
	queueremoval(4018);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20365
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5906),retrieveres(5907),gcpch,retrieveres(4191),retrieveres(5913)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(5906);
	queueremoval(5907);
	queueremoval(4191);
	queueremoval(5913);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5418
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4344),retrieveres(5791),retrieveres(5792),retrieveres(5793),gcuhh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],transarray[11]},NULL,5),2,1,1);
	queueremoval(4344);
	queueremoval(5791);
	queueremoval(5792);
	queueremoval(5793);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1295
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5063),retrieveres(5064),retrieveres(5065),retrieveres(5066)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	queueremoval(5063);
	queueremoval(5064);
	queueremoval(5065);
	queueremoval(5066);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3699
	leftlookupandpush(7700,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),retrieveres(793),gcphu,retrieveres(794),retrieveres(1057)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20375
	leftlookupandpush(7677,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),retrieveres(793),gcphu,retrieveres(794),retrieveres(1057)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(792);
	queueremoval(793);
	queueremoval(794);
	queueremoval(1057);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3701
	leftlookupandpush(7710,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501),retrieveres(502),gcphp,retrieveres(503),retrieveres(1058)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(501);
	queueremoval(502);
	queueremoval(503);
	queueremoval(1058);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3728
	leftlookupandpush(7702,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(933),retrieveres(352),ghphu,retrieveres(934),retrieveres(1061)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20403
	leftlookupandpush(7675,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(933),retrieveres(352),ghphu,retrieveres(934),retrieveres(1061)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(933);
	queueremoval(352);
	queueremoval(934);
	queueremoval(1061);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7179
	leftlookupandpush(7701,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1470),retrieveres(3901),gpcuc,retrieveres(1334),retrieveres(1471)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12664
	leftlookupandpush(7733,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1470),retrieveres(3901),gpcuc,retrieveres(1334),retrieveres(1471)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(1470);
	queueremoval(3901);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12685
	leftlookupandpush(7736,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1480),retrieveres(3808),gphuc,retrieveres(1403),retrieveres(1481)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[10],transarray[10]},NULL,5),1,1,1);
	queueremoval(1480);
	queueremoval(3808);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x7176
	leftlookupandpush(7630,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1088),retrieveres(1089),retrieveres(1467),gcuhp,retrieveres(1468)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10835
	leftlookupandpush(7668,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1088),retrieveres(1089),retrieveres(1467),gcuhp,retrieveres(1468)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16352
	leftlookupandpush(7680,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1088),retrieveres(1089),retrieveres(1467),gcuhp,retrieveres(1468)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2]},NULL,5),1,1,1);
	queueremoval(1467);
	queueremoval(1468);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x8915
	leftlookupandpush(7722,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6214),retrieveres(6215),gauhhp,retrieveres(3211),retrieveres(3379)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10872
	leftlookupandpush(7723,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6214),retrieveres(6215),gauhhp,retrieveres(3211),retrieveres(3379)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16385
	leftlookupandpush(7688,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6214),retrieveres(6215),gauhhp,retrieveres(3211),retrieveres(3379)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(6214);
	queueremoval(6215);
	queueremoval(3211);
	queueremoval(3379);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x8922
	leftlookupandpush(7745,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3215),retrieveres(3216),gaphcp,retrieveres(6219),retrieveres(6220)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12689
	leftlookupandpush(7743,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3215),retrieveres(3216),gaphcp,retrieveres(6219),retrieveres(6220)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[6],transarray[6]},NULL,5),1,1,1);
	queueremoval(3215);
	queueremoval(3216);
	queueremoval(6219);
	queueremoval(6220);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3640
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4529),retrieveres(5359),retrieveres(3898),retrieveres(4425)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20331
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4529),retrieveres(5359),retrieveres(3898),retrieveres(4425)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],NULL,transarray[5],NULL},NULL,5),1,1,1);
	queueremoval(4529);
	queueremoval(5359);
	queueremoval(3898);
	queueremoval(4425);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3721
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4511),retrieveres(3937),retrieveres(5516),retrieveres(4338),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15],transarray[2],transarray[16]},NULL,5),1,1,1);
	queueremoval(4511);
	queueremoval(3937);
	queueremoval(5516);
	queueremoval(4338);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x387
	leftlookupandpush(5997,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),retrieveres(437),retrieveres(403),retrieveres(404)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x837
	leftlookupandpush(6392,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),retrieveres(437),retrieveres(403),retrieveres(404)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1319
	leftlookupandpush(7283,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),retrieveres(437),retrieveres(403),retrieveres(404)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1816
	leftlookupandpush(7699,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(436),retrieveres(437),retrieveres(403),retrieveres(404)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(436);
	queueremoval(437);
	queueremoval(403);
	queueremoval(404);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x379
	leftlookupandpush(5991,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(432),retrieveres(433),retrieveres(394),retrieveres(395)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x822
	leftlookupandpush(6386,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(432),retrieveres(433),retrieveres(394),retrieveres(395)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1297
	leftlookupandpush(7278,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(432),retrieveres(433),retrieveres(394),retrieveres(395)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1801
	leftlookupandpush(7695,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(432),retrieveres(433),retrieveres(394),retrieveres(395)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(432);
	queueremoval(433);
	queueremoval(394);
	queueremoval(395);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x381
	leftlookupandpush(5993,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(434),retrieveres(435),retrieveres(363),retrieveres(364)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x824
	leftlookupandpush(6388,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(434),retrieveres(435),retrieveres(363),retrieveres(364)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1301
	leftlookupandpush(7280,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(434),retrieveres(435),retrieveres(363),retrieveres(364)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1803
	leftlookupandpush(7697,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(434),retrieveres(435),retrieveres(363),retrieveres(364)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(434);
	queueremoval(435);
	queueremoval(363);
	queueremoval(364);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x3698
	leftlookupandpush(7676,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781),gpchu,retrieveres(782),retrieveres(1056)},(double []) {-1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20],transarray[20]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5424
	leftlookupandpush(7725,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781),gpchu,retrieveres(782),retrieveres(1056)},(double []) {1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20],transarray[20]},NULL,5),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20374
	leftlookupandpush(7726,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(780),retrieveres(781),gpchu,retrieveres(782),retrieveres(1056)},(double []) {1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20],transarray[20]},NULL,5),1,0,1);
	queueremoval(780);
	queueremoval(781);
	queueremoval(782);
	queueremoval(1056);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3697
	leftlookupandpush(7683,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5498),retrieveres(4155),gapchu,retrieveres(4156),retrieveres(3165)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5423
	leftlookupandpush(7713,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5498),retrieveres(4155),gapchu,retrieveres(4156),retrieveres(3165)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x20373
	leftlookupandpush(7719,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5498),retrieveres(4155),gapchu,retrieveres(4156),retrieveres(3165)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(5498);
	queueremoval(4155);
	queueremoval(4156);
	queueremoval(3165);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3700
	leftlookupandpush(7684,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5499),retrieveres(4157),gapchp,retrieveres(4158),retrieveres(3166)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(5499);
	queueremoval(4157);
	queueremoval(4158);
	queueremoval(3166);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3727
	leftlookupandpush(7685,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5583),retrieveres(4167),gaphhu,retrieveres(4168),retrieveres(3172)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20401
	leftlookupandpush(7720,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5583),retrieveres(4167),gaphhu,retrieveres(4168),retrieveres(3172)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2],transarray[2]},NULL,5),1,1,1);
	queueremoval(5583);
	queueremoval(4167);
	queueremoval(4168);
	queueremoval(3172);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x378
	leftlookupandpush(5990,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4745),retrieveres(4746),retrieveres(4747),retrieveres(4748)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x821
	leftlookupandpush(6385,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4745),retrieveres(4746),retrieveres(4747),retrieveres(4748)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1296
	leftlookupandpush(7277,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4745),retrieveres(4746),retrieveres(4747),retrieveres(4748)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1800
	leftlookupandpush(7694,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4745),retrieveres(4746),retrieveres(4747),retrieveres(4748)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(4745);
	queueremoval(4746);
	queueremoval(4747);
	queueremoval(4748);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x380
	leftlookupandpush(5992,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x823
	leftlookupandpush(6387,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1300
	leftlookupandpush(7279,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1802
	leftlookupandpush(7696,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(4749);
	queueremoval(4750);
	queueremoval(4751);
	queueremoval(4752);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x382
	leftlookupandpush(5994,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x825
	leftlookupandpush(6389,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1307
	leftlookupandpush(7281,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1804
	leftlookupandpush(7110,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(4753);
	queueremoval(4754);
	queueremoval(4755);
	queueremoval(4756);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x386
	leftlookupandpush(5996,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802),retrieveres(4803),retrieveres(4804),retrieveres(4805)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x836
	leftlookupandpush(6391,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802),retrieveres(4803),retrieveres(4804),retrieveres(4805)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1318
	leftlookupandpush(7282,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802),retrieveres(4803),retrieveres(4804),retrieveres(4805)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1815
	leftlookupandpush(7698,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802),retrieveres(4803),retrieveres(4804),retrieveres(4805)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(4802);
	queueremoval(4803);
	queueremoval(4804);
	queueremoval(4805);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x403
	leftlookupandpush(5949,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4884),retrieveres(4885),retrieveres(4886),retrieveres(4887)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x866
	leftlookupandpush(6395,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4884),retrieveres(4885),retrieveres(4886),retrieveres(4887)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1347
	leftlookupandpush(7286,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4884),retrieveres(4885),retrieveres(4886),retrieveres(4887)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1845
	leftlookupandpush(7115,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4884),retrieveres(4885),retrieveres(4886),retrieveres(4887)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,0,1);
	queueremoval(4884);
	queueremoval(4885);
	queueremoval(4886);
	queueremoval(4887);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x8836
	leftlookupandpush(7591,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6084),retrieveres(6085),retrieveres(6086),retrieveres(6087)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(6084);
	queueremoval(6085);
	queueremoval(6086);
	queueremoval(6087);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x5374
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5705),retrieveres(5706),retrieveres(5707),retrieveres(5708)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7131
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5705),retrieveres(5706),retrieveres(5707),retrieveres(5708)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x14544
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5705),retrieveres(5706),retrieveres(5707),retrieveres(5708)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(5705);
	queueremoval(5706);
	queueremoval(5707);
	queueremoval(5708);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x20355
	leftlookupandpush(7592,t2_18,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5895),retrieveres(5896),retrieveres(5899),retrieveres(5900)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	queueremoval(5895);
	queueremoval(5896);
	queueremoval(5899);
	queueremoval(5900);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8868
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1801),retrieveres(344),retrieveres(1802)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1801);
	queueremoval(344);
	queueremoval(1802);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8867
	leftlookupandpush(7708,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4450),retrieveres(1554),retrieveres(1560)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4450);
	queueremoval(1554);
	queueremoval(1560);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12675
	leftlookupandpush(6773,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4021),retrieveres(3142),retrieveres(2212)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4021);
	queueremoval(3142);
	queueremoval(2212);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12684
	leftlookupandpush(7706,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4432),retrieveres(3425),retrieveres(2217)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4432);
	queueremoval(3425);
	queueremoval(2217);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14571
	leftlookupandpush(7709,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4539),retrieveres(2267),retrieveres(2272)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4539);
	queueremoval(2267);
	queueremoval(2272);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14642
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2370),retrieveres(2372),retrieveres(2376)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(2370);
	queueremoval(2372);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14608
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2391),retrieveres(2392),retrieveres(2393)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(2391);
	queueremoval(2392);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x14609
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2394),retrieveres(2395),retrieveres(2396)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2394);
	queueremoval(2395);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x14643
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2399),retrieveres(2400),retrieveres(2401)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2399);
	queueremoval(2400);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x16357
	leftlookupandpush(7737,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2433),retrieveres(6846),gucuh,retrieveres(3575)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(2433);
	queueremoval(6846);
	queueremoval(3575);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x12634
	leftlookupandpush(6767,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4270),retrieveres(3140),retrieveres(6528)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4270);
	queueremoval(3140);
	queueremoval(6528);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14541
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(3245),retrieveres(5862),retrieveres(6643)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(3245);
	queueremoval(6643);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x16358
	leftlookupandpush(7767,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5797),retrieveres(5798),gauchu,retrieveres(3256)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2]},NULL,4),1,1,1);
	queueremoval(3256);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16361
	leftlookupandpush(7654,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5801),retrieveres(5802),gauchp,retrieveres(3257)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2]},NULL,4),1,1,1);
	queueremoval(3257);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x12637
	leftlookupandpush(6768,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4273),retrieveres(3294),retrieveres(6530)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4273);
	queueremoval(3294);
	queueremoval(6530);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12654
	leftlookupandpush(6770,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4274),retrieveres(3300),retrieveres(6560)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4274);
	queueremoval(3300);
	queueremoval(6560);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3623
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphu,retrieveres(5315),retrieveres(3336),retrieveres(4024)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[7],transarray[6]},NULL,4),2,1,1);
	queueremoval(5315);
	queueremoval(3336);
	queueremoval(4024);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16359
	leftlookupandpush(7764,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1209),retrieveres(5799),gcuuh,retrieveres(3466)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[20]},NULL,4),1,0,1);
	queueremoval(3466);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x12639
	leftlookupandpush(6769,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4421),retrieveres(3693),retrieveres(6532)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4421);
	queueremoval(3693);
	queueremoval(6532);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x861
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5012),retrieveres(5013),retrieveres(5014),gccph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),0,1,1);
	queueremoval(5012);
	queueremoval(5013);
	queueremoval(5014);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x892
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4914),retrieveres(4916),retrieveres(5032),ghcph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),0,1,1);
	queueremoval(5032);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x893
	leftlookupandpush(5763,t2_12,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4915),retrieveres(4917),retrieveres(5033),gchph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[7],transarray[7],transarray[12]},NULL,4),0,1,1);
	queueremoval(5033);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x897
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5038),retrieveres(5039),retrieveres(5040),ghhph},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),0,1,1);
	queueremoval(5038);
	queueremoval(5039);
	queueremoval(5040);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1365
	leftlookupandpush(7276,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(5175),retrieveres(5176),retrieveres(5177)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1],transarray[1]},NULL,4),0,1,1);
	queueremoval(5175);
	queueremoval(5176);
	queueremoval(5177);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x10806
	leftlookupandpush(7642,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1240),retrieveres(4439),retrieveres(6298)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL},NULL,3),1,1,1);
	queueremoval(6298);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x10809
	leftlookupandpush(7643,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1241),retrieveres(4488),retrieveres(6303)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL},NULL,3),1,1,1);
	queueremoval(6303);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x10829
	leftlookupandpush(7644,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1243),retrieveres(4515),retrieveres(6372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL},NULL,3),1,1,1);
	queueremoval(6372);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x7215
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4545),retrieveres(1435),retrieveres(1437)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8924
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4545),retrieveres(1435),retrieveres(1437)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15]},NULL,3),1,1,1);
	queueremoval(1435);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7184
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4514),retrieveres(1472),retrieveres(1473)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8894
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4514),retrieveres(1472),retrieveres(1473)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15]},NULL,3),1,1,1);
	queueremoval(1472);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7185
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4548),retrieveres(1474),retrieveres(1475)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8893
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4548),retrieveres(1474),retrieveres(1475)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1474);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x7216
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(1482),retrieveres(1483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8923
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(1482),retrieveres(1483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1482);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10840
	leftlookupandpush(7806,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2028),retrieveres(6407),gucuc,retrieveres(3850)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),1,1,1);
	queueremoval(2028);
	queueremoval(6407);
	queueremoval(3850);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x12674
	leftlookupandpush(7800,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4130),retrieveres(3302),retrieveres(2188)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14625
	leftlookupandpush(7707,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4130),retrieveres(3302),retrieveres(2188)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4130);
	queueremoval(3302);
	queueremoval(2188);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12633
	leftlookupandpush(7757,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2251),retrieveres(3151),retrieveres(2252)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(2251);
	queueremoval(3151);
	queueremoval(2252);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12636
	leftlookupandpush(7761,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4368),retrieveres(2253),retrieveres(2254)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4368);
	queueremoval(2253);
	queueremoval(2254);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12653
	leftlookupandpush(7753,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4140),retrieveres(3298),retrieveres(2039)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4140);
	queueremoval(3298);
	queueremoval(2039);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8862
	leftlookupandpush(7773,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4046),retrieveres(3195),retrieveres(6137)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12642
	leftlookupandpush(7774,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4046),retrieveres(3195),retrieveres(6137)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4046);
	queueremoval(3195);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8864
	leftlookupandpush(7777,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4047),retrieveres(3196),retrieveres(6139)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12645
	leftlookupandpush(7778,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4047),retrieveres(3196),retrieveres(6139)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4047);
	queueremoval(3196);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8866
	leftlookupandpush(7781,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4048),retrieveres(3197),retrieveres(6141)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12648
	leftlookupandpush(7782,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4048),retrieveres(3197),retrieveres(6141)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4048);
	queueremoval(3197);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8885
	leftlookupandpush(7785,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4049),retrieveres(3202),retrieveres(6166)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12662
	leftlookupandpush(7786,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4049),retrieveres(3202),retrieveres(6166)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4049);
	queueremoval(3202);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8918
	leftlookupandpush(7789,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4050),retrieveres(3212),retrieveres(6216)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12683
	leftlookupandpush(7790,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4050),retrieveres(3212),retrieveres(6216)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4050);
	queueremoval(3212);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x16347
	leftlookupandpush(7809,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6161),retrieveres(6162),gauchu,retrieveres(3219)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2]},NULL,4),1,1,1);
	queueremoval(3219);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10841
	leftlookupandpush(7848,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6408),retrieveres(6409),gauccu,retrieveres(3220)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2]},NULL,4),1,1,1);
	queueremoval(3220);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x12632
	leftlookupandpush(7839,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4072),retrieveres(3225),retrieveres(6527)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4072);
	queueremoval(3225);
	queueremoval(6527);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12635
	leftlookupandpush(7841,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4073),retrieveres(3226),retrieveres(6529)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4073);
	queueremoval(3226);
	queueremoval(6529);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12638
	leftlookupandpush(7843,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4074),retrieveres(3227),retrieveres(6531)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14570
	leftlookupandpush(7783,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4074),retrieveres(3227),retrieveres(6531)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4074);
	queueremoval(3227);
	queueremoval(6531);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12652
	leftlookupandpush(7845,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4075),retrieveres(3228),retrieveres(6559)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4075);
	queueremoval(3228);
	queueremoval(6559);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x12673
	leftlookupandpush(7847,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4076),retrieveres(3237),retrieveres(6610)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14624
	leftlookupandpush(7791,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4076),retrieveres(3237),retrieveres(6610)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(4076);
	queueremoval(3237);
	queueremoval(6610);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x14582
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3252),retrieveres(4087),retrieveres(6715)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	queueremoval(3252);
	queueremoval(4087);
	queueremoval(6715);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x8863
	leftlookupandpush(7756,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4196),retrieveres(3344),retrieveres(6138)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12643
	leftlookupandpush(7835,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4196),retrieveres(3344),retrieveres(6138)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4196);
	queueremoval(3344);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x8865
	leftlookupandpush(7760,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4198),retrieveres(3416),retrieveres(6140)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12646
	leftlookupandpush(7836,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4198),retrieveres(3416),retrieveres(6140)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4198);
	queueremoval(3416);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x8886
	leftlookupandpush(7752,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4200),retrieveres(3420),retrieveres(6167)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12663
	leftlookupandpush(7837,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4200),retrieveres(3420),retrieveres(6167)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[7],transarray[6]},NULL,3),1,1,1);
	queueremoval(4200);
	queueremoval(3420);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x7160
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4437),retrieveres(3480),retrieveres(5901)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[15]},NULL,3),1,1,1);
	queueremoval(4437);
	queueremoval(3480);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10842
	leftlookupandpush(7814,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2029),retrieveres(6410),gcuuc,retrieveres(3673)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13],transarray[20]},NULL,4),1,0,1);
	queueremoval(3673);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x16349
	leftlookupandpush(7832,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1207),retrieveres(1208),gcuhu,retrieveres(3975)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),1,1,1);
	queueremoval(3975);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16348
	leftlookupandpush(7865,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1502),retrieveres(1503),guchu,retrieveres(4007)},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14],transarray[20]},NULL,4),1,0,1);
	queueremoval(4007);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5369
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhu,retrieveres(5678),retrieveres(4176),retrieveres(4342)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[7]},NULL,4),2,1,1);
	queueremoval(5678);
	queueremoval(4176);
	queueremoval(4342);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x20366
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6149),retrieveres(6150),gcphc,retrieveres(4203)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4]},NULL,4),0,0,1);
	queueremoval(6149);
	queueremoval(6150);
	queueremoval(4203);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7159
	leftlookupandpush(6399,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4604),retrieveres(1262),retrieveres(1267)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12647
	leftlookupandpush(7815,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4604),retrieveres(1262),retrieveres(1267)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14580
	leftlookupandpush(7091,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4604),retrieveres(1262),retrieveres(1267)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4604);
	queueremoval(1262);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8882
	leftlookupandpush(7656,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6164),retrieveres(6165),gauchp,retrieveres(3201)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10833
	leftlookupandpush(7657,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6164),retrieveres(6165),gauchp,retrieveres(3201)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16350
	leftlookupandpush(7810,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6164),retrieveres(6165),gauchp,retrieveres(3201)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6],transarray[2]},NULL,4),1,1,1);
	queueremoval(6164);
	queueremoval(6165);
	queueremoval(3201);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x7157
	leftlookupandpush(6397,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(3343),retrieveres(1465)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12641
	leftlookupandpush(7807,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4435),retrieveres(3343),retrieveres(1465)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4435);
	queueremoval(3343);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x7210
	leftlookupandpush(6402,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4431),retrieveres(3414),retrieveres(1479)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12682
	leftlookupandpush(7799,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4431),retrieveres(3414),retrieveres(1479)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14634
	leftlookupandpush(7094,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4431),retrieveres(3414),retrieveres(1479)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4431);
	queueremoval(3414);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x7178
	leftlookupandpush(6400,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4486),retrieveres(3579),retrieveres(1469)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12661
	leftlookupandpush(7812,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4486),retrieveres(3579),retrieveres(1469)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4486);
	queueremoval(3579);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x7158
	leftlookupandpush(6398,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4372),retrieveres(3839),retrieveres(1466)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12644
	leftlookupandpush(7811,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4372),retrieveres(3839),retrieveres(1466)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(4372);
	queueremoval(3839);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x5467
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1217),retrieveres(1218)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(1217);
	queueremoval(1218);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5438
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1244),retrieveres(1245)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(1244);
	queueremoval(1245);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5439
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1246),retrieveres(1247)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1246);
	queueremoval(1247);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5468
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1250),retrieveres(1251)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1250);
	queueremoval(1251);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8848
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(1551),retrieveres(1552)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1551);
	queueremoval(1552);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x20329
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2127),retrieveres(2128)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(2127);
	queueremoval(2128);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x20334
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2139),retrieveres(2140)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(2139);
	queueremoval(2140);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16337
	leftlookupandpush(7870,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2419),retrieveres(4023)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2419);
	queueremoval(4023);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16339
	leftlookupandpush(7798,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2420),retrieveres(4423)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(2420);
	queueremoval(4423);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16375
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2449),retrieveres(2450)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(2449);
	queueremoval(2450);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16376
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2481),retrieveres(2482)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2481);
	queueremoval(2482);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x18594
	leftlookupandpush(7801,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2545),retrieveres(4135)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(2545);
	queueremoval(4135);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18591
	leftlookupandpush(7762,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2583),retrieveres(4133)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(2583);
	queueremoval(4133);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18641
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2604),retrieveres(2605)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(2604);
	queueremoval(2605);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x18642
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2626),retrieveres(2627)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2626);
	queueremoval(2627);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3683
	leftlookupandpush(7772,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4150),retrieveres(3159)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4150);
	queueremoval(3159);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3684
	leftlookupandpush(7755,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4151),retrieveres(3160)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4151);
	queueremoval(3160);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3686
	leftlookupandpush(7776,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4152),retrieveres(3161)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4152);
	queueremoval(3161);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3687
	leftlookupandpush(7759,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4335),retrieveres(3162)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4335);
	queueremoval(3162);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3689
	leftlookupandpush(7780,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4153),retrieveres(3163)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4153);
	queueremoval(3163);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3704
	leftlookupandpush(7784,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4159),retrieveres(3167)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4159);
	queueremoval(3167);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3733
	leftlookupandpush(7788,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4171),retrieveres(3173)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4171);
	queueremoval(3173);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3705
	leftlookupandpush(7751,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4429),retrieveres(3347)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4429);
	queueremoval(3347);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20335
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3409),retrieveres(4201)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(3409);
	queueremoval(4201);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x20330
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3580),retrieveres(4430)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(3580);
	queueremoval(4430);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x14537
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),retrieveres(6624)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[6]},NULL,2),2,1,1);
	queueremoval(4077);
	queueremoval(6624);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x16332
	leftlookupandpush(7838,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5776),retrieveres(4090)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4090);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16333
	leftlookupandpush(7858,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5777),retrieveres(4091)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4091);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16335
	leftlookupandpush(7840,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5778),retrieveres(4092)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4092);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16336
	leftlookupandpush(7860,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5779),retrieveres(4093)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4093);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16338
	leftlookupandpush(7842,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5780),retrieveres(4094)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4094);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16355
	leftlookupandpush(7844,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5795),retrieveres(4095)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4095);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16389
	leftlookupandpush(7846,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5828),retrieveres(4096)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4096);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x18587
	leftlookupandpush(7775,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6953),retrieveres(4106)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6953);
	queueremoval(4106);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18589
	leftlookupandpush(7821,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6702),retrieveres(4107)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4107);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18590
	leftlookupandpush(7779,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6955),retrieveres(4108)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6955);
	queueremoval(4108);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18593
	leftlookupandpush(7853,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6956),retrieveres(4109)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6956);
	queueremoval(4109);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18610
	leftlookupandpush(7787,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7017),retrieveres(4112)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7017);
	queueremoval(4112);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18651
	leftlookupandpush(7856,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7144),retrieveres(4114)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7144);
	queueremoval(4114);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5371
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(5693),retrieveres(4178)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[6]},NULL,3),2,1,1);
	queueremoval(5693);
	queueremoval(4178);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16331
	leftlookupandpush(7876,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6821),retrieveres(4182)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6821);
	queueremoval(4182);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16334
	leftlookupandpush(7883,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6822),retrieveres(4184)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6822);
	queueremoval(4184);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x18588
	leftlookupandpush(7758,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6954),retrieveres(4277)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(6954);
	queueremoval(4277);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18592
	leftlookupandpush(7822,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2381),retrieveres(4278)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4278);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x16356
	leftlookupandpush(7862,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5796),retrieveres(4286)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4286);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x18612
	leftlookupandpush(7823,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6736),retrieveres(4287)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4287);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x16388
	leftlookupandpush(7878,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6867),retrieveres(4339)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6867);
	queueremoval(4339);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16354
	leftlookupandpush(7881,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6845),retrieveres(4343)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(6845);
	queueremoval(4343);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x18652
	leftlookupandpush(7834,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7145),retrieveres(4355)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(7145);
	queueremoval(4355);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18653
	leftlookupandpush(7880,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6803),retrieveres(4356)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4356);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18595
	leftlookupandpush(7872,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2382),retrieveres(4358)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4358);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18611
	leftlookupandpush(7754,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7018),retrieveres(4359)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(7018);
	queueremoval(4359);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x18664
	leftlookupandpush(7933,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6804),retrieveres(4441)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4441);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x10867
	leftlookupandpush(7937,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1703),retrieveres(4543)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4543);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x399
	leftlookupandpush(6670,t2_36,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4836),retrieveres(4837),gccph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[7],transarray[12]},NULL,3),0,1,1);
	queueremoval(4836);
	queueremoval(4837);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x411
	pushlhs(t2_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(4909),retrieveres(4910)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(4909);
	queueremoval(4910);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x422
	leftlookupandpush(5405,t2_0,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4919),retrieveres(4920),ghhph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[7],transarray[12]},NULL,3),0,1,1);
	queueremoval(4919);
	queueremoval(4920);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x859
	leftlookupandpush(6254,t2_40,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4834),retrieveres(5010),gccuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[7],transarray[12]},NULL,3),0,1,1);
	queueremoval(5010);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x860
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4835),retrieveres(5011),gaccuh},(double []) {-1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5011);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x862
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5015),retrieveres(5016),gaccph},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5015);
	queueremoval(5016);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x891
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4913),retrieveres(5031),gahcuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5031);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x894
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5034),retrieveres(5035),gahcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5034);
	queueremoval(5035);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x896
	leftlookupandpush(6915,t2_4,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4918),retrieveres(5037),ghhuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[7],transarray[12]},NULL,3),0,1,1);
	queueremoval(5037);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1327
	pushlhs(t2_40,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(4819),retrieveres(5095)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(5095);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1328
	pushlhs(t2hat_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4820),retrieveres(5096)},(double []) {0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(5096);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1339
	pushlhs(t2hat_10,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4832),retrieveres(5103)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(5103);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1340
	pushlhs(t2_36,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4833),retrieveres(5104)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(5104);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1356
	leftlookupandpush(7271,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(5163),retrieveres(5164)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(5163);
	queueremoval(5164);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1357
	leftlookupandpush(7082,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(5165),retrieveres(5166)},(double []) {-0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(5165);
	queueremoval(5166);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1362
	leftlookupandpush(7274,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(4907),retrieveres(5170)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(5170);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1363
	leftlookupandpush(7275,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(5171),retrieveres(5172)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(5171);
	queueremoval(5172);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1364
	leftlookupandpush(7088,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(5173),retrieveres(5174)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(5173);
	queueremoval(5174);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1838
	leftlookupandpush(7942,t2_40,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5260),retrieveres(5261),gccuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[7],transarray[12]},NULL,3),0,1,1);
	queueremoval(5260);
	queueremoval(5261);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1839
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5262),retrieveres(5263),gaccuc},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5262);
	queueremoval(5263);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1840
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5264),retrieveres(5265),gccpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5264);
	queueremoval(5265);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1841
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5266),retrieveres(5267),gaccpc},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5266);
	queueremoval(5267);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1856
	leftlookupandpush(7820,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(5273),retrieveres(5274)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(5273);
	queueremoval(5274);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1875
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5291),retrieveres(5292),gahcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5291);
	queueremoval(5292);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1876
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5293),retrieveres(5294),ghcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5293);
	queueremoval(5294);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1877
	leftlookupandpush(7818,t2_12,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5295),retrieveres(5296),gchpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[7],transarray[12]},NULL,3),0,1,1);
	queueremoval(5295);
	queueremoval(5296);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1878
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5297),retrieveres(5298),gahcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5297);
	queueremoval(5298);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1880
	leftlookupandpush(7947,t2_4,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5300),retrieveres(5301),ghhuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[7],transarray[12]},NULL,3),0,1,1);
	queueremoval(5300);
	queueremoval(5301);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1881
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5302),retrieveres(5303),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),0,1,1);
	queueremoval(5302);
	queueremoval(5303);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x5449
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5812),retrieveres(5813)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5812);
	queueremoval(5813);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5450
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5814),retrieveres(5815)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5814);
	queueremoval(5815);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7143
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(5875),retrieveres(5876)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(5875);
	queueremoval(5876);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x7195
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5983),retrieveres(5984)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5983);
	queueremoval(5984);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x7196
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5985),retrieveres(5986)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5985);
	queueremoval(5986);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8843
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(6100),retrieveres(6101)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(6100);
	queueremoval(6101);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x8849
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(6126),retrieveres(6127)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(6126);
	queueremoval(6127);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x8904
	leftlookupandpush(7957,t2_40,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6181),retrieveres(6182)},(double []) {1.0,1.0},(size_t *[]) {transarray[21],transarray[21]},NULL,2),2,1,1);
	queueremoval(6181);
	queueremoval(6182);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8905
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6183),retrieveres(6184)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6183);
	queueremoval(6184);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x14619
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6788),retrieveres(6789)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6788);
	queueremoval(6789);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x14620
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6790),retrieveres(6791)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6790);
	queueremoval(6791);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x18570
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucu,retrieveres(6873),retrieveres(6874)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(6873);
	queueremoval(6874);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x18644
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7125),retrieveres(7126)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7125);
	queueremoval(7126);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18645
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7127),retrieveres(7128)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7127);
	queueremoval(7128);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18646
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7129),retrieveres(7130)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[22]},NULL,2),2,1,1);
	queueremoval(7129);
	queueremoval(7130);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18647
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7131),retrieveres(7132)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[22]},NULL,2),2,1,1);
	queueremoval(7131);
	queueremoval(7132);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18660
	leftlookupandpush(7961,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7182),retrieveres(7183)},(double []) {1.0,1.0},(size_t *[]) {transarray[23],transarray[23]},NULL,2),2,1,1);
	queueremoval(7182);
	queueremoval(7183);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18671
	leftlookupandpush(7984,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7199),retrieveres(7200)},(double []) {1.0,1.0},(size_t *[]) {transarray[23],transarray[24]},NULL,2),2,1,1);
	queueremoval(7199);
	queueremoval(7200);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x18708
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7211),retrieveres(7212)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7211);
	queueremoval(7212);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18709
	leftlookupandpush(7964,t2_12,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7213),retrieveres(7214)},(double []) {1.0,1.0},(size_t *[]) {transarray[21],transarray[21]},NULL,2),2,1,1);
	queueremoval(7213);
	queueremoval(7214);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18710
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7215),retrieveres(7216)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7215);
	queueremoval(7216);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18711
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7217),retrieveres(7218)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[22]},NULL,2),2,1,1);
	queueremoval(7217);
	queueremoval(7218);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18712
	leftlookupandpush(7987,t2_12,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7219),retrieveres(7220)},(double []) {1.0,1.0},(size_t *[]) {transarray[21],transarray[25]},NULL,2),2,1,1);
	queueremoval(7219);
	queueremoval(7220);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18713
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7221),retrieveres(7222)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[22]},NULL,2),2,1,1);
	queueremoval(7221);
	queueremoval(7222);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18715
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7223),retrieveres(7224)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7223);
	queueremoval(7224);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18716
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7225),retrieveres(7226)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[22]},NULL,2),2,1,1);
	queueremoval(7225);
	queueremoval(7226);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x20379
	leftlookupandpush(6030,t2_40,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7250),retrieveres(7251)},(double []) {1.0,1.0},(size_t *[]) {transarray[23],transarray[23]},NULL,2),2,1,1);
	queueremoval(7250);
	queueremoval(7251);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x20380
	pushlhs(t2hat_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7252),retrieveres(7253)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7252);
	queueremoval(7253);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3688
	leftlookupandpush(6202,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1051),retrieveres(325)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5410
	leftlookupandpush(7892,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1051),retrieveres(325)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1051);
	queueremoval(325);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5401
	leftlookupandpush(7893,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1075),retrieveres(1080)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7154
	leftlookupandpush(7896,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1075),retrieveres(1080)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1075);
	queueremoval(1080);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	runbatch();
}
