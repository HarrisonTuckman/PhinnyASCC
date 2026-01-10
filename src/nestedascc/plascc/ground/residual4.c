#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual4(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x2934
	leftlookupandpush(3980,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4813
	leftlookupandpush(3981,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6767
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x12026
	leftlookupandpush(3982,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5052
	leftlookupandpush(3914,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6771
	leftlookupandpush(3916,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10281
	leftlookupandpush(3917,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x10422
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,-1.0,0);
	//x15935
	leftlookupandpush(3915,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3332
	leftlookupandpush(4004,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6957
	leftlookupandpush(4005,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8670
	leftlookupandpush(4006,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10665
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x16125
	leftlookupandpush(4008,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3381
	leftlookupandpush(3961,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5247
	leftlookupandpush(3976,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6994
	leftlookupandpush(3974,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8706
	leftlookupandpush(3973,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10669
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x3342
	leftlookupandpush(3897,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8423
	leftlookupandpush(3999,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(130)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(130);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x12480
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(267),2,1,0);
	queueremoval(267);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x19712
	leftlookupandpush(3763,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(269)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(269);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x15906
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(313)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(313);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x2913
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(550),gxpuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[3]},NULL,2),0,0,1);
	queueremoval(550);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2917
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(554),gxpph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[3]},NULL,2),0,0,1);
	queueremoval(554);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3201
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(778);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x4957
	leftlookupandpush(3814,t2_20,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1131),1,1,0);
	queueremoval(1131);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4959
	leftlookupandpush(3818,t2_19,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1133),1,1,0);
	queueremoval(1133);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4961
	leftlookupandpush(3822,t2_18,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1135),1,1,0);
	queueremoval(1135);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4966
	leftlookupandpush(3826,t2_11,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1139),1,1,0);
	queueremoval(1139);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4973
	leftlookupandpush(3798,t2_2,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1147),1,1,0);
	queueremoval(1147);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5233
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1216),guhhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1216);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6491
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(1258)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(1258);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x6677
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(1303),1,1,0);
	queueremoval(1303);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8230
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(1497)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1497);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x8236
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(1500)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1500);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x8248
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(1504)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1504);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8405
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,retrieveres(1585)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1585);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x8413
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1591)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1591);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8416
	leftlookupandpush(3817,t2_47,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1594),1,1,0);
	queueremoval(1594);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8418
	leftlookupandpush(3821,t2_46,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1595),1,1,0);
	queueremoval(1595);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8420
	leftlookupandpush(3825,t2_45,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1596),1,1,0);
	queueremoval(1596);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8422
	leftlookupandpush(3829,t2_38,transarray[7],NULL,1,0);
	pushrhs(retrieveres(1599),1,1,0);
	queueremoval(1599);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8428
	leftlookupandpush(3801,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1602),1,1,0);
	queueremoval(1602);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8429
	leftlookupandpush(3870,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1603)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1603);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x8465
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1608)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1608);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x8471
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1610)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1610);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x8477
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1612)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1612);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x8607
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1692)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1692);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8791
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1791)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1791);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x10045
	leftlookupandpush(3868,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1873)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1873);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10205
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1881)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1881);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x10216
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1882)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1882);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x10227
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1883)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1883);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x10243
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1885)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1885);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x10245
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1886)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1886);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x10249
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1888)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1888);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x10251
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1889)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1889);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x10255
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1890)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1890);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x10393
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1975)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1975);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x10405
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup,retrieveres(1976)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1976);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x10421
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(1978)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(1978);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x10437
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(1979)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1979);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x10485
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1980)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1980);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x10653
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2018);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x10660
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(2019)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2019);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10664
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(2021)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(2021);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x10668
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(2022)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2022);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x10713
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2023)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2023);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x11929
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(2040)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2040);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x11989
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(2124)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2124);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x12184
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2158)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2158);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x12193
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2163)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2163);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x12202
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2167)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2167);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12268
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2170)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2170);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x12474
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2241)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2241);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x13730
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2257)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2257);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x13975
	leftlookupandpush(4040,t2_47,transarray[7],NULL,1,0);
	pushrhs(retrieveres(2315),1,1,0);
	queueremoval(2315);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13977
	leftlookupandpush(4041,t2_46,transarray[7],NULL,1,0);
	pushrhs(retrieveres(2316),1,1,0);
	queueremoval(2316);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13979
	leftlookupandpush(4042,t2_45,transarray[7],NULL,1,0);
	pushrhs(retrieveres(2317),1,1,0);
	queueremoval(2317);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13981
	leftlookupandpush(3968,t2_38,transarray[9],NULL,1,0);
	pushrhs(retrieveres(2318),1,1,0);
	queueremoval(2318);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13983
	leftlookupandpush(4043,t2_38,transarray[7],NULL,1,0);
	pushrhs(retrieveres(2321),1,1,0);
	queueremoval(2321);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13984
	leftlookupandpush(4020,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2322)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2322);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13987
	leftlookupandpush(3936,t2_11,transarray[9],NULL,1,0);
	pushrhs(retrieveres(2327),1,1,0);
	queueremoval(2327);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13989
	leftlookupandpush(4044,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(2330),1,1,0);
	queueremoval(2330);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x13990
	leftlookupandpush(4045,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2331)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2331);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x14065
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2338),gxxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2338);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x14361
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2365),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2365);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x15851
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2424),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2424);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x15896
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2428)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2428);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x15898
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2429)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2429);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x15902
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2430)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2430);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x15904
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2431)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2431);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x15908
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2432)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2432);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x16052
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2492)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2492);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x16237
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2535)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2535);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x16240
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(2536)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2536);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x16244
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(2537)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2537);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x17538
	leftlookupandpush(4051,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp,retrieveres(2570)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	queueremoval(2570);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17541
	leftlookupandpush(3686,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(2571)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	queueremoval(2571);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17593
	leftlookupandpush(3671,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(2579)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2579);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17594
	leftlookupandpush(4100,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,retrieveres(2580)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2580);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17595
	leftlookupandpush(3683,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(2581)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	queueremoval(2581);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17786
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2584),gxucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2584);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,1.0,0);
	//x17792
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2589),guxcu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2589);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x17814
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2590)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2590);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x17818
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2591)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2591);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x17820
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2592)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2592);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x17826
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2593)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2593);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x17871
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2594),guccw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2594);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x17911
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2618),gcucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2618);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x18003
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2650)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2650);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x18233
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2655),guhcw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2655);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x18347
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2710)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2710);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x19713
	leftlookupandpush(4027,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2719)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2719);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19716
	leftlookupandpush(4028,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2720)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2720);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19718
	leftlookupandpush(3989,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2721)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2721);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19719
	leftlookupandpush(4029,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2722)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2722);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19725
	leftlookupandpush(4030,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2723)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2723);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19736
	leftlookupandpush(4031,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2730)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2730);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4963
	leftlookupandpush(3966,t2_15,transarray[3],NULL,1,0);
	pushrhs(retrieveres(127),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x6684
	leftlookupandpush(4081,t2_38,transarray[9],NULL,1,0);
	pushrhs(retrieveres(127),1,1,0);
	queueremoval(127);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x3360
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(162),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12411
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(162),1,1,0);
	queueremoval(162);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3362
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(164),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12413
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(164),1,1,0);
	queueremoval(164);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x10253
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(241)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(241);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x9980
	leftlookupandpush(3994,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(246)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17515
	leftlookupandpush(3993,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(246)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(246);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12477
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(261)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x19735
	leftlookupandpush(3933,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(261)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(261);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x13973
	leftlookupandpush(4010,t2_48,transarray[3],NULL,1,0);
	pushrhs(retrieveres(301),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x17822
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(301)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(301);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x13974
	leftlookupandpush(3991,t2_45,transarray[3],NULL,1,0);
	pushrhs(retrieveres(302),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x17828
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(302)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(302);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x9993
	leftlookupandpush(3894,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(215)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17528
	leftlookupandpush(3896,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(215)},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	queueremoval(215);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9992
	leftlookupandpush(3905,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17527
	leftlookupandpush(3908,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(247);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x12271
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(253)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x19724
	leftlookupandpush(4121,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(253)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(253);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x2861
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(462),gxphu},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),0,0,1);
	queueremoval(462);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2866
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),gxphp},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),0,0,1);
	queueremoval(479);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2976
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(640)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(640);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x3161
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(740)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(740);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3167
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(743)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(743);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3173
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(746)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(746);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3184
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(758)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(758);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x4967
	leftlookupandpush(3995,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(760)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(760);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x3186
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(761)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(761);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3188
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(764)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(764);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x3192
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(768)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(768);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3198
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(774)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(774);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3225
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(812)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(812);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3232
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(815)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(815);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3233
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),gaxchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(816);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3244
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(819)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(819);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3245
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(820),gaxchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(820);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3265
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(839)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(839);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3274
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(846)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(846);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3275
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),gaxchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(847);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3286
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(852)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(852);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3287
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),gaxchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(853);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3303
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(856),gphhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(856);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3351
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(932),ghphw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(932);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3446
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(1003)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1003);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3451
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(1006)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1006);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3452
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),gaxhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(1007);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3459
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1010)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1010);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3460
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1011),gaxhhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(1011);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3539
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(1031)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1031);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3546
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(1034)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1034);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3547
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1035),gaxhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(1035);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3565
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1038)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1038);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3566
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1039),gaxhhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[7]},NULL,2),0,0,1);
	queueremoval(1039);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4761
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(1063)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(1063);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4767
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1087),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),0,0,1);
	queueremoval(1087);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4793
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1099),gxuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[3]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x15857
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1099),guxhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1099);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x4797
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1109),gxuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[3]},NULL,2),0,0,1);
	queueremoval(1109);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4958
	leftlookupandpush(3767,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1132)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x15894
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1132)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1132);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,-1.0,0);
	//x4960
	leftlookupandpush(4014,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1134)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x15900
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1134)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1134);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,-1.0,0);
	//x4971
	leftlookupandpush(4131,t2_2,transarray[9],NULL,1,0);
	pushrhs(retrieveres(1144),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6689
	leftlookupandpush(4084,t2_11,transarray[9],NULL,1,0);
	pushrhs(retrieveres(1144),1,1,0);
	queueremoval(1144);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x5230
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1213),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1213);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12008
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(1263)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1263);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x6674
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(1302),1,1,0);
	queueremoval(1302);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x19966
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(1304)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1304);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6769
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1351),gxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),0,0,1);
	queueremoval(1351);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x6955
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1419),gxhhc},(double []) {1.0,1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),0,0,1);
	queueremoval(1419);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8702
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1436),gxhch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[3]},NULL,2),0,0,1);
	queueremoval(1436);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8250
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1513),gxuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[3]},NULL,2),0,0,1);
	queueremoval(1513);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8407
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1586)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8468
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1586)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1586);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x8409
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1588)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8474
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1588)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1588);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x8410
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1589)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1589);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8610
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1649)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1649);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x19961
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(1654)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1654);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x19969
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(1656)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1656);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8507
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1658),gxcch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[3]},NULL,2),0,0,1);
	queueremoval(1658);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16106
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702),guhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1702);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9974
	leftlookupandpush(3766,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(1816)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17509
	leftlookupandpush(3765,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(1816)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(1816);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9975
	leftlookupandpush(3815,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(1817)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17510
	leftlookupandpush(3816,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(1817)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1817);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9976
	leftlookupandpush(3768,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(1818)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17511
	leftlookupandpush(3769,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(1818)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	queueremoval(1818);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9977
	leftlookupandpush(4013,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,retrieveres(1819)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17512
	leftlookupandpush(4011,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,retrieveres(1819)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(1819);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9978
	leftlookupandpush(3819,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(1820)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17513
	leftlookupandpush(3820,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(1820)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1820);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9979
	leftlookupandpush(4015,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(1821)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17514
	leftlookupandpush(4016,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(1821)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	queueremoval(1821);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9981
	leftlookupandpush(3930,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1822)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17516
	leftlookupandpush(3931,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1822)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	queueremoval(1822);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9986
	leftlookupandpush(3967,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(1846)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17521
	leftlookupandpush(3969,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(1846)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(1846);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9987
	leftlookupandpush(3827,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(1847)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17522
	leftlookupandpush(3828,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(1847)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1847);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9988
	leftlookupandpush(3996,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(1848)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17523
	leftlookupandpush(3997,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(1848)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	queueremoval(1848);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x9989
	leftlookupandpush(3979,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(1849)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17524
	leftlookupandpush(3589,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(1849)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(1849);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9990
	leftlookupandpush(3831,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(1850)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17525
	leftlookupandpush(3662,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(1850)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1850);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9991
	leftlookupandpush(4001,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(1851)},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17526
	leftlookupandpush(3641,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(1851)},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[8]},NULL,2),1,0,1);
	queueremoval(1851);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10001
	leftlookupandpush(3924,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(1852)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17536
	leftlookupandpush(3934,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(1852)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(1852);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10002
	leftlookupandpush(3799,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1853)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17537
	leftlookupandpush(3800,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1853)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1853);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10003
	leftlookupandpush(3681,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(1854)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17539
	leftlookupandpush(4103,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(1854)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(1854);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10004
	leftlookupandpush(3669,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(1855)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17540
	leftlookupandpush(4101,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(1855)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1855);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10026
	leftlookupandpush(4208,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(1861)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15700
	leftlookupandpush(4207,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(1861)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1861);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10027
	leftlookupandpush(4210,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(1862)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15701
	leftlookupandpush(4209,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(1862)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1862);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10028
	leftlookupandpush(4206,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(1863)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15702
	leftlookupandpush(4205,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(1863)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	queueremoval(1863);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10029
	leftlookupandpush(4214,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(1864)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15703
	leftlookupandpush(4213,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(1864)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1864);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10030
	leftlookupandpush(4216,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(1865)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15704
	leftlookupandpush(4215,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(1865)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1865);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10031
	leftlookupandpush(4212,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(1866)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15705
	leftlookupandpush(4211,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(1866)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	queueremoval(1866);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10033
	leftlookupandpush(4129,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1868)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15707
	leftlookupandpush(4128,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1868)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	queueremoval(1868);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10035
	leftlookupandpush(4222,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(1869)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15709
	leftlookupandpush(4221,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(1869)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1869);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10036
	leftlookupandpush(4224,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(1870)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15710
	leftlookupandpush(4223,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(1870)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1870);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10037
	leftlookupandpush(4220,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(1871)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15711
	leftlookupandpush(4219,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(1871)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	queueremoval(1871);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10044
	leftlookupandpush(4234,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1872)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15721
	leftlookupandpush(4233,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1872)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1872);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10046
	leftlookupandpush(4232,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1874)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15722
	leftlookupandpush(4231,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1874)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	queueremoval(1874);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10241
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1884)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x13976
	leftlookupandpush(3770,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1884)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1884);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x10247
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1887)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x13978
	leftlookupandpush(4017,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1887)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1887);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x11935
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuc,retrieveres(2063)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2063);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11950
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppc,retrieveres(2091)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2091);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19715
	leftlookupandpush(4009,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2160)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2160);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x12190
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(2161),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x19714
	leftlookupandpush(4181,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2161)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2161);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x19717
	leftlookupandpush(4183,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2162)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2162);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x12199
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(2165),2,1,0);
	queueremoval(2165);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x12274
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(2173),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x19726
	leftlookupandpush(4149,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2173)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2173);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x13972
	leftlookupandpush(3764,t2_51,transarray[3],NULL,1,0);
	pushrhs(retrieveres(2314),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x17816
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2314)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2314);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,-1.0,0);
	//x17824
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2337)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2337);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x14293
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2359),gcccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2359);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x15712
	leftlookupandpush(4227,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(2421)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17578
	leftlookupandpush(3456,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(2421)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2421);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15713
	leftlookupandpush(4229,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(2422)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17579
	leftlookupandpush(4230,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(2422)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2422);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15714
	leftlookupandpush(4225,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(2423)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x17580
	leftlookupandpush(3498,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(2423)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	queueremoval(2423);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x16054
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2484)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2484);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x18007
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2630)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2630);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x3604
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(79),2,1,0);
	queueremoval(79);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3009
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(123)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(123);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x3010
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(124)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(124);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x3313
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(151)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12364
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(151)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(151);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3314
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(152),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12365
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(152),1,1,0);
	queueremoval(152);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3315
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(153)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12366
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(153)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(153);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3316
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(154),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12367
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(154),1,1,0);
	queueremoval(154);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3361
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(163)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12412
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(163)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(163);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3363
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12414
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(165);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3367
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(166),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12418
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(166),1,1,0);
	queueremoval(166);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3369
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(167),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12420
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(167),1,1,0);
	queueremoval(167);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3375
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(168),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12426
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(168),1,1,0);
	queueremoval(168);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3607
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),ghhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(176);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4954
	leftlookupandpush(4022,t2_24,transarray[3],NULL,1,0);
	pushrhs(retrieveres(193),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6680
	leftlookupandpush(4276,t2_51,transarray[3],NULL,1,0);
	pushrhs(retrieveres(193),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10209
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(193);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,-1.0,0);
	//x18522
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(276),2,1,0);
	queueremoval(276);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18526
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(277),2,1,0);
	queueremoval(277);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18528
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(278),2,1,0);
	queueremoval(278);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18523
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(282),2,1,0);
	queueremoval(282);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18527
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(283),2,1,0);
	queueremoval(283);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18529
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(284),2,1,0);
	queueremoval(284);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x17545
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(287);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17547
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(288);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17530
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(293);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17532
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(294)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(294);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17551
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(297);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17553
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(298)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(298);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x18198
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(311),2,1,0);
	queueremoval(311);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x18200
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(312),2,1,0);
	queueremoval(312);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x3373
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(25),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12424
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(25),1,1,0);
	queueremoval(25);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3296
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(52),2,1,0);
	queueremoval(52);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x3588
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(74),2,1,0);
	queueremoval(74);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x4955
	leftlookupandpush(4269,t2_21,transarray[3],NULL,1,0);
	pushrhs(retrieveres(194),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6681
	leftlookupandpush(4132,t2_48,transarray[3],NULL,1,0);
	pushrhs(retrieveres(194),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10220
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(194);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x8281
	leftlookupandpush(3947,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(233)},(double []) {-1.0,1.0},(size_t *[]) {transarray[9],transarray[9]},NULL,2),1,0,1);
	queueremoval(233);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3194
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(771)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(771);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x3202
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(779),gpchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(779);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3208
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(791),gcphw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(791);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3302
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),gcchu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(850);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x16235
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(901)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(901);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x3611
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(985);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3537
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(1030)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1030);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x4762
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1064),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[6],transarray[7]},NULL,2),0,0,1);
	queueremoval(1064);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x16050
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1176)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1176);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x5075
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1206),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1206);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x10257
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1273)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1273);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x6669
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(1301)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x11994
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(1301)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1301);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x15916
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1498),guchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1498);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x8237
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1501),gxuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[3]},NULL,2),0,0,1);
	queueremoval(1501);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x10032
	leftlookupandpush(4218,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1867)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10167
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1867)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x15706
	leftlookupandpush(4217,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1867)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1867);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x10487
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1962)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1962);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x14296
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1968),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(1968);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x18349
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2194)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2194);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x18351
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2222)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2222);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x12560
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2232),ghhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2232);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x17830
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2282)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(2282);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x18005
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2339)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(2339);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x3603
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(67),2,1,0);
	queueremoval(67);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2939
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(112)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15717
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(112)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(112);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2940
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15718
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(113);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2951
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(117)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15725
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(117)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(117);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4943
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(191)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x12196
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(191)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x13961
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(191)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(191);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x4944
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(192),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6673
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(192),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x6741
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(192),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x13962
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(192),1,1,0);
	queueremoval(192);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x4956
	leftlookupandpush(4117,t2_18,transarray[3],NULL,1,0);
	pushrhs(retrieveres(195),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6682
	leftlookupandpush(4134,t2_45,transarray[3],NULL,1,0);
	pushrhs(retrieveres(195),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10229
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(195);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x18535
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(218),2,1,0);
	queueremoval(218);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x18534
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(245),2,1,0);
	queueremoval(245);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18204
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(251),2,1,0);
	queueremoval(251);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18510
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(272),2,1,0);
	queueremoval(272);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x18512
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(273),2,1,0);
	queueremoval(273);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x17544
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(274);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17546
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(275)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(275);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x18511
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(280),2,1,0);
	queueremoval(280);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,-1.0,0);
	//x18513
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(281),2,1,0);
	queueremoval(281);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,-1.0,0);
	//x17529
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(295);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17531
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(296)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(296);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17550
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(299);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17552
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(300)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(300);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x18197
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(304),2,1,0);
	queueremoval(304);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x18199
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(305),2,1,0);
	queueremoval(305);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x2937
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15715
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(33);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2938
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15716
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(37);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2956
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16290
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(40),2,1,0);
	queueremoval(40);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2958
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16292
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(41),2,1,0);
	queueremoval(41);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3295
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(44),2,1,0);
	queueremoval(44);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x3587
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(56),2,1,0);
	queueremoval(56);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x2949
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15723
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(58);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2955
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(59)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16289
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(59),2,1,0);
	queueremoval(59);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2957
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(60)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16291
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(60),2,1,0);
	queueremoval(60);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3003
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x5032
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14080
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(119);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3004
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(120)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x5033
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(120),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14081
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(120),1,1,0);
	queueremoval(120);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3005
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x5034
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14082
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(121);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3006
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(122)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x5035
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(122),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14083
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(122),1,1,0);
	queueremoval(122);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3138
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(36)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(36);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x12205
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(492),2,1,0);
	queueremoval(492);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x10231
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(496);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x15910
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(571)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(571);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x3143
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(592)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(592);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3014
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(680)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3278
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(680)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(680);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3139
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(723)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(723);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3263
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(836)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(836);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3267
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(842)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x19927
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(842)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(842);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x7080
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(884),2,1,0);
	queueremoval(884);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12536
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(947)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(947);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x4941
	pushlhs(t2_8,1,0,0);
	pushrhs(retrieveres(1128),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x6671
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(1128),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x6738
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1128),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x13959
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(1128),1,1,0);
	queueremoval(1128);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x6747
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1308),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x8417
	leftlookupandpush(4264,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1308)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x10213
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1308)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,1.0,0);
	//x19720
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1308)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1308);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x18446
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1447)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1447);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x10711
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1726)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1726);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x15932
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1875)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x16066
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1875)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17581
	leftlookupandpush(4137,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1875)},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1875);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10483
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1911)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1911);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x12563
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2016),ghhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2016);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3121
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(88)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(88);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x8412
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(102)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8480
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(102)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(102);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x3376
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(116)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12427
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(116)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(116);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2952
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(118)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15726
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(118)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(118);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3321
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(155),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12372
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(155),1,1,0);
	queueremoval(155);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3323
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(156),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12374
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(156),1,1,0);
	queueremoval(156);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3329
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(157),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12380
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(157),1,1,0);
	queueremoval(157);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x10039
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(208);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10041
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(209);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10038
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(210);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10040
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(211);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10047
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(212);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10049
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(213);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x18517
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(217),2,1,0);
	queueremoval(217);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x18516
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(244),2,1,0);
	queueremoval(244);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x18203
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(249),2,1,0);
	queueremoval(249);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x3137
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(14);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3374
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(38)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12425
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(38)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(38);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2950
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15724
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(39);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3327
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(57),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12378
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(57),1,1,0);
	queueremoval(57);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3122
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(108)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(108);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x10776
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(221),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x17605
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(221);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10778
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(222),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x17607
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(222);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10775
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(223),2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x17604
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(223);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10777
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(224),2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x17606
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(224)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(224);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x6902
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(639),2,1,0);
	queueremoval(639);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x8419
	leftlookupandpush(4266,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(777)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x10224
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(777)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(777);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x3542
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(894);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x10171
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1877)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x13804
	leftlookupandpush(3735,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1877)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x15973
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1877)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x16073
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1877)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x17582
	leftlookupandpush(4139,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1877)},(double []) {-1.0,1.0},(size_t *[]) {transarray[3],transarray[9]},NULL,2),1,0,1);
	queueremoval(1877);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x4952
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(82)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x13970
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(82)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(82);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x2889
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9997
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(91);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3320
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(94)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12371
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(94)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(94);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3322
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(95)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12373
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(95)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(95);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3328
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(96)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12379
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(96)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(96);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2902
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(98)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10009
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(98)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(98);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3368
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(114)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12419
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(114)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(114);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3370
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(115)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12421
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(115)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(115);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3299
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),gcchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(145);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x10048
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(201);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x10050
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(202);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x6914
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(216),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x10401
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(216)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x19733
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(216)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(216);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x2887
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9995
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3326
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x12377
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2900
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10007
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(26);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10761
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(160),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19743
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(160)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(160);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10762
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(171),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x19744
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(171)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(171);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x10017
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(199)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16280
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(199),2,1,0);
	queueremoval(199);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3011
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(677)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3190
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(677);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3270
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(678);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x4935
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1127)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16163
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1127)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(1127);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8402
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1572)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16122
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1572)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x16248
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1572)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1572);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4946
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x13964
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x14034
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(81);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x4953
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(103),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x13971
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(103),1,1,0);
	queueremoval(103);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x7107
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(158),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10655
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(158)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x19739
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(158)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(158);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7104
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(169),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x10657
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(169)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x19740
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(169)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(169);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x6917
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(196),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x10397
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(196)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x19732
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(196)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(196);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3115
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x5039
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14087
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(86);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3117
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x5041
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14089
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(87);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3133
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5047
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14095
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(89);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3292
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(150),2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x10531
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(150),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x19775
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(150)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(150);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x10016
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(200)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16279
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(200),2,1,0);
	queueremoval(200);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3125
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4950
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x13968
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3131
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5045
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14093
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(10);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x2906
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10013
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16276
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(27),2,1,0);
	queueremoval(27);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x2908
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(28)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10015
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(28)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16278
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(28),2,1,0);
	queueremoval(28);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3290
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(51),2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x10529
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(51),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x19773
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(51);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3591
	pushlhs(t1_2,0,0,0);
	pushrhs(retrieveres(64),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10759
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(64),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19741
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(64);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3595
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(65),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10765
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(65),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19789
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(65);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3597
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(66),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10767
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(66),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19791
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(66)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(66);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3592
	pushlhs(t1_2,0,0,0);
	pushrhs(retrieveres(76),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x10760
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(76),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19742
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(76);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3596
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(77),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x10766
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(77),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19790
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(77);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3598
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(78),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x10768
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(78),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x19792
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(78)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(78);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2888
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(90)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9996
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(90)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(90);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2901
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(97)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10008
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(97)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(97);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4947
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(100),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x6676
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(100),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x6744
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(100),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x13965
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(100),1,1,0);
	queueremoval(100);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x2886
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9994
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(11);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2899
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10006
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(20);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3116
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(106)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x5040
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(106),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x14088
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(106),1,1,0);
	queueremoval(106);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x3118
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(107)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x5042
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(107),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x14090
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(107),1,1,0);
	queueremoval(107);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x3134
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(110)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x5048
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(110),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x14096
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(110),1,1,0);
	queueremoval(110);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x3291
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(149),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x10530
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(149),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x19774
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(149)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(149);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3583
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(159),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x10753
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(159),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x19785
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(159)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(159);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3584
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(170),2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x10754
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(170),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x19786
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(170)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(170);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x3126
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(30)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4951
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(30),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x13969
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(30),1,1,0);
	queueremoval(30);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3132
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(32)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5046
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(32),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14094
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(32),1,1,0);
	queueremoval(32);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3289
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(43),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x10528
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(43),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x19772
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(43);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3581
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(55),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x10751
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(55),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x19783
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(55);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3582
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(73),2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x10752
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(73),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x19784
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(73);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2905
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10012
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16275
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(21),2,1,0);
	queueremoval(21);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2907
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10014
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x16277
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(22),2,1,0);
	queueremoval(22);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x76
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,gapcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x77
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,gapcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x78
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,gaphuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x79
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,gaphpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x81
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,gapxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x82
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,gapxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x83
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,gapxup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x84
	pushlhs(arraytranspose(t2_74,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x85
	pushlhs(arraytranspose(t2hat_21,transarray[6],NULL),0,1,0);
	pushrhs(gaxxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x86
	pushlhs(arraytranspose(t2_73,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x87
	pushlhs(arraytranspose(t2hat_20,transarray[6],NULL),0,1,0);
	pushrhs(gaxxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x88
	pushlhs(arraytranspose(t2_72,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x89
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,gapcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x90
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,gapcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x91
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,gapcup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x92
	pushlhs(arraytranspose(t2_47,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x93
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x94
	pushlhs(arraytranspose(t2hat_16,transarray[6],NULL),0,1,0);
	pushrhs(gacxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x95
	pushlhs(arraytranspose(t2_46,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x96
	pushlhs(t2_48,2,0,1);
	pushrhs(gcxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x97
	pushlhs(arraytranspose(t2hat_15,transarray[6],NULL),0,1,0);
	pushrhs(gacxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x98
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x99
	pushlhs(arraytranspose(t2_45,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x100
	pushlhs(arraytranspose(t2_38,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x101
	pushlhs(arraytranspose(t2hat_11,transarray[6],NULL),0,1,0);
	pushrhs(gaccwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x102
	pushlhs(arraytranspose(t2_37,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x103
	pushlhs(arraytranspose(t2hat_10,transarray[6],NULL),0,1,0);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x104
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,gaphuw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x105
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,gaphuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x106
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,gaphpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x107
	pushlhs(arraytranspose(t2_20,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x108
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x109
	pushlhs(arraytranspose(t2hat_6,transarray[6],NULL),0,1,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x110
	pushlhs(arraytranspose(t2_19,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x111
	pushlhs(t2_21,2,0,1);
	pushrhs(ghxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x112
	pushlhs(arraytranspose(t2hat_5,transarray[6],NULL),0,1,0);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x113
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x114
	pushlhs(arraytranspose(t2_18,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x115
	pushlhs(arraytranspose(t2_11,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x116
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x117
	pushlhs(arraytranspose(t2hat_1,transarray[6],NULL),0,1,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x118
	pushlhs(arraytranspose(t2_10,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x119
	pushlhs(t2_12,2,0,1);
	pushrhs(ghcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x120
	pushlhs(arraytranspose(t2hat_0,transarray[6],NULL),0,1,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x121
	pushlhs(arraytranspose(t2_2,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x122
	pushlhs(arraytranspose(t2_1,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x124
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,gapxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x125
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,gapxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x126
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x127
	leftlookupandpush(4656,t2_74,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x128
	leftlookupandpush(4657,t2hat_21,transarray[6],NULL,0,0);
	pushrhs(gaxxwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x129
	leftlookupandpush(4658,t2_73,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x130
	leftlookupandpush(4659,t2hat_20,transarray[6],NULL,0,0);
	pushrhs(gaxxup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x131
	leftlookupandpush(4660,t2_72,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x133
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,gapcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x134
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,gapcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x135
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x136
	leftlookupandpush(4664,t2_47,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x137
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x138
	leftlookupandpush(4666,t2hat_16,transarray[6],NULL,0,0);
	pushrhs(gacxwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x139
	leftlookupandpush(4667,t2_46,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x140
	pushlhs(t2_48,2,0,1);
	pushrhs(gcxup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x141
	leftlookupandpush(4669,t2hat_15,transarray[6],NULL,0,0);
	pushrhs(gacxup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x142
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x143
	leftlookupandpush(4671,t2_45,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x144
	leftlookupandpush(4672,t2_38,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x145
	leftlookupandpush(4673,t2hat_11,transarray[6],NULL,0,0);
	pushrhs(gaccwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x146
	leftlookupandpush(4674,t2_37,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x147
	leftlookupandpush(4675,t2hat_10,transarray[6],NULL,0,0);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x148
	pushlhs(arraytranspose(t2_36,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x150
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,gaphpw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x151
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,gaphpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x152
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x153
	leftlookupandpush(4679,t2_20,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x154
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x155
	leftlookupandpush(4681,t2hat_6,transarray[6],NULL,0,0);
	pushrhs(gahxwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x156
	leftlookupandpush(4682,t2_19,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x157
	pushlhs(t2_21,2,0,1);
	pushrhs(ghxup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x158
	leftlookupandpush(4684,t2hat_5,transarray[6],NULL,0,0);
	pushrhs(gahxup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x159
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x160
	leftlookupandpush(4686,t2_18,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x161
	leftlookupandpush(4687,t2_11,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x162
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x163
	leftlookupandpush(4689,t2hat_1,transarray[6],NULL,0,0);
	pushrhs(gahcwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x164
	leftlookupandpush(4690,t2_10,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x165
	pushlhs(t2_12,2,0,1);
	pushrhs(ghcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x166
	leftlookupandpush(4692,t2hat_0,transarray[6],NULL,0,0);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x167
	pushlhs(t2_9,2,0,1);
	pushrhs(ghcpp,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x168
	pushlhs(arraytranspose(t2_9,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x169
	leftlookupandpush(4693,t2_2,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x170
	leftlookupandpush(4694,t2_1,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x171
	pushlhs(arraytranspose(t2_0,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x173
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxchu,gacxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x174
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxchp,gacxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x175
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhhu,gahxhu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x176
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhhp,gahxhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x177
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw,gcxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x178
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw,gcxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x179
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw,ghxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x180
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw,ghxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,w},2),NULL,(size_t []) {x,w},NULL,2,1.0,0);
	//x185
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu,gcxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x186
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu,gcxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x187
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu,ghxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x188
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu,ghxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,u},2),NULL,(size_t []) {x,u},NULL,2,1.0,0);
	//x193
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup,gcxup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x194
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x195
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup,ghxup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x196
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,1.0,0);
	//x199
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxhw,gacxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x200
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxhu,gacxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x201
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxhp,gacxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x202
	pushlhs(t2_26,0,0,0);
	pushrhs(gcxww,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x203
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gacxww,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-0.5,0);
	//x204
	pushlhs(t2_23,0,0,0);
	pushrhs(gcxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x205
	pushlhs(t2_25,0,0,0);
	pushrhs(gcxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x206
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gacxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x207
	pushlhs(t2_22,0,0,0);
	pushrhs(gcxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x208
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gacxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-0.5,0);
	//x209
	pushlhs(t2_20,0,0,0);
	pushrhs(gcxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x210
	pushlhs(t2_24,0,0,0);
	pushrhs(gcxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x211
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gacxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x212
	pushlhs(t2_19,0,0,0);
	pushrhs(gcxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x213
	pushlhs(t2_21,0,0,0);
	pushrhs(gcxup,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x214
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gacxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x215
	pushlhs(t2_18,0,0,0);
	pushrhs(gcxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x216
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchw,gacchw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x217
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchu,gacchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x218
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchp,gacchp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x219
	pushlhs(t2_17,0,0,0);
	pushrhs(gccww,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x220
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gaccww,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-0.5,0);
	//x221
	pushlhs(t2_14,0,0,0);
	pushrhs(gccuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x222
	pushlhs(t2_16,0,0,0);
	pushrhs(gccwu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x223
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaccuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x224
	pushlhs(t2_13,0,0,0);
	pushrhs(gccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x225
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gaccuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-0.5,0);
	//x226
	pushlhs(t2_11,0,0,0);
	pushrhs(gccpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x227
	pushlhs(t2_15,0,0,0);
	pushrhs(gccwp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x228
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaccpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x229
	pushlhs(t2_10,0,0,0);
	pushrhs(gccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x230
	pushlhs(t2_12,0,0,0);
	pushrhs(gccup,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x231
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gaccpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x232
	pushlhs(t2_9,0,0,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x233
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchhw,gahchw},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x234
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchhu,gahchu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x235
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchhp,gahchp},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x236
	pushlhs(t2_8,0,0,0);
	pushrhs(gchww,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x237
	pushlhs(arraytranspose(t2_5,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x238
	pushlhs(t2_5,0,0,0);
	pushrhs(gchuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x239
	pushlhs(t2_4,0,0,0);
	pushrhs(gchuu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x240
	pushlhs(arraytranspose(t2_2,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x241
	pushlhs(t2_2,0,0,0);
	pushrhs(gchpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x242
	pushlhs(arraytranspose(t2_1,transarray[2],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x243
	pushlhs(t2_1,0,0,0);
	pushrhs(gchpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x244
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw,gccuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x245
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw,gccpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x246
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw,ghcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x247
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw,ghcpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,w},2),NULL,(size_t []) {c,w},NULL,2,1.0,0);
	//x252
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu,gxcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x253
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu,gxcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x254
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu,gxcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x255
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu,gccwu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x256
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu,gccuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x257
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu,gccpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x258
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu,ghcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x259
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu,ghcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x260
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu,ghcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x261
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw,gaxcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x262
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu,gaxcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x263
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup,gaxcpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x264
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw,gaccwu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x270
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x271
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-0.5,0);
	//x272
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp,gxcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x273
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup,gxcup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x274
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x275
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp,gccwp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x276
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup,gccup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x277
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x278
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp,ghcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x279
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup,ghcup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x280
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x281
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x282
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x283
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x284
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x285
	pushlhs(t1_2,0,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x286
	pushlhs(t1_2,0,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,0.5,0);
	//x287
	pushlhs(t1_2,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x288
	pushlhs(t1_1,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x291
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxhw,gahxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x292
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxhu,gahxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x293
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxhp,gahxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x294
	pushlhs(t2_26,0,0,0);
	pushrhs(ghxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x295
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gahxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x296
	pushlhs(t2_23,0,0,0);
	pushrhs(ghxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x297
	pushlhs(t2_25,0,0,0);
	pushrhs(ghxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x298
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gahxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x299
	pushlhs(t2_22,0,0,0);
	pushrhs(ghxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x300
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gahxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x301
	pushlhs(t2_20,0,0,0);
	pushrhs(ghxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x302
	pushlhs(t2_24,0,0,0);
	pushrhs(ghxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x303
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gahxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x304
	pushlhs(t2_19,0,0,0);
	pushrhs(ghxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x305
	pushlhs(t2_21,0,0,0);
	pushrhs(ghxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x306
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gahxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x307
	pushlhs(t2_18,0,0,0);
	pushrhs(ghxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x308
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghchw,gahchw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x309
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghchu,gahchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x310
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghchp,gahchp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x311
	pushlhs(t2_17,0,0,0);
	pushrhs(ghcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x312
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gahcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x313
	pushlhs(t2_14,0,0,0);
	pushrhs(ghcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x314
	pushlhs(t2_16,0,0,0);
	pushrhs(ghcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x315
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gahcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x316
	pushlhs(t2_13,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x317
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x318
	pushlhs(t2_11,0,0,0);
	pushrhs(ghcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x319
	pushlhs(t2_15,0,0,0);
	pushrhs(ghcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x320
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gahcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x321
	pushlhs(t2_10,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x322
	pushlhs(t2_12,0,0,0);
	pushrhs(ghcup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x323
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x324
	pushlhs(t2_9,0,0,0);
	pushrhs(ghcpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x325
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x326
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x327
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhhp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x328
	pushlhs(t2_8,0,0,0);
	pushrhs(ghhww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x329
	leftlookupandpush(4795,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x330
	pushlhs(t2_5,0,0,0);
	pushrhs(ghhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x331
	pushlhs(t2_4,0,0,0);
	pushrhs(ghhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x332
	leftlookupandpush(4798,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x333
	pushlhs(t2_2,0,0,0);
	pushrhs(ghhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x334
	leftlookupandpush(4800,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x335
	pushlhs(t2_1,0,0,0);
	pushrhs(ghhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x336
	pushlhs(t2_0,0,0,0);
	pushrhs(ghhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x337
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw,gchuw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x338
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw,gchpw},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x339
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x340
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x341
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu,gxhwu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x342
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu,gxhuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x343
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu,gxhpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x344
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu,gchwu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x345
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu,gchuu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x346
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu,gchpu},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x347
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x348
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x349
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x350
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x351
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp,gxhwp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x352
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup,gxhup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x353
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x354
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp,gchwp},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x355
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachup,gchup},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x356
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x357
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x358
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x359
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x360
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x361
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x362
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x363
	pushlhs(t1_3,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x364
	pushlhs(t1_2,0,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x365
	pushlhs(t1_2,0,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x366
	pushlhs(t1_2,0,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x367
	pushlhs(t1_2,0,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x368
	pushlhs(t1_2,0,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x369
	pushlhs(t1_1,0,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x370
	pushlhs(t1_1,0,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x371
	pushlhs(t1_2,0,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x372
	pushlhs(t1_2,0,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x373
	pushlhs(t1_1,0,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x499
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwu,gaucwu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x500
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,gaucwp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x501
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu,gauhuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x502
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,gauhpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x503
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxuw,gauxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x504
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxuu,gauxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x505
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,gauxup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x506
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuw,gaucuw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x507
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucuu,gaucuu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x508
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,gaucup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x509
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuw,gauhuw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x510
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu,gauhuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x511
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,gauhpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[9]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x513
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,gauxpw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x514
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,gauxpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x515
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x516
	pushlhs(arraytranspose(t2_77,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x517
	pushlhs(arraytranspose(t2hat_23,transarray[6],NULL),0,1,0);
	pushrhs(gaxxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,0.5,0);
	//x518
	pushlhs(arraytranspose(t2_76,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x519
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x520
	pushlhs(t2_73,2,0,1);
	pushrhs(gxxpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x521
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,gaucpw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x522
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,gaucpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x523
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x524
	pushlhs(arraytranspose(t2_50,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x525
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x526
	pushlhs(arraytranspose(t2hat_18,transarray[6],NULL),0,1,0);
	pushrhs(gacxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x527
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x528
	pushlhs(arraytranspose(t2_49,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x529
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x530
	pushlhs(t2_46,2,0,1);
	pushrhs(gcxpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x531
	pushlhs(arraytranspose(t2_48,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x532
	pushlhs(arraytranspose(t2_41,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x533
	pushlhs(arraytranspose(t2hat_13,transarray[6],NULL),0,1,0);
	pushrhs(gaccwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,0.5,0);
	//x534
	pushlhs(arraytranspose(t2_40,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x535
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x536
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,gauhpw},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x537
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,gauhpu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x538
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x539
	pushlhs(arraytranspose(t2_23,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x540
	pushlhs(t2_25,2,0,1);
	pushrhs(ghxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x541
	pushlhs(arraytranspose(t2hat_8,transarray[6],NULL),0,1,0);
	pushrhs(gahxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x542
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x543
	pushlhs(arraytranspose(t2_22,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x544
	pushlhs(t2hat_7,2,0,1);
	pushrhs(gahxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x545
	pushlhs(t2_19,2,0,1);
	pushrhs(ghxpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x546
	pushlhs(arraytranspose(t2_21,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x547
	pushlhs(arraytranspose(t2_14,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x548
	pushlhs(t2_16,2,0,1);
	pushrhs(ghcwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x549
	pushlhs(arraytranspose(t2hat_3,transarray[6],NULL),0,1,0);
	pushrhs(gahcwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x550
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x551
	pushlhs(arraytranspose(t2_13,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x552
	pushlhs(t2hat_2,2,0,1);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x553
	pushlhs(arraytranspose(t2_5,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x554
	pushlhs(arraytranspose(t2_4,transarray[6],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x559
	pushlhs(t2_13,0,0,0);
	pushrhs(gxcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x560
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gaxcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-0.5,0);
	//x561
	pushlhs(t2_10,0,0,0);
	pushrhs(gxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x562
	pushlhs(t2_12,0,0,0);
	pushrhs(gxcup,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x563
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gaxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x564
	pushlhs(t2_9,0,0,0);
	pushrhs(gxcpp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x567
	pushlhs(t2_4,0,0,0);
	pushrhs(gxhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x568
	leftlookupandpush(4881,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x569
	pushlhs(t2_1,0,0,0);
	pushrhs(gxhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x570
	pushlhs(t2_0,0,0,0);
	pushrhs(gxhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,-1.0,0);
	//x591
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu,gacxup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,s},2),NULL,(size_t []) {x,s},NULL,2,-1.0,0);
	//x595
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,-1.0,0);
	//x596
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,w},4),NULL,(size_t []) {s,x,x,w},NULL,4,0.5,0);
	//x597
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-1.0,0);
	//x598
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,u},4),NULL,(size_t []) {s,x,x,u},NULL,4,-0.5,0);
	//x599
	pushlhs(t1_1,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-1.0,0);
	//x600
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,s},4),NULL,(size_t []) {s,x,x,s},NULL,4,-0.5,0);
	//x622
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcchu,gacchu},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[3]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x649
	pushlhs(t2_0,0,0,0);
	pushrhs(gchpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x685
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw,gaxcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x686
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu,gaxcup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x688
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw,gaccwp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x689
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpu,gaccup},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[7]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x694
	pushlhs(t1_1,0,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,w},4),NULL,(size_t []) {s,x,c,w},NULL,4,-1.0,0);
	runbatch();
}
