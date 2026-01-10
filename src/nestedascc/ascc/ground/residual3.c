#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual3(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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
	double *bra3_0__ket0_0=*allbras++;
	double *bra3_2__ket0_0=*allbras++;
	double *bra3_5__ket0_0=*allbras++;
	double *bra3_18__ket0_0=*allbras++;
	double *bra3_24__ket0_0=*allbras++;


	//x3259
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(731),retrieveres(732),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(731);
	queueremoval(732);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3291
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(749),retrieveres(750),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(749);
	queueremoval(750);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x16876
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2344),retrieveres(2285),gpxcu,retrieveres(2105),retrieveres(2286)},(double []) {1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(2344);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x3330
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(787),retrieveres(788),retrieveres(789),retrieveres(790),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[5],transarray[11]},NULL,5),2,1,1);
	queueremoval(787);
	queueremoval(788);
	queueremoval(789);
	queueremoval(790);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x23714
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(779),retrieveres(1062),gcpwh,retrieveres(1369),retrieveres(1063)},(double []) {1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(1369);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x2961
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612),retrieveres(613),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x9891
	leftlookupandpush(2942,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612),retrieveres(613),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11961
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612),retrieveres(613),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x14694
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(612),retrieveres(613),retrieveres(614),retrieveres(615)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(612);
	queueremoval(613);
	queueremoval(614);
	queueremoval(615);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x2977
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x5379
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7650
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7726
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x11972
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x16879
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x23704
	leftlookupandpush(2991,t2_18,transarray[13],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(625),retrieveres(626),retrieveres(627),retrieveres(628)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	queueremoval(625);
	queueremoval(626);
	queueremoval(627);
	queueremoval(628);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5565
	pushlhs(arraytranspose(t2_0,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(183),retrieveres(184),retrieveres(1249),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(183);
	queueremoval(184);
	queueremoval(1249);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x9645
	leftlookupandpush(2043,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(6),retrieveres(229),retrieveres(1627)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(6);
	queueremoval(229);
	queueremoval(1627);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x19337
	leftlookupandpush(3017,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(34),retrieveres(35),retrieveres(2506),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[13]},NULL,4),1,0,1);
	queueremoval(34);
	queueremoval(35);
	queueremoval(2506);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x15038
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(328),gphcw,retrieveres(2219),retrieveres(2220)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(328);
	queueremoval(2219);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15085
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(329),ghpcw,retrieveres(2243),retrieveres(2244)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[10],transarray[10]},NULL,4),2,1,1);
	queueremoval(329);
	queueremoval(2243);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x21305
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2566),retrieveres(2567),gxupc,retrieveres(333)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4]},NULL,4),0,0,1);
	queueremoval(2566);
	queueremoval(333);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x18966
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2465),retrieveres(2466),gxuhp,retrieveres(337)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4]},NULL,4),0,0,1);
	queueremoval(2465);
	queueremoval(337);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x17024
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(342),gpccw,retrieveres(2080),retrieveres(2081)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(342);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x16878
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(343),gxpcu,retrieveres(1361),retrieveres(1521)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[10],transarray[10]},NULL,4),2,1,1);
	queueremoval(343);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x2928
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(576),retrieveres(577),gcpph,retrieveres(578)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4]},NULL,4),0,0,1);
	queueremoval(576);
	queueremoval(577);
	queueremoval(578);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6080
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(1279),retrieveres(1280),retrieveres(1281)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	queueremoval(1281);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7875
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(1423),retrieveres(1424),retrieveres(1425)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	queueremoval(1423);
	queueremoval(1424);
	queueremoval(1425);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x7894
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(1428),retrieveres(1429),retrieveres(1430)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(1430);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8233
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(1509),retrieveres(1510),retrieveres(1511)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),2,1,1);
	queueremoval(1509);
	queueremoval(1510);
	queueremoval(1511);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x11879
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1613),retrieveres(1895),gxuph,retrieveres(1896)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3],transarray[4]},NULL,4),0,0,1);
	queueremoval(1896);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x11931
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1930),retrieveres(1931),gxucp,retrieveres(1932)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4]},NULL,4),0,0,1);
	queueremoval(1930);
	queueremoval(1932);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x12315
	leftlookupandpush(2074,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),retrieveres(1985),gcchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(1985);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x12354
	leftlookupandpush(2703,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1753),retrieveres(1754),retrieveres(2021),gacchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	queueremoval(2021);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x12355
	leftlookupandpush(2704,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),retrieveres(2022),gcchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(2022);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x12688
	leftlookupandpush(3032,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),retrieveres(2045),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(2045);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12730
	leftlookupandpush(3033,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977),retrieveres(2052),gahchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	queueremoval(2052);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12731
	leftlookupandpush(3034,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),retrieveres(2053),ghchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(2053);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16610
	leftlookupandpush(2587,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89),retrieveres(2329)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(2329);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16654
	leftlookupandpush(3036,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(590),retrieveres(591),retrieveres(2341)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(2341);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16655
	leftlookupandpush(3037,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110),retrieveres(2342)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(2342);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16667
	leftlookupandpush(2706,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157),retrieveres(2343)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(2343);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19341
	leftlookupandpush(1918,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1252),retrieveres(1253),retrieveres(2507),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	queueremoval(2507);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x19377
	leftlookupandpush(1919,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(594),retrieveres(595),retrieveres(2527),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2527);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x19381
	leftlookupandpush(1549,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2530),retrieveres(2531),retrieveres(2532),gchuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2530);
	queueremoval(2531);
	queueremoval(2532);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x19760
	leftlookupandpush(3043,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),retrieveres(2554),ghcph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2554);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x19762
	leftlookupandpush(3044,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985),retrieveres(986),retrieveres(2555),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2555);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x19763
	leftlookupandpush(2050,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1042),retrieveres(1043),retrieveres(2556),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(2556);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7411
	leftlookupandpush(3046,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96),retrieveres(1321)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x16621
	leftlookupandpush(2589,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96),retrieveres(1321)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(1321);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9879
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(592),retrieveres(593),retrieveres(1663)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x14354
	leftlookupandpush(1553,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(592),retrieveres(593),retrieveres(1663)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(1663);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x23715
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(791),retrieveres(1064),gcphw,retrieveres(1706)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7],transarray[4]},NULL,4),0,0,1);
	queueremoval(1706);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10139
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),retrieveres(237),retrieveres(1776),ghcuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[3]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x12364
	leftlookupandpush(3041,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),retrieveres(237),retrieveres(1776),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(1776);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x10399
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(729),retrieveres(730),retrieveres(1855)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x14366
	leftlookupandpush(1554,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(729),retrieveres(730),retrieveres(1855)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(1855);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10495
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),retrieveres(1858),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[3]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12738
	leftlookupandpush(3054,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),retrieveres(1858),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(1858);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x12324
	leftlookupandpush(3049,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),retrieveres(1995),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19339
	pushlhs(arraytranspose(t2_4,transarray[9],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),retrieveres(1995),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(1995);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x12363
	leftlookupandpush(2596,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1772),retrieveres(1773),retrieveres(2027),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19379
	pushlhs(arraytranspose(t2_4,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1772),retrieveres(1773),retrieveres(2027),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[6]},NULL,4),1,1,1);
	queueremoval(2027);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x12698
	leftlookupandpush(3059,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),retrieveres(2049),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19722
	leftlookupandpush(3060,t2_4,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),retrieveres(2049),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(2049);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x19719
	leftlookupandpush(3018,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(59),retrieveres(60),retrieveres(2551),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x19959
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(59),retrieveres(60),retrieveres(2551),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[3]},NULL,4),0,0,1);
	queueremoval(2551);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7404
	leftlookupandpush(3045,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(182)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14296
	pushlhs(arraytranspose(t2_36,transarray[3],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(182)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16613
	leftlookupandpush(2593,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5),retrieveres(182)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(182);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5377
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(461),retrieveres(1056),gpxhu,retrieveres(355)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x7797
	leftlookupandpush(3051,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(214),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9648
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(214),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12316
	leftlookupandpush(3069,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(214),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19331
	leftlookupandpush(3067,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),retrieveres(214),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(214);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x7413
	leftlookupandpush(3047,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14308
	leftlookupandpush(3056,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16624
	leftlookupandpush(2701,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x23826
	leftlookupandpush(1833,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17),retrieveres(18),retrieveres(19)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[9]},NULL,4),1,0,1);
	queueremoval(17);
	queueremoval(18);
	queueremoval(19);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5543
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(724),retrieveres(725),retrieveres(1222)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5779
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(724),retrieveres(725),retrieveres(1222)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x7637
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(724),retrieveres(725),retrieveres(1222)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x16657
	leftlookupandpush(2705,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(724),retrieveres(725),retrieveres(1222)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	queueremoval(1222);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3947
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7418
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11928
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x12739
	leftlookupandpush(2707,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x23839
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(173),retrieveres(174),retrieveres(175),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(173);
	queueremoval(174);
	queueremoval(175);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5889
	leftlookupandpush(3016,t2_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8122
	leftlookupandpush(3076,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9659
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12699
	leftlookupandpush(3077,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19723
	leftlookupandpush(3075,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23),retrieveres(24),retrieveres(198),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(23);
	queueremoval(24);
	queueremoval(198);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5815
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1262),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x7407
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1262),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11908
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1262),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x12357
	leftlookupandpush(3082,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1262),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x19374
	leftlookupandpush(3065,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),retrieveres(1262),gcchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	queueremoval(1262);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x7416
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9658
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x12733
	leftlookupandpush(3096,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x19757
	leftlookupandpush(3097,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(27),retrieveres(28),retrieveres(199),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3252
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],transarray[5]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3873
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5867
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8100
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16669
	leftlookupandpush(3086,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8],transarray[8]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17397
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(726),retrieveres(727),retrieveres(728)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(726);
	queueremoval(727);
	queueremoval(728);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x7417
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8113
	leftlookupandpush(3071,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9657
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9],transarray[2]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12689
	leftlookupandpush(3073,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19713
	leftlookupandpush(3074,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),retrieveres(200),gchhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6089
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(71),retrieveres(1282),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(71);
	queueremoval(1282);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x14718
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(128),retrieveres(2194)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(128);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x9910
	leftlookupandpush(2324,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(134),retrieveres(135),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(134);
	queueremoval(135);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x15187
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(172),retrieveres(2276)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(172);
	queueremoval(2276);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x5404
	leftlookupandpush(1831,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180),retrieveres(181),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(180);
	queueremoval(181);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x9633
	leftlookupandpush(2513,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(227),retrieveres(228)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(227);
	queueremoval(228);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9673
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(240),retrieveres(241),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	queueremoval(240);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x23774
	leftlookupandpush(1832,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(54),retrieveres(262)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(54);
	queueremoval(262);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23748
	leftlookupandpush(1824,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(0),retrieveres(270)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(0);
	queueremoval(270);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21776
	leftlookupandpush(2677,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(318),retrieveres(2644),gcxcw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(318);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21342
	leftlookupandpush(3106,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(179),retrieveres(320)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(179);
	queueremoval(320);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x9634
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9),retrieveres(195),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	queueremoval(9);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14715
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(125),retrieveres(2192)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(125);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x23745
	leftlookupandpush(1823,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(255),retrieveres(191)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(255);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23760
	leftlookupandpush(1827,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(42),retrieveres(256)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(42);
	queueremoval(256);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x22154
	leftlookupandpush(3123,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(206),retrieveres(207),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(206);
	queueremoval(207);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x3276
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(741),retrieveres(742),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(741);
	queueremoval(742);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3282
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(744),retrieveres(745),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(744);
	queueremoval(745);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3288
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(747),retrieveres(748),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(747);
	queueremoval(748);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3308
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(759),retrieveres(760),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(759);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3310
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(762),retrieveres(763),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(762);
	queueremoval(763);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3312
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(765),retrieveres(766),gcxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(765);
	queueremoval(766);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3316
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(769),retrieveres(770),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(769);
	queueremoval(770);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3318
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(773),gcxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(772);
	queueremoval(773);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3322
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(775),retrieveres(776),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(775);
	queueremoval(776);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3385
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(813),retrieveres(814),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(813);
	queueremoval(814);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3398
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(817),retrieveres(818),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(817);
	queueremoval(818);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3435
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(821),retrieveres(822),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(821);
	queueremoval(822);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3506
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(840),retrieveres(841),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(840);
	queueremoval(841);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3526
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(848),retrieveres(849),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(848);
	queueremoval(849);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3562
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(854),retrieveres(855),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(854);
	queueremoval(855);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3642
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(935),gphhu,retrieveres(936)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[9]},NULL,3),2,1,1);
	queueremoval(935);
	queueremoval(936);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3735
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1004),retrieveres(1005),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1004);
	queueremoval(1005);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3746
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1008),retrieveres(1009),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1008);
	queueremoval(1009);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3845
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1032),retrieveres(1033),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1032);
	queueremoval(1033);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3865
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1036),retrieveres(1037),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1036);
	queueremoval(1037);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5407
	leftlookupandpush(1455,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1197),retrieveres(1198),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1197);
	queueremoval(1198);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5409
	leftlookupandpush(1457,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1199),retrieveres(1200),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1199);
	queueremoval(1200);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5413
	leftlookupandpush(1388,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1205),retrieveres(1206),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1205);
	queueremoval(1206);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5568
	pushlhs(arraytranspose(t2_0,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1254),retrieveres(1255),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1254);
	queueremoval(1255);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5683
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1260),retrieveres(1261),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1260);
	queueremoval(1261);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x5978
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(1277),retrieveres(1278)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1277);
	queueremoval(1278);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6112
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1039),retrieveres(1283),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1283);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7420
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(1322),retrieveres(1287)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1322);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x7659
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(1364),retrieveres(1365)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1365);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7663
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1366),retrieveres(1367),gcxhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(1366);
	queueremoval(1367);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x7808
	leftlookupandpush(3152,t2_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1421),retrieveres(1422),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1421);
	queueremoval(1422);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x7888
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1426),retrieveres(1427),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1426);
	queueremoval(1427);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x8097
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(1472),retrieveres(1473)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1472);
	queueremoval(1473);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8377
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1518),retrieveres(1519),gaxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1518);
	queueremoval(1519);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x9661
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(1641),retrieveres(1642)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1641);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9900
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(1684),retrieveres(1685)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1684);
	queueremoval(1685);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x9906
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1689),retrieveres(1690),gcxch},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(1689);
	queueremoval(1690);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x9909
	leftlookupandpush(2323,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1692),retrieveres(1693),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1692);
	queueremoval(1693);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9915
	leftlookupandpush(2327,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1696),retrieveres(1697),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1696);
	queueremoval(1697);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9916
	leftlookupandpush(2328,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1698),retrieveres(1699),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(1698);
	queueremoval(1699);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x9972
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(761),retrieveres(1701)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1701);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x9986
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(768),retrieveres(1703)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1703);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x10000
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(774),retrieveres(1705)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1705);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x10039
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(1740),retrieveres(1741)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1741);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10041
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(1742),retrieveres(1743)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1743);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10130
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(1774),retrieveres(1775)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1774);
	queueremoval(1775);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x10145
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(820),retrieveres(1777),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1777);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10225
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(839),retrieveres(1779)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1779);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x10238
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(1780),retrieveres(1781)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1780);
	queueremoval(1781);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x10239
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(846),retrieveres(1782)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1782);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x10272
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1783),retrieveres(1784)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1783);
	queueremoval(1784);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x10273
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(852),retrieveres(1785)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1785);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x10286
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1786),retrieveres(1787),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1786);
	queueremoval(1787);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10396
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(1851),retrieveres(1852)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1851);
	queueremoval(1852);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x10398
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(1853),retrieveres(1854)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(1853);
	queueremoval(1854);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x10486
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(1856),retrieveres(1857)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1856);
	queueremoval(1857);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x10501
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1011),retrieveres(1859),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1859);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x10582
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(1031),retrieveres(1861)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1861);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x10587
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(1862),retrieveres(1863)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1862);
	queueremoval(1863);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10588
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(1034),retrieveres(1864)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1864);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10610
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1865),retrieveres(1866)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1865);
	queueremoval(1866);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10611
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1038),retrieveres(1867)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(1867);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11932
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1933),retrieveres(1934),gxupc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(1933);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x12176
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(1949),retrieveres(1950)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1950);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x12430
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816),retrieveres(2034),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2034);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x12576
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2038),retrieveres(2039),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2038);
	queueremoval(2039);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x12592
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2040),retrieveres(2041),gaxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2040);
	queueremoval(2041);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x12806
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(2058),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2058);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x12955
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2062),retrieveres(2063),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2062);
	queueremoval(2063);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x12985
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2064),retrieveres(2065),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2064);
	queueremoval(2065);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x14712
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(740),retrieveres(2191)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2191);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x14721
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(743),retrieveres(2196)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2196);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x14730
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(746),retrieveres(2200)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2200);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x14832
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(812),retrieveres(2203)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2203);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x14840
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(2207),retrieveres(2208)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2207);
	queueremoval(2208);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14841
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(815),retrieveres(2209)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2209);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x14878
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(2212),retrieveres(2213)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2212);
	queueremoval(2213);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14879
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(819),retrieveres(2214)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2214);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x14891
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2215),retrieveres(2216),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2215);
	queueremoval(2216);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x14905
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2217),retrieveres(2218),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(2217);
	queueremoval(2218);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x15040
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(2225),retrieveres(1550)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2225);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15087
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,retrieveres(2248),retrieveres(2249)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2248);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x15181
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(1003),retrieveres(2274)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2274);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x15189
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(2277),retrieveres(2278)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2277);
	queueremoval(2278);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x15190
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(1006),retrieveres(2279)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2279);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x15228
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(2280),retrieveres(2281)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2280);
	queueremoval(2281);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15229
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1010),retrieveres(2282)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(2282);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16586
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(2290),retrieveres(1284)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2290);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16587
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(1120),retrieveres(2291)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2291);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x16590
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(2292),retrieveres(1286)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2292);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x16631
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(2340),retrieveres(1285)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(2340);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x16903
	leftlookupandpush(2155,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2350),retrieveres(2351),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2350);
	queueremoval(2351);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x16906
	leftlookupandpush(3166,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2354),retrieveres(2355),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2354);
	queueremoval(2355);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x16907
	leftlookupandpush(3115,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2356),retrieveres(2357),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2356);
	queueremoval(2357);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x16909
	leftlookupandpush(2157,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2359),retrieveres(2360),ghxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2359);
	queueremoval(2360);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x16912
	leftlookupandpush(3167,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2363),retrieveres(2364),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2363);
	queueremoval(2364);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x16913
	leftlookupandpush(3168,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2365),retrieveres(2366),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2365);
	queueremoval(2366);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x17013
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2367),retrieveres(2368),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(2367);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x17156
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2388),retrieveres(2389),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2388);
	queueremoval(2389);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x19366
	leftlookupandpush(2540,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2524),retrieveres(2525),gcxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2524);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x19380
	leftlookupandpush(2545,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2528),retrieveres(2529),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2528);
	queueremoval(2529);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x19581
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(2534),gaxchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2534);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x19617
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(853),retrieveres(2535),gaxchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2535);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x19939
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1035),retrieveres(2560),gaxhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2560);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21306
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2568),retrieveres(2411),gxucp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(2568);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x21634
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2600),retrieveres(2601),guxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(2600);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x21640
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2606),retrieveres(2410),gxucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(2606);
	pushres(initializeanything((size_t []) {c,c,u,x},4),NULL,(size_t []) {c,c,u,x},NULL,4,1.0,0);
	//x21775
	leftlookupandpush(2676,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2642),retrieveres(2643),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2642);
	queueremoval(2643);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21777
	leftlookupandpush(2678,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2645),retrieveres(2646),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2645);
	queueremoval(2646);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21779
	pushlhs(arraytranspose(t2_48,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2647),retrieveres(2648),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2647);
	queueremoval(2648);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21784
	leftlookupandpush(2682,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2649),retrieveres(2650),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2649);
	queueremoval(2650);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21785
	leftlookupandpush(2683,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2390),retrieveres(2651),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2651);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21786
	leftlookupandpush(3039,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2652),retrieveres(2653),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2652);
	queueremoval(2653);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21788
	pushlhs(arraytranspose(t2_37,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2654),retrieveres(2655),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2654);
	queueremoval(2655);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21793
	leftlookupandpush(2583,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2656),retrieveres(2657),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2656);
	queueremoval(2657);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21794
	leftlookupandpush(2687,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2658),retrieveres(2659),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2658);
	queueremoval(2659);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21795
	leftlookupandpush(3061,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2660),retrieveres(2661),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2660);
	queueremoval(2661);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21796
	leftlookupandpush(3058,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2662),retrieveres(2663),gchcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2662);
	queueremoval(2663);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21859
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2665),retrieveres(2666),gaxccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2665);
	queueremoval(2666);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x21895
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2667),retrieveres(2668),gaxccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2667);
	queueremoval(2668);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x22187
	leftlookupandpush(3242,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2708),retrieveres(2709),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2708);
	queueremoval(2709);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x22255
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2711),retrieveres(2712),gaxhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2711);
	queueremoval(2712);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x22293
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2713),retrieveres(2714),gaxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2713);
	queueremoval(2714);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x22299
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2715),retrieveres(2716),gachcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(2715);
	queueremoval(2716);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x23703
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(2717),retrieveres(2718)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(2717);
	queueremoval(2718);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x23721
	leftlookupandpush(3149,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(2724),retrieveres(2725)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2724);
	queueremoval(2725);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x23723
	leftlookupandpush(3117,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(2726),retrieveres(2727)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(2726);
	queueremoval(2727);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x23724
	leftlookupandpush(3150,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwp,retrieveres(2728),retrieveres(2729)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2728);
	queueremoval(2729);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x23731
	leftlookupandpush(3151,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2731),retrieveres(2732)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2731);
	queueremoval(2732);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x23746
	leftlookupandpush(1447,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(2733),retrieveres(2734)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2733);
	queueremoval(2734);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23747
	leftlookupandpush(1448,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(2735),retrieveres(2197)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2735);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23749
	leftlookupandpush(1449,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(2736),retrieveres(2737)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2736);
	queueremoval(2737);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23751
	leftlookupandpush(1825,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(2738),retrieveres(2739)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(2738);
	queueremoval(2739);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23752
	leftlookupandpush(1451,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(2740),retrieveres(2741)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2740);
	queueremoval(2741);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23758
	leftlookupandpush(1453,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(2742),retrieveres(2743)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2742);
	queueremoval(2743);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23761
	leftlookupandpush(3254,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(2744),retrieveres(2745)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2744);
	queueremoval(2745);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23764
	leftlookupandpush(3256,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(2746),retrieveres(2747)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2746);
	queueremoval(2747);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23773
	leftlookupandpush(1387,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(2748),retrieveres(2749)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2748);
	queueremoval(2749);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23775
	leftlookupandpush(3257,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2750),retrieveres(2751)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2750);
	queueremoval(2751);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x14727
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(133),retrieveres(2198)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x23750
	leftlookupandpush(1450,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(133),retrieveres(2198)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(133);
	queueremoval(2198);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3314
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(138),retrieveres(767),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x5408
	leftlookupandpush(1456,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(138),retrieveres(767),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(138);
	queueremoval(767);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x14835
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(142),retrieveres(2204)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x23720
	leftlookupandpush(3127,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(142),retrieveres(2204)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(142);
	queueremoval(2204);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x14838
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(144),retrieveres(2206)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x23722
	leftlookupandpush(3271,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(144),retrieveres(2206)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(144);
	queueremoval(2206);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x15184
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(205),retrieveres(2275)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x23730
	leftlookupandpush(3120,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(205),retrieveres(2275)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(205);
	queueremoval(2275);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8150
	leftlookupandpush(3244,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),retrieveres(219),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10419
	leftlookupandpush(2326,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),retrieveres(219),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(219);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10062
	leftlookupandpush(3279,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(234),retrieveres(235),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12362
	leftlookupandpush(3278,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(234),retrieveres(235),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(234);
	queueremoval(235);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x10067
	leftlookupandpush(3078,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(238),retrieveres(239),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x10303
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(238),retrieveres(239),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(238);
	queueremoval(239);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x11913
	leftlookupandpush(3092,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(233),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x21341
	leftlookupandpush(3091,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(233),retrieveres(248)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(248);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x15081
	leftlookupandpush(2156,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(2240),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22149
	leftlookupandpush(2421,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(263),retrieveres(2240),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(263);
	queueremoval(2240);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15065
	leftlookupandpush(2150,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),retrieveres(2226),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22129
	leftlookupandpush(2417,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(271),retrieveres(2226),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(271);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15113
	leftlookupandpush(2318,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),retrieveres(2254),ghxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17437
	leftlookupandpush(3122,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(279),retrieveres(2254),ghxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(279);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17069
	leftlookupandpush(3286,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(289),retrieveres(2384),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21754
	leftlookupandpush(3287,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(289),retrieveres(2384),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(289);
	queueremoval(2384);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17051
	leftlookupandpush(3288,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),retrieveres(2370),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21735
	leftlookupandpush(3289,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(303),retrieveres(2370),gxccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(303);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17060
	leftlookupandpush(2154,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),retrieveres(2371),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21745
	leftlookupandpush(2420,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(306),retrieveres(2371),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(306);
	queueremoval(2371);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17061
	leftlookupandpush(3220,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21746
	leftlookupandpush(3035,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(307),retrieveres(308),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(307);
	queueremoval(308);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17062
	leftlookupandpush(3109,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21747
	leftlookupandpush(3111,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(309),retrieveres(310),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(309);
	queueremoval(310);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14870
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(50),retrieveres(2211)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x23762
	leftlookupandpush(3275,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(50),retrieveres(2211)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(50);
	queueremoval(2211);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5403
	leftlookupandpush(3273,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(131),retrieveres(132),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7665
	leftlookupandpush(3298,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(131),retrieveres(132),gcxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(131);
	queueremoval(132);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x12322
	leftlookupandpush(3101,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(242),retrieveres(243),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x21753
	leftlookupandpush(3100,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(242),retrieveres(243),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(242);
	queueremoval(243);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x17419
	leftlookupandpush(3089,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22151
	leftlookupandpush(3285,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(257),retrieveres(258),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(257);
	queueremoval(258);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x2912
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(549),gxphu,retrieveres(349)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[7],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5378
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(549),gxphu,retrieveres(349)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[2]},NULL,3),2,1,1);
	queueremoval(549);
	queueremoval(349);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x2916
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(553),gxphp,retrieveres(351)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[6],transarray[7],transarray[4]},NULL,3),0,0,1);
	queueremoval(553);
	queueremoval(351);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2859
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(459),retrieveres(460)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(459);
	queueremoval(460);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2863
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(463),retrieveres(464)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(463);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2865
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),gxpph,retrieveres(478)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[3],transarray[4]},NULL,3),0,0,1);
	queueremoval(477);
	queueremoval(478);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10033
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(640),retrieveres(1735)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x7744
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(758),retrieveres(1362)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,1.0,0);
	//x9979
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(764),retrieveres(1681)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x3329
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),retrieveres(786),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(785);
	queueremoval(786);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3335
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(797),retrieveres(798),gxchh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[8],transarray[13]},NULL,3),0,0,1);
	queueremoval(797);
	queueremoval(798);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3508
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843),retrieveres(844),gcchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x19375
	leftlookupandpush(2543,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843),retrieveres(844),gccwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(843);
	queueremoval(844);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3538
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(851),gcchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x19376
	leftlookupandpush(2544,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(851),gccuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(851);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3618
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(896),retrieveres(897),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[11]},NULL,3),2,1,1);
	queueremoval(896);
	queueremoval(897);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3622
	leftlookupandpush(3258,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898),retrieveres(899),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19704
	leftlookupandpush(2509,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(898),retrieveres(899),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(898);
	queueremoval(899);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3623
	leftlookupandpush(3259,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901),gxhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19705
	leftlookupandpush(2510,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901),gxhwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(900);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3624
	leftlookupandpush(3260,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19706
	leftlookupandpush(2511,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(902);
	queueremoval(903);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3626
	leftlookupandpush(3262,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905),retrieveres(906),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19708
	pushlhs(arraytranspose(t2_21,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905),retrieveres(906),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(905);
	queueremoval(906);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3631
	leftlookupandpush(3263,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911),retrieveres(912),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19714
	leftlookupandpush(2514,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911),retrieveres(912),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(911);
	queueremoval(912);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3633
	leftlookupandpush(3264,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19716
	leftlookupandpush(2516,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(915);
	queueremoval(916);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3635
	leftlookupandpush(3265,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(918),retrieveres(919),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19718
	pushlhs(arraytranspose(t2_12,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(918),retrieveres(919),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(918);
	queueremoval(919);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3665
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(959),retrieveres(960),gxhhh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[8],transarray[13]},NULL,3),0,0,1);
	queueremoval(959);
	queueremoval(960);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3671
	leftlookupandpush(3126,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967),retrieveres(968),ghxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5910
	leftlookupandpush(3228,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967),retrieveres(968),ghxwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(967);
	queueremoval(968);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3672
	leftlookupandpush(3121,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),retrieveres(969),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5911
	leftlookupandpush(2541,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(74),retrieveres(969),ghxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(969);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3680
	leftlookupandpush(1826,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(980),retrieveres(981),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5917
	leftlookupandpush(3322,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(980),retrieveres(981),ghcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(980);
	queueremoval(981);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3681
	leftlookupandpush(3304,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),retrieveres(982),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5918
	leftlookupandpush(3324,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(79),retrieveres(982),ghcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(982);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3683
	leftlookupandpush(1829,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(983),retrieveres(984),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5919
	leftlookupandpush(3229,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(983),retrieveres(984),ghhwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(983);
	queueremoval(984);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3684
	leftlookupandpush(3277,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(985),retrieveres(986),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(986);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3771
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10507
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1012);
	queueremoval(1013);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3894
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1040),retrieveres(1041),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19973
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1040),retrieveres(1041),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[7]},NULL,3),0,0,1);
	queueremoval(1040);
	queueremoval(1041);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3950
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1042),retrieveres(1043),ghhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1042);
	queueremoval(1043);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11880
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1144),retrieveres(1294),gxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x18967
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1166),retrieveres(2467),gxuph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x5411
	leftlookupandpush(3351,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1202),retrieveres(1203),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7670
	leftlookupandpush(3223,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1202),retrieveres(1203),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1202);
	queueremoval(1203);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x5548
	leftlookupandpush(3326,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1223),retrieveres(1224),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19322
	leftlookupandpush(3327,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1223),retrieveres(1224),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1223);
	queueremoval(1224);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5549
	leftlookupandpush(3328,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),gxcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19323
	leftlookupandpush(3329,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),gxcwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1225);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5550
	leftlookupandpush(3330,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(1228),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19324
	leftlookupandpush(3331,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(1228),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1227);
	queueremoval(1228);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5552
	leftlookupandpush(3332,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1230),retrieveres(1231),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19326
	leftlookupandpush(3333,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1230),retrieveres(1231),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1230);
	queueremoval(1231);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5557
	leftlookupandpush(3334,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1232),retrieveres(1233),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19332
	leftlookupandpush(3335,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1232),retrieveres(1233),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1232);
	queueremoval(1233);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5559
	leftlookupandpush(3336,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1234),retrieveres(1235),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19334
	leftlookupandpush(3337,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1234),retrieveres(1235),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1234);
	queueremoval(1235);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5561
	leftlookupandpush(3338,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1236),retrieveres(1237),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19336
	leftlookupandpush(3339,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1236),retrieveres(1237),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1236);
	queueremoval(1237);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5566
	leftlookupandpush(3266,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1250),retrieveres(1251),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19340
	leftlookupandpush(2518,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1250),retrieveres(1251),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1250);
	queueremoval(1251);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5567
	leftlookupandpush(3267,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1252),retrieveres(1253),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1252);
	queueremoval(1253);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8123
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1263),retrieveres(1307),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x8099
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(1279),retrieveres(1280)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1279);
	queueremoval(1280);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x7433
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334),retrieveres(1335),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11942
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1334),retrieveres(1335),gxxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	queueremoval(1334);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x7782
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(1402),retrieveres(1403)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x24135
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(1402),retrieveres(1403)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1402);
	queueremoval(1403);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7784
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(1404),retrieveres(1405)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x24155
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(1404),retrieveres(1405)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1404);
	queueremoval(1405);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23763
	leftlookupandpush(3255,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(1428),retrieveres(1429)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(1428);
	queueremoval(1429);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x8093
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(1030),retrieveres(1471)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8345
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(1030),retrieveres(1471)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(1471);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x9896
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(771),retrieveres(1682)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x9993
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(771),retrieveres(1682)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1682);
	pushres(initializeanything((size_t []) {c,x,s,u},4),NULL,(size_t []) {c,x,s,u},NULL,4,1.0,0);
	//x10035
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124),retrieveres(1737)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10255
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(124),retrieveres(1737)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1737);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10036
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(842),retrieveres(1738)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10232
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(842),retrieveres(1738)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1738);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,1.0,0);
	//x10037
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(680),retrieveres(1739)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x10256
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(680),retrieveres(1739)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1739);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10352
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1788),retrieveres(1789),guhhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10392
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(1849),retrieveres(1850)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15315
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(1849),retrieveres(1850)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(1849);
	queueremoval(1850);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x12349
	leftlookupandpush(3342,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x21781
	leftlookupandpush(3295,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2018),retrieveres(2019),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2018);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12358
	leftlookupandpush(3346,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2023),retrieveres(2024),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x21790
	leftlookupandpush(3297,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2023),retrieveres(2024),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2023);
	queueremoval(2024);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12359
	leftlookupandpush(3348,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2025),retrieveres(2026),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x21791
	leftlookupandpush(3038,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2025),retrieveres(2026),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2026);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12365
	leftlookupandpush(3350,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2028),retrieveres(2029),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x21797
	leftlookupandpush(3293,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2028),retrieveres(2029),gchwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2028);
	queueremoval(2029);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12366
	leftlookupandpush(3048,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2030),retrieveres(2031),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x21798
	leftlookupandpush(3063,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2030),retrieveres(2031),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2030);
	queueremoval(2031);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14254
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(2080),retrieveres(2081)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(2080);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x14314
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(2160),retrieveres(1531)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x17026
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(2160),retrieveres(1531)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(2160);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x14869
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(123),retrieveres(2210)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x23759
	leftlookupandpush(1454,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(123),retrieveres(2210)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(2210);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x15074
	leftlookupandpush(3296,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),retrieveres(2227),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22139
	leftlookupandpush(3403,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(276),retrieveres(2227),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2227);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15083
	leftlookupandpush(3280,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2241),retrieveres(2242),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22152
	leftlookupandpush(3281,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2241),retrieveres(2242),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2241);
	queueremoval(2242);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15112
	leftlookupandpush(2317,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2252),retrieveres(2253),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17436
	leftlookupandpush(3236,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2252),retrieveres(2253),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2252);
	queueremoval(2253);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15114
	leftlookupandpush(2319,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2255),retrieveres(2256),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17438
	leftlookupandpush(3237,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2255),retrieveres(2256),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2255);
	queueremoval(2256);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15116
	pushlhs(arraytranspose(t2_45,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2257),retrieveres(2258),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17440
	leftlookupandpush(3238,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2257),retrieveres(2258),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2257);
	queueremoval(2258);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15121
	leftlookupandpush(2321,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2259),retrieveres(2260),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17445
	leftlookupandpush(3239,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2259),retrieveres(2260),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2259);
	queueremoval(2260);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15122
	leftlookupandpush(2322,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),retrieveres(2261),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17446
	leftlookupandpush(3240,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(282),retrieveres(2261),ghccw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2261);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15123
	leftlookupandpush(3221,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2262),retrieveres(2263),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22185
	leftlookupandpush(3241,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2262),retrieveres(2263),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2262);
	queueremoval(2263);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15127
	leftlookupandpush(3417,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2264),retrieveres(2265),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17448
	leftlookupandpush(3418,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2264),retrieveres(2265),ghhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2265);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x16603
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2313),retrieveres(2314),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x21316
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2313),retrieveres(2314),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(2313);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x17072
	leftlookupandpush(3431,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2385),retrieveres(2386),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21757
	leftlookupandpush(3432,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2385),retrieveres(2386),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2385);
	queueremoval(2386);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17347
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2391),retrieveres(2392),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x21787
	leftlookupandpush(3040,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2391),retrieveres(2392),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2391);
	queueremoval(2392);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x19367
	leftlookupandpush(3344,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),retrieveres(2526),gcxuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x19593
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(52),retrieveres(2526),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(2526);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x3515
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),retrieveres(845),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x5560
	leftlookupandpush(3303,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),retrieveres(845),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x19335
	leftlookupandpush(2517,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),retrieveres(845),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(49);
	queueremoval(845);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2875
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(496),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5134
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(496),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11890
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(85),retrieveres(496),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(85);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2921
	leftlookupandpush(3341,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9668
	leftlookupandpush(3401,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14339
	leftlookupandpush(3294,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(101),retrieveres(102)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(101);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2935
	leftlookupandpush(3347,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10040
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x14353
	leftlookupandpush(3305,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(36),retrieveres(111)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(111);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3323
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(777),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x7759
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(777),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x23753
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(141),retrieveres(777),gxxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(141);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x23772
	leftlookupandpush(3349,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(151),retrieveres(153)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8092
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(152),retrieveres(154)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x10391
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(163),retrieveres(165)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x14304
	leftlookupandpush(3435,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(166),retrieveres(167)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14307
	leftlookupandpush(3225,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(25),retrieveres(168)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8358
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(1517),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x15084
	leftlookupandpush(3460,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(1517),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22153
	leftlookupandpush(3246,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(1517),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(220);
	queueremoval(1517);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x10064
	leftlookupandpush(3462,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236),retrieveres(237),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(236);
	queueremoval(237);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12320
	leftlookupandpush(3443,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(1992),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17066
	leftlookupandpush(3222,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(1992),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21751
	leftlookupandpush(3438,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(250),retrieveres(1992),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(250);
	queueremoval(1992);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x15082
	leftlookupandpush(3360,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17542
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x22150
	leftlookupandpush(3409,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(264),retrieveres(265),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(264);
	queueremoval(265);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15075
	leftlookupandpush(3452,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22140
	leftlookupandpush(3299,t2_40,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(277),retrieveres(278),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15124
	leftlookupandpush(3466,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),retrieveres(284),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22186
	leftlookupandpush(3467,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),retrieveres(284),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x16625
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),retrieveres(288),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17441
	leftlookupandpush(2680,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(287),retrieveres(288),ghxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17070
	leftlookupandpush(3468,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(291),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17175
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(291),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x21755
	leftlookupandpush(3470,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(291),ghccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(290);
	queueremoval(291);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x17074
	leftlookupandpush(3464,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(292),retrieveres(2387),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x17295
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(292),retrieveres(2387),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x21759
	leftlookupandpush(3463,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(292),retrieveres(2387),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(292);
	queueremoval(2387);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x16614
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gcxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x21780
	leftlookupandpush(3476,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293),retrieveres(294),gcxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x16627
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),retrieveres(298),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x22188
	leftlookupandpush(3307,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),retrieveres(298),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x21778
	leftlookupandpush(2679,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gcxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21887
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(311),retrieveres(312),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x10044
	leftlookupandpush(3290,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(216),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x12344
	leftlookupandpush(3291,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(216),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x19361
	leftlookupandpush(3364,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(53),retrieveres(216),gcxhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(53);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x2860
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(461),gxpuh,retrieveres(355)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[3],transarray[4]},NULL,3),0,0,1);
	queueremoval(461);
	queueremoval(355);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2869
	leftlookupandpush(3361,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(489),retrieveres(490)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9627
	leftlookupandpush(3362,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(489),retrieveres(490)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14280
	leftlookupandpush(3419,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(489),retrieveres(490)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(489);
	queueremoval(490);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2870
	leftlookupandpush(3363,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(491),retrieveres(492)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9628
	leftlookupandpush(3491,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(491),retrieveres(492)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14281
	leftlookupandpush(3489,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(491),retrieveres(492)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(491);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2872
	leftlookupandpush(3365,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(493),retrieveres(494)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9630
	leftlookupandpush(3366,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(493),retrieveres(494)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14283
	leftlookupandpush(3421,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(493),retrieveres(494)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(493);
	queueremoval(494);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2880
	leftlookupandpush(3369,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9639
	leftlookupandpush(3370,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14291
	leftlookupandpush(3425,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(513),retrieveres(514)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(513);
	queueremoval(514);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2883
	leftlookupandpush(3371,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(516),retrieveres(517)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9642
	leftlookupandpush(3372,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(516),retrieveres(517)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14294
	leftlookupandpush(3429,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(516),retrieveres(517)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(516);
	queueremoval(517);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2896
	leftlookupandpush(3375,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(545),retrieveres(546)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9651
	leftlookupandpush(3376,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(545),retrieveres(546)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14303
	leftlookupandpush(2325,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(545),retrieveres(546)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(545);
	queueremoval(546);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2898
	leftlookupandpush(3377,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(547),retrieveres(548)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9653
	leftlookupandpush(3042,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(547),retrieveres(548)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14306
	leftlookupandpush(3224,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(547),retrieveres(548)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(547);
	queueremoval(548);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2926
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),retrieveres(571),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5165
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),retrieveres(571),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x18977
	pushlhs(t2_76,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),retrieveres(571),gxxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	queueremoval(570);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2936
	leftlookupandpush(3386,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(592),retrieveres(593)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(593);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2943
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(594),retrieveres(595),gccph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5818
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(594),retrieveres(595),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(594);
	queueremoval(595);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x2947
	leftlookupandpush(3511,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(610),retrieveres(611)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x14363
	leftlookupandpush(3513,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(610),retrieveres(611)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16666
	leftlookupandpush(3245,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(610),retrieveres(611)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(610);
	queueremoval(611);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3253
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(729),retrieveres(730)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(729);
	queueremoval(730);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3504
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837),retrieveres(838),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x5558
	leftlookupandpush(3414,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837),retrieveres(838),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x19333
	leftlookupandpush(2515,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837),retrieveres(838),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(837);
	queueremoval(838);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x3597
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(883),retrieveres(884)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8090
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(883),retrieveres(884)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15043
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphww,retrieveres(883),retrieveres(884)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(883);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3625
	leftlookupandpush(3269,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(904),gxhuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19707
	leftlookupandpush(2512,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(904),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x19928
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(56),retrieveres(904),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(904);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x3632
	leftlookupandpush(3525,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3843
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914),gchwh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x19715
	leftlookupandpush(3526,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(913),retrieveres(914),gchwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(913);
	queueremoval(914);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3634
	leftlookupandpush(3442,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),retrieveres(917),gchuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3852
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),retrieveres(917),gchuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x19717
	leftlookupandpush(3465,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),retrieveres(917),gchuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(917);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3644
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(946),retrieveres(947)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10389
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(946),retrieveres(947)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15090
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpww,retrieveres(946),retrieveres(947)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(946);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x12193
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1121),retrieveres(1293),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x19223
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1121),retrieveres(1293),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x5163
	leftlookupandpush(3118,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(723),retrieveres(1167)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5368
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(723),retrieveres(1167)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7431
	leftlookupandpush(3484,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(723),retrieveres(1167)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(1167);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5551
	leftlookupandpush(3530,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(1229),gxcuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19325
	leftlookupandpush(3531,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(1229),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x19573
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),retrieveres(1229),gxcuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(1229);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x7360
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1256),retrieveres(1296),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12327
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1256),retrieveres(1296),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x7779
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(836),retrieveres(1401)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x8011
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(836),retrieveres(1401)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x24015
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(836),retrieveres(1401)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(1401);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x8143
	leftlookupandpush(3400,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1501),retrieveres(1502),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15117
	leftlookupandpush(3449,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1501),retrieveres(1502),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17442
	leftlookupandpush(3448,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1501),retrieveres(1502),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1501);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8148
	leftlookupandpush(3402,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1504),retrieveres(1505),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15125
	leftlookupandpush(3415,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1504),retrieveres(1505),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17447
	leftlookupandpush(3416,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1504),retrieveres(1505),ghcwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1504);
	queueremoval(1505);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8149
	leftlookupandpush(3404,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(1506),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15126
	leftlookupandpush(3471,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(1506),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22190
	leftlookupandpush(3405,t2_40,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(218),retrieveres(1506),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1506);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8151
	leftlookupandpush(3406,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1507),retrieveres(1508),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15129
	leftlookupandpush(3292,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1507),retrieveres(1508),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17449
	leftlookupandpush(3407,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1507),retrieveres(1508),ghhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1507);
	queueremoval(1508);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x9604
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1598),retrieveres(1599),gcuwh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12288
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1598),retrieveres(1599),guchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x12186
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1601),retrieveres(1869),guxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x19217
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1601),retrieveres(1869),guxhu},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x10043
	leftlookupandpush(3495,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1745),retrieveres(1746),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12343
	leftlookupandpush(3420,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1745),retrieveres(1746),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19360
	leftlookupandpush(3494,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1745),retrieveres(1746),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1745);
	queueremoval(1746);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10045
	leftlookupandpush(3501,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1747),retrieveres(1748),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12345
	leftlookupandpush(3422,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1747),retrieveres(1748),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19362
	leftlookupandpush(3500,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1747),retrieveres(1748),gacxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1747);
	queueremoval(1748);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10047
	leftlookupandpush(3423,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1749),retrieveres(1750),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12347
	leftlookupandpush(3424,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1749),retrieveres(1750),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19364
	leftlookupandpush(3368,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1749),retrieveres(1750),gacxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1749);
	queueremoval(1750);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10052
	leftlookupandpush(3504,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1751),retrieveres(1752),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12352
	leftlookupandpush(3426,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1751),retrieveres(1752),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19369
	leftlookupandpush(3503,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1751),retrieveres(1752),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1751);
	queueremoval(1752);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10054
	leftlookupandpush(3507,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1753),retrieveres(1754),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19371
	leftlookupandpush(3506,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1753),retrieveres(1754),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1753);
	queueremoval(1754);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10056
	pushlhs(arraytranspose(t2_36,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1755),retrieveres(1756),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12356
	leftlookupandpush(3249,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1755),retrieveres(1756),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19373
	leftlookupandpush(3374,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1755),retrieveres(1756),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1755);
	queueremoval(1756);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10061
	leftlookupandpush(3510,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1770),retrieveres(1771),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12361
	leftlookupandpush(3243,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1770),retrieveres(1771),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19378
	leftlookupandpush(3509,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1770),retrieveres(1771),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1770);
	queueremoval(1771);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x10063
	leftlookupandpush(3521,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1772),retrieveres(1773),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1772);
	queueremoval(1773);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10370
	leftlookupandpush(3573,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1806),retrieveres(1807),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15068
	leftlookupandpush(3571,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1806),retrieveres(1807),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22132
	leftlookupandpush(3572,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1806),retrieveres(1807),gahxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1806);
	queueremoval(1807);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10371
	leftlookupandpush(3497,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1808),retrieveres(1809),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15069
	leftlookupandpush(3498,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1808),retrieveres(1809),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22133
	leftlookupandpush(3490,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1808),retrieveres(1809),gxhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1808);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10372
	leftlookupandpush(3576,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1810),retrieveres(1811),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15070
	leftlookupandpush(3574,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1810),retrieveres(1811),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22134
	leftlookupandpush(3575,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1810),retrieveres(1811),gahxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1810);
	queueremoval(1811);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10374
	leftlookupandpush(3579,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1813),retrieveres(1814),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15072
	leftlookupandpush(3577,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1813),retrieveres(1814),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22136
	leftlookupandpush(3578,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1813),retrieveres(1814),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1813);
	queueremoval(1814);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10377
	leftlookupandpush(3582,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1815),retrieveres(1816),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15076
	leftlookupandpush(3580,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1815),retrieveres(1816),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22142
	leftlookupandpush(3581,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1815),retrieveres(1816),gahccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1815);
	queueremoval(1816);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10378
	leftlookupandpush(3535,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1817),retrieveres(1818),gchwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15077
	leftlookupandpush(3427,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1817),retrieveres(1818),gchwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22143
	leftlookupandpush(3428,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1817),retrieveres(1818),gchwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1817);
	queueremoval(1818);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10379
	leftlookupandpush(3584,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1819),retrieveres(1820),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15078
	leftlookupandpush(3583,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1819),retrieveres(1820),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22144
	leftlookupandpush(2684,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1819),retrieveres(1820),gahccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1819);
	queueremoval(1820);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10380
	leftlookupandpush(3538,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(1821),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15079
	leftlookupandpush(3473,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(1821),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22145
	leftlookupandpush(3474,t2hat_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(1821),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1821);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x12307
	leftlookupandpush(3592,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1976),retrieveres(1977),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17054
	leftlookupandpush(3593,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1976),retrieveres(1977),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21738
	leftlookupandpush(3594,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1976),retrieveres(1977),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1976);
	queueremoval(1977);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12308
	leftlookupandpush(3595,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1978),retrieveres(1979),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17055
	leftlookupandpush(3596,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1978),retrieveres(1979),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21739
	leftlookupandpush(3597,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1978),retrieveres(1979),gxcwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1978);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12309
	leftlookupandpush(3598,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1980),retrieveres(1981),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17056
	leftlookupandpush(3599,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1980),retrieveres(1981),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21740
	leftlookupandpush(3600,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1980),retrieveres(1981),gacxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1980);
	queueremoval(1981);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12311
	leftlookupandpush(3601,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1983),retrieveres(1984),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17058
	leftlookupandpush(3602,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1983),retrieveres(1984),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21742
	leftlookupandpush(3603,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1983),retrieveres(1984),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1983);
	queueremoval(1984);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12317
	leftlookupandpush(3604,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1986),retrieveres(1987),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17063
	leftlookupandpush(3605,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1986),retrieveres(1987),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21748
	leftlookupandpush(3606,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1986),retrieveres(1987),gacccw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1986);
	queueremoval(1987);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12318
	leftlookupandpush(3607,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1988),retrieveres(1989),gccwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17064
	leftlookupandpush(3608,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1988),retrieveres(1989),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21749
	leftlookupandpush(3609,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1988),retrieveres(1989),gccwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1988);
	queueremoval(1989);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12319
	leftlookupandpush(3610,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1990),retrieveres(1991),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17065
	leftlookupandpush(3611,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1990),retrieveres(1991),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21750
	leftlookupandpush(3612,t2_40,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1990),retrieveres(1991),gacccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1990);
	queueremoval(1991);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12321
	leftlookupandpush(3587,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1993),retrieveres(1994),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17067
	pushlhs(arraytranspose(t2_36,transarray[7],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1993),retrieveres(1994),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21752
	leftlookupandpush(3586,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1993),retrieveres(1994),gacccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1993);
	queueremoval(1994);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12325
	leftlookupandpush(3590,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1996),retrieveres(1997),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17071
	leftlookupandpush(3588,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1996),retrieveres(1997),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21756
	leftlookupandpush(3589,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1996),retrieveres(1997),gachcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1996);
	queueremoval(1997);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12326
	leftlookupandpush(3512,t2_4,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1998),retrieveres(1999),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17073
	leftlookupandpush(3591,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1998),retrieveres(1999),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21758
	leftlookupandpush(3522,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1998),retrieveres(1999),gachcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(1998);
	queueremoval(1999);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12350
	leftlookupandpush(3439,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(2020),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x12579
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(2020),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x21782
	leftlookupandpush(2418,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(251),retrieveres(2020),gcxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2020);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12675
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1664),retrieveres(2044)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x21395
	leftlookupandpush(3128,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1664),retrieveres(2044)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x22127
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1664),retrieveres(2044)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(2044);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x12694
	leftlookupandpush(3637,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2046),retrieveres(2047),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17415
	leftlookupandpush(3638,t2_36,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2046),retrieveres(2047),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22146
	leftlookupandpush(3639,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2046),retrieveres(2047),gahccp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(2046);
	queueremoval(2047);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12741
	leftlookupandpush(3408,t2_4,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2054),retrieveres(2055),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15130
	leftlookupandpush(3477,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2054),retrieveres(2055),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22196
	leftlookupandpush(3479,t2_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2054),retrieveres(2055),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2055);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15128
	leftlookupandpush(3480,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2266),retrieveres(2267),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x15391
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2266),retrieveres(2267),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22193
	leftlookupandpush(3482,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2266),retrieveres(2267),ghhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2266);
	queueremoval(2267);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x16616
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2330),retrieveres(2331),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x21334
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2330),retrieveres(2331),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x21789
	leftlookupandpush(3486,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2330),retrieveres(2331),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2330);
	queueremoval(2331);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,-1.0,0);
	//x2873
	leftlookupandpush(3547,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(495)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9631
	leftlookupandpush(3548,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(495)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x14284
	leftlookupandpush(2320,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(83),retrieveres(495)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14733
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(83),retrieveres(495)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(83);
	queueremoval(495);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x2874
	leftlookupandpush(3261,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5133
	leftlookupandpush(2542,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14285
	leftlookupandpush(2152,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16602
	leftlookupandpush(2419,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(3),retrieveres(84)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(3);
	queueremoval(84);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2924
	leftlookupandpush(3343,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9671
	leftlookupandpush(3648,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9899
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x14342
	leftlookupandpush(2151,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(104),retrieveres(105)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(104);
	queueremoval(105);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2932
	leftlookupandpush(3345,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9677
	leftlookupandpush(3560,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10038
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x14350
	leftlookupandpush(3559,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(108),retrieveres(109)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(109);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5175
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x19327
	leftlookupandpush(3544,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33),retrieveres(112),gxcph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5174
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x19368
	leftlookupandpush(3669,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37),retrieveres(113),gcxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5181
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x19709
	leftlookupandpush(3681,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58),retrieveres(117),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3637
	leftlookupandpush(3456,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8120
	leftlookupandpush(3565,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10381
	leftlookupandpush(3566,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19721
	leftlookupandpush(3564,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(68),retrieveres(161),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(68);
	queueremoval(161);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3946
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10420
	leftlookupandpush(3658,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(177);
	queueremoval(178);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5563
	leftlookupandpush(3686,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(197),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7804
	leftlookupandpush(3687,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(197),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12323
	leftlookupandpush(3688,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(197),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19338
	leftlookupandpush(3689,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(187),retrieveres(197),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(187);
	queueremoval(197);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x15066
	leftlookupandpush(3675,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22130
	leftlookupandpush(3673,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x22269
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(272),retrieveres(273),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x15067
	leftlookupandpush(3670,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x16626
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x22131
	leftlookupandpush(3671,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274),retrieveres(275),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x15115
	leftlookupandpush(3666,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17439
	leftlookupandpush(3487,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),ghxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x22284
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(280),retrieveres(281),gxhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x16615
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x17053
	leftlookupandpush(3699,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21737
	leftlookupandpush(3701,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295),retrieveres(296),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x16628
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x17410
	leftlookupandpush(3300,t2_36,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x22141
	leftlookupandpush(3301,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299),retrieveres(300),gchcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x17052
	leftlookupandpush(3696,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x21736
	leftlookupandpush(3697,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x21872
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(304),retrieveres(305),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,-1.0,0);
	//x3682
	leftlookupandpush(3517,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),ghcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2868
	leftlookupandpush(3447,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5127
	leftlookupandpush(3555,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14279
	leftlookupandpush(3556,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16596
	leftlookupandpush(3557,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp,retrieveres(80),retrieveres(81)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(80);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2920
	leftlookupandpush(3496,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5158
	leftlookupandpush(3619,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7426
	leftlookupandpush(3621,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14338
	leftlookupandpush(3620,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(99),retrieveres(100)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(99);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x23757
	leftlookupandpush(3676,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(119),retrieveres(121)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7778
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(120),retrieveres(122)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x5554
	leftlookupandpush(3723,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7795
	leftlookupandpush(3679,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12314
	leftlookupandpush(3677,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19329
	leftlookupandpush(3558,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(46),retrieveres(143),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(46);
	queueremoval(143);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2885
	leftlookupandpush(3714,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4),retrieveres(5)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(4);
	queueremoval(5);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5545
	leftlookupandpush(3715,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(196),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7786
	leftlookupandpush(3717,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(196),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12304
	leftlookupandpush(3718,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(196),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19319
	leftlookupandpush(3716,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(45),retrieveres(196),gxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(45);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5555
	leftlookupandpush(3450,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7796
	leftlookupandpush(3562,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19330
	leftlookupandpush(3561,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(47);
	queueremoval(48);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3619
	leftlookupandpush(3730,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8102
	leftlookupandpush(3731,t2_51,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10367
	leftlookupandpush(3732,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19701
	leftlookupandpush(3733,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(63),retrieveres(158),gxhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(63);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3667
	leftlookupandpush(3719,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5905
	leftlookupandpush(3720,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8138
	leftlookupandpush(3721,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10402
	leftlookupandpush(3722,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(75),retrieveres(169),ghxhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(75);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2881
	leftlookupandpush(3533,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(515)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9640
	leftlookupandpush(3631,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(515)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14292
	leftlookupandpush(3632,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(515)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x14896
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(88),retrieveres(515)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(515);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x2884
	leftlookupandpush(3536,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(14),retrieveres(518)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9643
	leftlookupandpush(3613,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(14),retrieveres(518)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14295
	leftlookupandpush(3614,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(14),retrieveres(518)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x14897
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(14),retrieveres(518)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(518);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x2919
	leftlookupandpush(3493,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5157
	leftlookupandpush(3616,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7425
	leftlookupandpush(3618,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14337
	leftlookupandpush(3617,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(564),retrieveres(565)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(564);
	queueremoval(565);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2922
	leftlookupandpush(3499,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(566),retrieveres(567)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5160
	leftlookupandpush(3622,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(566),retrieveres(567)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7428
	leftlookupandpush(3624,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(566),retrieveres(567)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14340
	leftlookupandpush(3623,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(566),retrieveres(567)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(566);
	queueremoval(567);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2925
	leftlookupandpush(3668,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(568),retrieveres(569)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9672
	leftlookupandpush(3707,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(568),retrieveres(569)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9876
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(568),retrieveres(569)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x14343
	leftlookupandpush(3706,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(568),retrieveres(569)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(568);
	queueremoval(569);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2930
	leftlookupandpush(3502,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5167
	leftlookupandpush(3628,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7435
	leftlookupandpush(3630,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14348
	leftlookupandpush(3629,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(588),retrieveres(589)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(588);
	queueremoval(589);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2933
	leftlookupandpush(3505,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(590),retrieveres(591)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5170
	leftlookupandpush(3634,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(590),retrieveres(591)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14351
	leftlookupandpush(3635,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(590),retrieveres(591)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(590);
	queueremoval(591);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2945
	leftlookupandpush(3508,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(608),retrieveres(609)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5177
	leftlookupandpush(3640,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(608),retrieveres(609)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7442
	leftlookupandpush(3642,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(608),retrieveres(609)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x14360
	leftlookupandpush(3641,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(608),retrieveres(609)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(608);
	queueremoval(609);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2993
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(638),retrieveres(639)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x5522
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(638),retrieveres(639)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7776
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(638),retrieveres(639)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x17029
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(638),retrieveres(639)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(638);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3605
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894),retrieveres(895)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8094
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894),retrieveres(895)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x8350
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894),retrieveres(895)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x15051
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(894),retrieveres(895)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(895);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3652
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(957),retrieveres(958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10393
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(957),retrieveres(958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15098
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(957),retrieveres(958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15344
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(957),retrieveres(958)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),2,1,1);
	queueremoval(957);
	queueremoval(958);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3666
	leftlookupandpush(3753,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961),retrieveres(962),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5904
	leftlookupandpush(3754,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961),retrieveres(962),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8137
	leftlookupandpush(3755,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961),retrieveres(962),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10401
	leftlookupandpush(3756,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(961),retrieveres(962),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(961);
	queueremoval(962);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3668
	leftlookupandpush(3757,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963),retrieveres(964),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5906
	leftlookupandpush(3758,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963),retrieveres(964),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8139
	leftlookupandpush(3759,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963),retrieveres(964),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10403
	leftlookupandpush(3760,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(963),retrieveres(964),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(963);
	queueremoval(964);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3670
	leftlookupandpush(3367,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(966),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5908
	leftlookupandpush(3625,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(966),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8141
	leftlookupandpush(3627,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(966),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10405
	leftlookupandpush(3626,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965),retrieveres(966),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(965);
	queueremoval(966);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3675
	leftlookupandpush(3765,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5913
	leftlookupandpush(3766,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8146
	leftlookupandpush(3767,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10410
	leftlookupandpush(3768,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(974),retrieveres(975),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(974);
	queueremoval(975);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3677
	leftlookupandpush(3769,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5915
	leftlookupandpush(3770,t2_13,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10412
	leftlookupandpush(3771,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(976),retrieveres(977),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(976);
	queueremoval(977);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3679
	leftlookupandpush(3373,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10414
	leftlookupandpush(3585,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12732
	leftlookupandpush(3654,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19756
	leftlookupandpush(3652,t2_12,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(978),retrieveres(979),gahchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(978);
	queueremoval(979);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5384
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677),retrieveres(1187)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7655
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677),retrieveres(1187)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x7749
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677),retrieveres(1187)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x16884
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(677),retrieveres(1187)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1187);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x8144
	leftlookupandpush(3646,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(1503),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15118
	leftlookupandpush(3711,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(1503),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17443
	leftlookupandpush(3712,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(1503),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x22420
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(1503),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(1503);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x10373
	leftlookupandpush(3665,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),retrieveres(1812),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12947
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),retrieveres(1812),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x15071
	leftlookupandpush(3702,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),retrieveres(1812),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x22135
	leftlookupandpush(3703,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(244),retrieveres(1812),gxhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1812);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12310
	leftlookupandpush(3819,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(1982),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x12573
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(1982),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x17057
	leftlookupandpush(3821,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(1982),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x21741
	leftlookupandpush(3822,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(1982),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1982);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x12716
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1184),retrieveres(2051)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x16670
	leftlookupandpush(3308,t2_9,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1184),retrieveres(2051)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x21396
	leftlookupandpush(3309,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1184),retrieveres(2051)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x22171
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(1184),retrieveres(2051)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	queueremoval(2051);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2948
	leftlookupandpush(3359,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10397
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x14365
	leftlookupandpush(3656,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3673
	leftlookupandpush(3761,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5180
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5912
	leftlookupandpush(3683,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8060
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x10053
	leftlookupandpush(3747,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12353
	leftlookupandpush(3633,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19370
	leftlookupandpush(3746,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x23727
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(146);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7443
	leftlookupandpush(3436,t2hat_3,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8096
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x14361
	leftlookupandpush(3459,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8098
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x14364
	leftlookupandpush(3691,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7439
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(209),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9681
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(209),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x12351
	leftlookupandpush(3836,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(209),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x21783
	leftlookupandpush(3762,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(208),retrieveres(209),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x7440
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),retrieveres(211),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9680
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),retrieveres(211),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x12312
	leftlookupandpush(3685,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),retrieveres(211),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x21743
	leftlookupandpush(3546,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210),retrieveres(211),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x7447
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),retrieveres(213),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9687
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),retrieveres(213),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10375
	leftlookupandpush(3853,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),retrieveres(213),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x22137
	leftlookupandpush(3854,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212),retrieveres(213),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3638
	leftlookupandpush(3831,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8121
	leftlookupandpush(3833,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8246
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(69);
	queueremoval(70);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x5564
	leftlookupandpush(3859,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7805
	leftlookupandpush(3860,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x7907
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(188),retrieveres(189),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(188);
	queueremoval(189);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x12736
	leftlookupandpush(3112,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16673
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x22191
	leftlookupandpush(3710,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x12695
	leftlookupandpush(3306,t2hat_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16674
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[5]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x22147
	leftlookupandpush(3663,t2hat_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x5556
	leftlookupandpush(3729,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(12);
	queueremoval(13);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3104
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5530
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7780
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x8016
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17037
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(678),retrieveres(679)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(679);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3247
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(724),retrieveres(725)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(724);
	queueremoval(725);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8064
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1432),retrieveres(1433),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x12360
	leftlookupandpush(3865,t2_10,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1432),retrieveres(1433),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x16661
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1432),retrieveres(1433),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x21388
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1432),retrieveres(1433),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x21792
	leftlookupandpush(3867,t2_37,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1432),retrieveres(1433),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1432);
	queueremoval(1433);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x14313
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2158),retrieveres(2159),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x15254
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2158),retrieveres(2159),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16629
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2158),retrieveres(2159),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x21355
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2158),retrieveres(2159),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x22194
	leftlookupandpush(3650,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2158),retrieveres(2159),ghhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(2158);
	queueremoval(2159);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x2871
	leftlookupandpush(3672,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5130
	leftlookupandpush(3815,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14282
	leftlookupandpush(3816,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16599
	leftlookupandpush(3817,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x5142
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x9647
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x12348
	leftlookupandpush(3858,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19365
	leftlookupandpush(3857,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2892
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(92),retrieveres(93),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(92);
	queueremoval(93);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2895
	leftlookupandpush(3692,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5145
	leftlookupandpush(3695,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14302
	leftlookupandpush(3693,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16618
	leftlookupandpush(3694,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2897
	leftlookupandpush(3862,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x14305
	leftlookupandpush(3863,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5148
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5909
	leftlookupandpush(3895,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8142
	leftlookupandpush(3894,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x9656
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2946
	leftlookupandpush(3897,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9684
	leftlookupandpush(3900,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10395
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x14362
	leftlookupandpush(3899,t2_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[3],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3580
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x8061
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x10055
	leftlookupandpush(3751,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19372
	leftlookupandpush(3750,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x23771
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gcchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(147);
	queueremoval(148);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7446
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8145
	leftlookupandpush(3849,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x9688
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x15119
	leftlookupandpush(3764,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x17444
	leftlookupandpush(3850,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201),retrieveres(202),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10423
	leftlookupandpush(3282,t2_0,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x12742
	leftlookupandpush(3284,t2_1,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x14371
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x16675
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x21409
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x22197
	leftlookupandpush(3829,t2_12,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(225);
	queueremoval(226);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x3628
	leftlookupandpush(3725,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8111
	leftlookupandpush(3726,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10376
	leftlookupandpush(3727,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19711
	leftlookupandpush(3728,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3676
	leftlookupandpush(3745,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5914
	leftlookupandpush(3840,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8147
	leftlookupandpush(3839,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10411
	leftlookupandpush(3838,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2923
	leftlookupandpush(3664,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5161
	leftlookupandpush(3823,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7429
	leftlookupandpush(3826,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x7658
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x14341
	leftlookupandpush(3825,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(30),retrieveres(103)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2879
	leftlookupandpush(3927,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5136
	leftlookupandpush(3930,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14290
	leftlookupandpush(3928,t2_38,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16607
	leftlookupandpush(3929,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2882
	leftlookupandpush(3734,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5139
	leftlookupandpush(3736,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14293
	leftlookupandpush(3735,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10046
	leftlookupandpush(3939,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x12346
	leftlookupandpush(3937,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x12462
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x19363
	leftlookupandpush(3936,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3629
	leftlookupandpush(3944,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8112
	leftlookupandpush(3946,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x19712
	leftlookupandpush(3945,t2_13,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3678
	leftlookupandpush(3749,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x5916
	leftlookupandpush(3914,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10413
	leftlookupandpush(3913,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5143
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x5547
	leftlookupandpush(3834,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7788
	leftlookupandpush(3919,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9646
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12306
	leftlookupandpush(3920,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x19321
	leftlookupandpush(3917,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3621
	leftlookupandpush(3958,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5149
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8104
	leftlookupandpush(3959,t2_45,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9655
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10369
	leftlookupandpush(3961,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x19703
	leftlookupandpush(3962,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2931
	leftlookupandpush(3931,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5168
	leftlookupandpush(3932,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7436
	leftlookupandpush(3933,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x7781
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x14349
	leftlookupandpush(3934,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x2934
	leftlookupandpush(3954,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5171
	leftlookupandpush(3955,t2hat_2,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x7783
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x14352
	leftlookupandpush(3956,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5546
	leftlookupandpush(3888,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x7787
	leftlookupandpush(3890,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x12305
	leftlookupandpush(3891,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x12446
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,-1.0,0);
	//x19320
	leftlookupandpush(3889,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3620
	leftlookupandpush(3978,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8103
	leftlookupandpush(3979,t2_48,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10368
	leftlookupandpush(3980,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x12822
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x19702
	leftlookupandpush(3982,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3669
	leftlookupandpush(3935,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5907
	leftlookupandpush(3950,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8140
	leftlookupandpush(3948,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10404
	leftlookupandpush(3947,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),ghxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x12836
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73),retrieveres(170),gxhuh},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x3630
	leftlookupandpush(3871,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(22),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9908
	leftlookupandpush(3973,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(130)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(130);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x15186
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(267),2,1,0);
	queueremoval(267);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x23705
	leftlookupandpush(3737,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(269)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(269);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x19291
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
	runbatch();
}
