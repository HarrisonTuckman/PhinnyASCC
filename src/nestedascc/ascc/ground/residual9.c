#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual9(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x22631
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8005),retrieveres(8006)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8005);
	queueremoval(8006);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22632
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8007),retrieveres(8008)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8007);
	queueremoval(8008);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22633
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8009),retrieveres(8010)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[24]},NULL,2),2,1,1);
	queueremoval(8009);
	queueremoval(8010);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22634
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8011),retrieveres(8012)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[24]},NULL,2),2,1,1);
	queueremoval(8011);
	queueremoval(8012);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22647
	leftlookupandpush(8980,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8078),retrieveres(8079)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8078);
	queueremoval(8079);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x22658
	leftlookupandpush(9004,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8101),retrieveres(8102)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[23]},NULL,2),2,1,1);
	queueremoval(8101);
	queueremoval(8102);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x22701
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8113),retrieveres(8114)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8113);
	queueremoval(8114);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22702
	leftlookupandpush(8995,t2_12,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8115),retrieveres(8116)},(double []) {1.0,1.0},(size_t *[]) {transarray[21],transarray[21]},NULL,2),2,1,1);
	queueremoval(8115);
	queueremoval(8116);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22703
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8117),retrieveres(8118)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8117);
	queueremoval(8118);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22704
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8119),retrieveres(8120)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[24]},NULL,2),2,1,1);
	queueremoval(8119);
	queueremoval(8120);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22705
	leftlookupandpush(9007,t2_12,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8121),retrieveres(8122)},(double []) {1.0,1.0},(size_t *[]) {transarray[21],transarray[25]},NULL,2),2,1,1);
	queueremoval(8121);
	queueremoval(8122);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22706
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8123),retrieveres(8124)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[24]},NULL,2),2,1,1);
	queueremoval(8123);
	queueremoval(8124);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22708
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8125),retrieveres(8126)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8125);
	queueremoval(8126);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x22709
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8127),retrieveres(8128)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[24]},NULL,2),2,1,1);
	queueremoval(8127);
	queueremoval(8128);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24859
	leftlookupandpush(6440,t2_40,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8173),retrieveres(8174)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8173);
	queueremoval(8174);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24860
	pushlhs(t2hat_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8175),retrieveres(8176)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8175);
	queueremoval(8176);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24870
	pushlhs(t2hat_10,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8184),retrieveres(8185)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8184);
	queueremoval(8185);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24871
	leftlookupandpush(6448,t2_36,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8186),retrieveres(8187)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8186);
	queueremoval(8187);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24898
	leftlookupandpush(8909,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8193),retrieveres(8194)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8193);
	queueremoval(8194);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24899
	leftlookupandpush(8910,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8195),retrieveres(8196)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8195);
	queueremoval(8196);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24905
	leftlookupandpush(8911,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8200),retrieveres(8201)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8200);
	queueremoval(8201);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24906
	leftlookupandpush(8912,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8202),retrieveres(8203)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8202);
	queueremoval(8203);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24907
	leftlookupandpush(8913,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8204),retrieveres(8205)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8204);
	queueremoval(8205);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24908
	leftlookupandpush(9005,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8206),retrieveres(8207)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8206);
	queueremoval(8207);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4036
	leftlookupandpush(6796,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1061),retrieveres(325)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1061);
	queueremoval(325);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6275
	leftlookupandpush(8606,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1259),retrieveres(6110),gcuuh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(1259);
	queueremoval(6110);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x20184
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1275),retrieveres(1276)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1275);
	queueremoval(1276);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20149
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1300),retrieveres(1301)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1300);
	queueremoval(1301);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20148
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1305),retrieveres(1306)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(1305);
	queueremoval(1306);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20183
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1312),retrieveres(1313)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(1312);
	queueremoval(1313);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20101
	leftlookupandpush(8857,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1895),retrieveres(4350)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1895);
	queueremoval(4350);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13111
	leftlookupandpush(8856,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1931),retrieveres(4101)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22590
	leftlookupandpush(8893,t2_46,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1931),retrieveres(4101)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1931);
	queueremoval(4101);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13113
	leftlookupandpush(9030,t2hat_5,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1934),retrieveres(4319)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22592
	leftlookupandpush(8858,t2hat_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1934),retrieveres(4319)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1934);
	queueremoval(4319);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x17873
	leftlookupandpush(8582,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2395),retrieveres(2396),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2395);
	queueremoval(2396);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17884
	leftlookupandpush(8599,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2397),retrieveres(7692),ghuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2397);
	queueremoval(7692);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x22672
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2408),retrieveres(2409)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2408);
	queueremoval(2409);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x17834
	leftlookupandpush(8591,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2412),retrieveres(2413),gcucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2412);
	queueremoval(2413);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x22629
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2425),retrieveres(2426)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2425);
	queueremoval(2426);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22628
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2430),retrieveres(2431)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(2430);
	queueremoval(2431);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22671
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2439),retrieveres(2440)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(2439);
	queueremoval(2440);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22692
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2446),retrieveres(2447)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2446);
	queueremoval(2447);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22696
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2449),retrieveres(2450)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2449);
	queueremoval(2450);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22698
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2451),retrieveres(2452)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2451);
	queueremoval(2452);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22691
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2458),retrieveres(2459)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(2458);
	queueremoval(2459);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22695
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2461),retrieveres(2462)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(2461);
	queueremoval(2462);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22697
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2463),retrieveres(2464)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(2463);
	queueremoval(2464);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x10797
	leftlookupandpush(9036,t2hat_0,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1790),retrieveres(1791),guhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(1790);
	queueremoval(1791);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4030
	leftlookupandpush(6794,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4122),retrieveres(3132)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4122);
	queueremoval(3132);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4033
	leftlookupandpush(6795,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4504),retrieveres(3270)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4504);
	queueremoval(3270);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4051
	leftlookupandpush(6798,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4402),retrieveres(3524)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4402);
	queueremoval(3524);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4080
	leftlookupandpush(6802,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4315),retrieveres(3534)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4315);
	queueremoval(3534);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20094
	leftlookupandpush(8869,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6631),retrieveres(4026)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4026);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20097
	leftlookupandpush(8871,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6632),retrieveres(4027)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4027);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20100
	leftlookupandpush(8873,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6633),retrieveres(4028)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4028);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13106
	leftlookupandpush(9053,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7023),retrieveres(4029)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22585
	leftlookupandpush(8876,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7023),retrieveres(4029)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4029);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13107
	leftlookupandpush(8870,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7024),retrieveres(4030)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22586
	leftlookupandpush(8885,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7024),retrieveres(4030)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4030);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13109
	leftlookupandpush(9054,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7026),retrieveres(4031)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22588
	leftlookupandpush(8878,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7026),retrieveres(4031)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4031);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13110
	leftlookupandpush(8872,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7027),retrieveres(4032)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22589
	leftlookupandpush(8859,t2hat_17,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7027),retrieveres(4032)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4032);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13112
	leftlookupandpush(9055,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7028),retrieveres(4033)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22591
	leftlookupandpush(8879,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7028),retrieveres(4033)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4033);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20117
	leftlookupandpush(8874,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6681),retrieveres(4034)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4034);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13129
	leftlookupandpush(9066,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7093),retrieveres(4038)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22608
	leftlookupandpush(8880,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7093),retrieveres(4038)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4038);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20158
	leftlookupandpush(8875,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6804),retrieveres(4039)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4039);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13173
	leftlookupandpush(9069,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7175),retrieveres(4043)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22650
	leftlookupandpush(8881,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7175),retrieveres(4043)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4043);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13105
	leftlookupandpush(8883,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7022),retrieveres(4237)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22584
	leftlookupandpush(8877,t2_52,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7022),retrieveres(4237)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7022);
	queueremoval(4237);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13108
	leftlookupandpush(8884,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7025),retrieveres(4239)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22587
	leftlookupandpush(8886,t2_49,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7025),retrieveres(4239)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7025);
	queueremoval(4239);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20095
	leftlookupandpush(9058,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1868),retrieveres(4286)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4286);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20098
	leftlookupandpush(9062,t2hat_7,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1869),retrieveres(4307)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4307);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x24795
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(4321),retrieveres(7250)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5]},NULL,3),2,1,1);
	queueremoval(4321);
	queueremoval(7250);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13130
	leftlookupandpush(8887,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7094),retrieveres(4327)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22609
	leftlookupandpush(8894,t2hat_13,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7094),retrieveres(4327)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4327);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x20102
	leftlookupandpush(9031,t2_19,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1294),retrieveres(4396)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4396);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20096
	leftlookupandpush(9072,t2_25,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1291),retrieveres(4413)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4413);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x13172
	leftlookupandpush(8889,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7174),retrieveres(4416)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22649
	leftlookupandpush(8892,t2_14,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7174),retrieveres(4416)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7174);
	queueremoval(4416);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x13128
	leftlookupandpush(8890,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7092),retrieveres(4420)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x22607
	leftlookupandpush(8888,t2_41,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7092),retrieveres(4420)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7092);
	queueremoval(4420);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x20099
	leftlookupandpush(9074,t2_22,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1293),retrieveres(4462)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4462);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20119
	leftlookupandpush(9085,t2_16,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1296),retrieveres(4489)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4489);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20159
	leftlookupandpush(9083,t2_5,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1307),retrieveres(4520)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4520);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x20118
	leftlookupandpush(9079,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1599),retrieveres(4523)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(4523);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x6274
	leftlookupandpush(8610,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6108),retrieveres(6109),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6108);
	queueremoval(6109);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6277
	leftlookupandpush(8614,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6112),retrieveres(6113),gauchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6112);
	queueremoval(6113);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6309
	leftlookupandpush(8618,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6157),retrieveres(6158),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6157);
	queueremoval(6158);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8510
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6285),retrieveres(6286),gcuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[6],transarray[6],transarray[7]},NULL,3),0,0,1);
	queueremoval(6285);
	queueremoval(6286);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x10752
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6667),retrieveres(6668),gcuch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[3]},NULL,3),0,0,1);
	queueremoval(6667);
	queueremoval(6668);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x13078
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(6886),retrieveres(6887)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20077
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(6886),retrieveres(6887)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(6886);
	queueremoval(6887);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x15501
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(7301),retrieveres(7302)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),0,0,1);
	queueremoval(7301);
	queueremoval(7302);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4023
	leftlookupandpush(9049,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1055),retrieveres(323)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1055);
	queueremoval(323);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4028
	leftlookupandpush(9024,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1060),retrieveres(324)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1060);
	queueremoval(324);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4026
	leftlookupandpush(9050,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1058),retrieveres(1059)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1058);
	queueremoval(1059);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4044
	leftlookupandpush(9051,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1064),retrieveres(1065)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1064);
	queueremoval(1065);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4074
	leftlookupandpush(9052,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1094),retrieveres(1095)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1094);
	queueremoval(1095);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4114
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(1107)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20217
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(1107)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(1106);
	queueremoval(1107);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4115
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1108),retrieveres(1109)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20218
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1108),retrieveres(1109)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1108);
	queueremoval(1109);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4118
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1112),retrieveres(1113)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20221
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1112),retrieveres(1113)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(1112);
	queueremoval(1113);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4119
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1114),retrieveres(1115)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20222
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1114),retrieveres(1115)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1114);
	queueremoval(1115);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4120
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1116),retrieveres(1117)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20223
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1116),retrieveres(1117)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[5]},NULL,2),1,1,1);
	queueremoval(1116);
	queueremoval(1117);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4121
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1118),retrieveres(1119)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20224
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1118),retrieveres(1119)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(1118);
	queueremoval(1119);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x8484
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(1157),retrieveres(1289)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x24883
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1545),retrieveres(1546),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(1545);
	queueremoval(1546);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17844
	leftlookupandpush(8608,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2067),retrieveres(7098),gcuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[13]},NULL,3),1,0,1);
	queueremoval(2067);
	queueremoval(7098);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x24878
	leftlookupandpush(9025,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuc,retrieveres(1717),retrieveres(6728)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[7],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(1717);
	queueremoval(6728);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10759
	leftlookupandpush(9118,t2hat_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1602),retrieveres(1603),guchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[8],transarray[14]},NULL,3),1,0,1);
	queueremoval(1602);
	queueremoval(1603);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4038
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3453),retrieveres(4000)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(3453);
	queueremoval(4000);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3965
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3776),retrieveres(4118)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(3776);
	queueremoval(4118);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6218
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(5974),retrieveres(5975)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8479
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(5974),retrieveres(5975)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x17787
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(5974),retrieveres(5975)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(5974);
	queueremoval(5975);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10758
	leftlookupandpush(8612,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6682),retrieveres(6683),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6682);
	queueremoval(6683);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x24877
	leftlookupandpush(9091,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccu,retrieveres(6708),retrieveres(6714)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(6708);
	queueremoval(6714);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24880
	leftlookupandpush(9092,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccp,retrieveres(6737),retrieveres(6743)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(6737);
	queueremoval(6743);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10796
	leftlookupandpush(8620,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6805),retrieveres(6806),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(6805);
	queueremoval(6806);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x24913
	leftlookupandpush(9093,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcu,retrieveres(6828),retrieveres(6834)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[8],transarray[8]},NULL,3),1,0,1);
	queueremoval(6828);
	queueremoval(6834);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17843
	leftlookupandpush(9126,t2_37,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7096),retrieveres(7097),gauccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(7096);
	queueremoval(7097);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17883
	leftlookupandpush(9129,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7182),retrieveres(7183),gauhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[6]},NULL,3),1,1,1);
	queueremoval(7182);
	queueremoval(7183);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4022
	leftlookupandpush(8861,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1054),retrieveres(340)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1054);
	queueremoval(340);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4025
	leftlookupandpush(8863,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1056),retrieveres(1057)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1056);
	queueremoval(1057);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x24912
	leftlookupandpush(8588,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuc,retrieveres(1458),retrieveres(1552)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(1458);
	queueremoval(1552);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4043
	leftlookupandpush(8867,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1062),retrieveres(1063)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[20]},NULL,2),1,0,1);
	queueremoval(1062);
	queueremoval(1063);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6302
	leftlookupandpush(9135,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1264),retrieveres(1265),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8554
	leftlookupandpush(9035,t2_10,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1264),retrieveres(1265),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1264);
	queueremoval(1265);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x24876
	leftlookupandpush(8598,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuc,retrieveres(1389),retrieveres(1533)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(1389);
	queueremoval(1533);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6268
	leftlookupandpush(8571,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),retrieveres(1146),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1145);
	queueremoval(1146);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6265
	leftlookupandpush(9139,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1257),retrieveres(1258),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8517
	leftlookupandpush(9038,t2_37,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1257),retrieveres(1258),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(1257);
	queueremoval(1258);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x24879
	leftlookupandpush(9140,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpc,retrieveres(1392),retrieveres(1396)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[9],transarray[9],transarray[9]},NULL,3),1,0,1);
	queueremoval(1392);
	queueremoval(1396);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4021
	leftlookupandpush(8860,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4119),retrieveres(3129)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4119);
	queueremoval(3129);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4024
	leftlookupandpush(8862,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4120),retrieveres(3130)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4120);
	queueremoval(3130);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4027
	leftlookupandpush(8864,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4121),retrieveres(3131)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4121);
	queueremoval(3131);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4042
	leftlookupandpush(8865,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4128),retrieveres(3138)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4128);
	queueremoval(3138);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4073
	leftlookupandpush(8866,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4140),retrieveres(3145)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4140);
	queueremoval(3145);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10723
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1642)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1642);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x15423
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2090)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2090);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15425
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2093)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2093);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15427
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2094)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2094);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15442
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2116)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2116);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15444
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2119);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15446
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2120)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2120);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15472
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2123)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2123);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15478
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2124)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2124);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15480
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2125)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2125);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22673
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4287),1,1,0);
	queueremoval(4287);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22677
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4288),1,1,0);
	queueremoval(4288);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22679
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4289),1,1,0);
	queueremoval(4289);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22674
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4290)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4290);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22678
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4291)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4291);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22680
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4292)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4292);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22617
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4299)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4299);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22619
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4300)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4300);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22686
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4351),1,1,0);
	queueremoval(4351);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22685
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4352)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4352);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22623
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4353),1,1,0);
	queueremoval(4353);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22659
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4354),1,1,0);
	queueremoval(4354);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22661
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4355),1,1,0);
	queueremoval(4355);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22660
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4358)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4358);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22662
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4359)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4359);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22616
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4364),1,1,0);
	queueremoval(4364);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22618
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4365),1,1,0);
	queueremoval(4365);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x20210
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4371),1,1,0);
	queueremoval(4371);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20212
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4373),1,1,0);
	queueremoval(4373);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20209
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4379)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4379);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20211
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4381)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4381);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x22666
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4441),1,1,0);
	queueremoval(4441);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22665
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4442)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4442);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22622
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4443)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4443);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x13211
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4452),1,1,0);
	queueremoval(4452);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13213
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4454),1,1,0);
	queueremoval(4454);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13210
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4456)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4456);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13212
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4458)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4458);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13196
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4497),1,1,0);
	queueremoval(4497);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13197
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4499)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4499);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x20200
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4502);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x13142
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4535)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4535);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x20199
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4538),1,1,0);
	queueremoval(4538);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20196
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4547)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4547);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20198
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4550)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4550);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x13140
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4552)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4552);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13194
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4555),1,1,0);
	queueremoval(4555);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13200
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4558),1,1,0);
	queueremoval(4558);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13202
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4561),1,1,0);
	queueremoval(4561);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13195
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4564)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4564);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13201
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4567)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4567);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13203
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4570)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4570);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13141
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4594),1,1,0);
	queueremoval(4594);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13182
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4597),1,1,0);
	queueremoval(4597);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13183
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4600)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4600);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13139
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4609),1,1,0);
	queueremoval(4609);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13180
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4612),1,1,0);
	queueremoval(4612);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13181
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4615)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4615);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x20195
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4619),1,1,0);
	queueremoval(4619);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20197
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4622),1,1,0);
	queueremoval(4622);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x394
	pushlhs(t2_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(4805)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4805);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x405
	pushlhs(t2_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(4871)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4871);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x410
	pushlhs(t2_1,0,0,0);
	pushrhs(retrieveres(4882),0,1,0);
	queueremoval(4882);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x827
	leftlookupandpush(6951,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4961)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4961);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x828
	leftlookupandpush(6952,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(4962),0,1,0);
	queueremoval(4962);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x829
	leftlookupandpush(6917,t2_76,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4963)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4963);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x830
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(4964),0,1,0);
	queueremoval(4964);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x831
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(4965),0,1,0);
	queueremoval(4965);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x832
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(4966),0,1,0);
	queueremoval(4966);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x848
	leftlookupandpush(6957,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4973)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4973);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x849
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(4974),0,1,0);
	queueremoval(4974);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x850
	leftlookupandpush(6959,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(4975),0,1,0);
	queueremoval(4975);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x851
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(4976),0,1,0);
	queueremoval(4976);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x852
	leftlookupandpush(6960,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4977)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4977);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x853
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(4978),0,1,0);
	queueremoval(4978);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x854
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(4979),0,1,0);
	queueremoval(4979);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x855
	leftlookupandpush(6964,t2_48,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4980)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4980);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x856
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(4981),0,1,0);
	queueremoval(4981);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x857
	leftlookupandpush(6966,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4982)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4982);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x858
	leftlookupandpush(6967,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(4983),0,1,0);
	queueremoval(4983);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x873
	leftlookupandpush(6970,t2_23,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4991)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4991);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x874
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(4992),0,1,0);
	queueremoval(4992);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x875
	leftlookupandpush(6972,t2hat_8,transarray[6],NULL,0,0);
	pushrhs(retrieveres(4993),0,1,0);
	queueremoval(4993);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x876
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(4994),0,1,0);
	queueremoval(4994);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x877
	leftlookupandpush(6973,t2_22,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4995)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4995);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x878
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(4996),0,1,0);
	queueremoval(4996);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x879
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(4997),0,1,0);
	queueremoval(4997);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x880
	leftlookupandpush(6977,t2_21,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4998)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4998);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x881
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(4999),0,1,0);
	queueremoval(4999);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x882
	leftlookupandpush(6979,t2_14,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5000)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5000);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x883
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(5001),0,1,0);
	queueremoval(5001);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x884
	leftlookupandpush(6981,t2hat_3,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5002),0,1,0);
	queueremoval(5002);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x887
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(5003),0,1,0);
	queueremoval(5003);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x888
	leftlookupandpush(6982,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5004)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5004);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x895
	leftlookupandpush(6985,t2_5,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5010)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5010);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1298
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(5041),0,1,0);
	queueremoval(5041);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1299
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(5042),0,1,0);
	queueremoval(5042);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1302
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(5043),0,1,0);
	queueremoval(5043);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1303
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(5044),0,1,0);
	queueremoval(5044);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1304
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(5045),0,1,0);
	queueremoval(5045);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1305
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(5046),0,1,0);
	queueremoval(5046);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1306
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(5047),0,1,0);
	queueremoval(5047);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1308
	pushlhs(t2_47,0,0,0);
	pushrhs(retrieveres(5048),0,1,0);
	queueremoval(5048);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1309
	pushlhs(t2_51,0,0,0);
	pushrhs(retrieveres(5049),0,1,0);
	queueremoval(5049);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1310
	pushlhs(t2hat_16,0,0,0);
	pushrhs(retrieveres(5050),0,1,0);
	queueremoval(5050);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1311
	pushlhs(t2_46,0,0,0);
	pushrhs(retrieveres(5051),0,1,0);
	queueremoval(5051);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1312
	pushlhs(t2_48,0,0,0);
	pushrhs(retrieveres(5052),0,1,0);
	queueremoval(5052);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1313
	pushlhs(t2hat_15,0,0,0);
	pushrhs(retrieveres(5053),0,1,0);
	queueremoval(5053);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1314
	pushlhs(t2_45,0,0,0);
	pushrhs(retrieveres(5054),0,1,0);
	queueremoval(5054);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1320
	pushlhs(t2_44,0,0,0);
	pushrhs(retrieveres(5064),0,1,0);
	queueremoval(5064);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1321
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(5065),0,1,0);
	queueremoval(5065);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1324
	leftlookupandpush(7450,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5066)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5066);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1325
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(5067),0,1,0);
	queueremoval(5067);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1326
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(5068),0,1,0);
	queueremoval(5068);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1330
	leftlookupandpush(7455,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5071)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5071);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1331
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(5072),0,1,0);
	queueremoval(5072);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1332
	pushlhs(t2hat_11,0,0,0);
	pushrhs(retrieveres(5073),0,1,0);
	queueremoval(5073);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1335
	leftlookupandpush(7458,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5074)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5074);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1337
	leftlookupandpush(9266,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5075)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5075);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1338
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(5076),0,1,0);
	queueremoval(5076);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1349
	leftlookupandpush(7465,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5126)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5126);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1350
	leftlookupandpush(7342,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(retrieveres(5127),0,1,0);
	queueremoval(5127);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1353
	leftlookupandpush(7466,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5134)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5134);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1354
	leftlookupandpush(7467,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5135)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5135);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1355
	leftlookupandpush(7345,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(retrieveres(5136),0,1,0);
	queueremoval(5136);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1359
	leftlookupandpush(7469,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5141)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5141);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1360
	leftlookupandpush(7470,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5142)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(5142);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1361
	leftlookupandpush(7350,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(retrieveres(5143),0,1,0);
	queueremoval(5143);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1806
	leftlookupandpush(9212,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5175)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5175);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1807
	leftlookupandpush(9213,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5176),0,1,0);
	queueremoval(5176);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1808
	leftlookupandpush(9214,t2_76,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5177)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5177);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1809
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(5178),0,1,0);
	queueremoval(5178);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1810
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(5179),0,1,0);
	queueremoval(5179);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1811
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(5180),0,1,0);
	queueremoval(5180);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1827
	leftlookupandpush(9218,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5223)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5223);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1828
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(5224),0,1,0);
	queueremoval(5224);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1829
	leftlookupandpush(9220,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5225),0,1,0);
	queueremoval(5225);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1830
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(5226),0,1,0);
	queueremoval(5226);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1831
	leftlookupandpush(9222,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5227)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5227);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1832
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(5228),0,1,0);
	queueremoval(5228);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1833
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(5229),0,1,0);
	queueremoval(5229);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1834
	leftlookupandpush(9225,t2_48,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5230)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5230);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1835
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(5231),0,1,0);
	queueremoval(5231);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1836
	leftlookupandpush(9227,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5232)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5232);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1837
	leftlookupandpush(9228,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5233),0,1,0);
	queueremoval(5233);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1857
	leftlookupandpush(9229,t2_23,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5249)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5249);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1858
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(5250),0,1,0);
	queueremoval(5250);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1859
	leftlookupandpush(9231,t2hat_8,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5251),0,1,0);
	queueremoval(5251);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1860
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(5252),0,1,0);
	queueremoval(5252);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1861
	leftlookupandpush(9233,t2_22,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5253)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5253);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1862
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(5254),0,1,0);
	queueremoval(5254);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1863
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(5255),0,1,0);
	queueremoval(5255);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1864
	leftlookupandpush(9236,t2_21,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5256)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5256);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1865
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(5257),0,1,0);
	queueremoval(5257);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1866
	leftlookupandpush(9238,t2_14,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5258)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5258);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1867
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(5259),0,1,0);
	queueremoval(5259);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1868
	leftlookupandpush(9240,t2hat_3,transarray[6],NULL,0,0);
	pushrhs(retrieveres(5260),0,1,0);
	queueremoval(5260);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1869
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(5261),0,1,0);
	queueremoval(5261);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1870
	leftlookupandpush(9242,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5262)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5262);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1871
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(5263),0,1,0);
	queueremoval(5263);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1872
	leftlookupandpush(9307,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5264)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5264);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1879
	leftlookupandpush(9243,t2_5,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5273)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(5273);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x6251
	leftlookupandpush(9277,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6065)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6065);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6252
	leftlookupandpush(9278,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6066),2,1,0);
	queueremoval(6066);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6253
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(6067),2,1,0);
	queueremoval(6067);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6254
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(6068),2,1,0);
	queueremoval(6068);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6255
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(6069),2,1,0);
	queueremoval(6069);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6256
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(6070),2,1,0);
	queueremoval(6070);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6280
	leftlookupandpush(9283,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6114)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6114);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6281
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(6115),2,1,0);
	queueremoval(6115);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6282
	leftlookupandpush(9285,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6116),2,1,0);
	queueremoval(6116);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6283
	leftlookupandpush(9287,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6117)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6117);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6284
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(6118),2,1,0);
	queueremoval(6118);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6285
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(6119),2,1,0);
	queueremoval(6119);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6286
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(6120),2,1,0);
	queueremoval(6120);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6287
	leftlookupandpush(9290,t2_48,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6121)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6121);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6288
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(6122),2,1,0);
	queueremoval(6122);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6290
	leftlookupandpush(9292,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6124)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6124);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6291
	leftlookupandpush(9293,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6125),2,1,0);
	queueremoval(6125);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6314
	leftlookupandpush(9294,t2_23,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6171)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6171);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6315
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(6172),2,1,0);
	queueremoval(6172);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6316
	leftlookupandpush(9296,t2hat_8,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6173),2,1,0);
	queueremoval(6173);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6317
	leftlookupandpush(9298,t2_22,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6174)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6174);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6318
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(6175),2,1,0);
	queueremoval(6175);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6319
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(6176),2,1,0);
	queueremoval(6176);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6320
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(6177),2,1,0);
	queueremoval(6177);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6321
	leftlookupandpush(9301,t2_21,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6178)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6178);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6322
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(6179),2,1,0);
	queueremoval(6179);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6325
	leftlookupandpush(9303,t2_14,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6180)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6180);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6326
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(6181),2,1,0);
	queueremoval(6181);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6327
	leftlookupandpush(9305,t2hat_3,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6182),2,1,0);
	queueremoval(6182);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6328
	leftlookupandpush(9309,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6183)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6183);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6329
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(6184),2,1,0);
	queueremoval(6184);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6330
	leftlookupandpush(9340,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6185)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6185);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6331
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(6186),2,1,0);
	queueremoval(6186);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6337
	leftlookupandpush(9310,t2_5,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6196)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6196);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8478
	pushlhs(t2_16,1,0,0);
	pushrhs(retrieveres(6229),1,1,0);
	queueremoval(6229);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8483
	pushlhs(t2_15,1,0,0);
	pushrhs(retrieveres(6230),1,1,0);
	queueremoval(6230);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x8503
	leftlookupandpush(9311,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6263)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6263);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8504
	leftlookupandpush(9312,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6264),2,1,0);
	queueremoval(6264);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8505
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(6265),2,1,0);
	queueremoval(6265);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8506
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(6266),2,1,0);
	queueremoval(6266);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8507
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(6267),2,1,0);
	queueremoval(6267);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8508
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(6268),2,1,0);
	queueremoval(6268);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8530
	leftlookupandpush(9317,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6348)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6348);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8531
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(6349),2,1,0);
	queueremoval(6349);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8532
	leftlookupandpush(9319,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6350),2,1,0);
	queueremoval(6350);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8533
	leftlookupandpush(9320,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6351)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6351);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8534
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(6352),2,1,0);
	queueremoval(6352);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8535
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(6353),2,1,0);
	queueremoval(6353);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8536
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(6354),2,1,0);
	queueremoval(6354);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8537
	leftlookupandpush(9324,t2_48,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6355)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6355);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8538
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(6356),2,1,0);
	queueremoval(6356);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8540
	leftlookupandpush(9326,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6365)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6365);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8541
	leftlookupandpush(9327,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6366),2,1,0);
	queueremoval(6366);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8567
	leftlookupandpush(9328,t2_23,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6480)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6480);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8568
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(6481),2,1,0);
	queueremoval(6481);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8569
	leftlookupandpush(9330,t2hat_8,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6482),2,1,0);
	queueremoval(6482);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8570
	leftlookupandpush(9331,t2_22,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6483)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6483);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8571
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(6484),2,1,0);
	queueremoval(6484);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8572
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(6485),2,1,0);
	queueremoval(6485);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8573
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(6486),2,1,0);
	queueremoval(6486);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8574
	leftlookupandpush(9335,t2_21,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6487)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6487);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8575
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(6488),2,1,0);
	queueremoval(6488);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8578
	leftlookupandpush(9337,t2_14,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6489)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6489);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8579
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(6490),2,1,0);
	queueremoval(6490);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8580
	leftlookupandpush(9339,t2hat_3,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6491),2,1,0);
	queueremoval(6491);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8581
	leftlookupandpush(9342,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6492)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6492);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8582
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(6493),2,1,0);
	queueremoval(6493);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8583
	leftlookupandpush(9376,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6494)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6494);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8584
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(6495),2,1,0);
	queueremoval(6495);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x8590
	leftlookupandpush(9344,t2_5,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6505)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6505);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10711
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucu,retrieveres(6534)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6534);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x10715
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6554)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(6554);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x10718
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6564)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(6564);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x10719
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6565)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(6565);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x10724
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6614)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(6614);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x10746
	leftlookupandpush(9347,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6661)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6661);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10747
	leftlookupandpush(9348,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6662),2,1,0);
	queueremoval(6662);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10748
	leftlookupandpush(9279,t2_76,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6663)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6663);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10749
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(6664),2,1,0);
	queueremoval(6664);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10750
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(6665),2,1,0);
	queueremoval(6665);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10751
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(6666),2,1,0);
	queueremoval(6666);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10774
	leftlookupandpush(9353,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6759)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6759);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10775
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(6760),2,1,0);
	queueremoval(6760);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10776
	leftlookupandpush(9355,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6761),2,1,0);
	queueremoval(6761);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10777
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(6762),2,1,0);
	queueremoval(6762);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10778
	leftlookupandpush(9356,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6763)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6763);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10779
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(6764),2,1,0);
	queueremoval(6764);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10780
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(6765),2,1,0);
	queueremoval(6765);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10781
	leftlookupandpush(9360,t2_48,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6766)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6766);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10782
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(6767),2,1,0);
	queueremoval(6767);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10784
	leftlookupandpush(9362,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6768)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6768);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10785
	leftlookupandpush(9363,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6769),2,1,0);
	queueremoval(6769);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10810
	leftlookupandpush(9364,t2_23,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6856)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6856);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10811
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(6857),2,1,0);
	queueremoval(6857);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10812
	leftlookupandpush(9366,t2hat_8,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6858),2,1,0);
	queueremoval(6858);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10813
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(6859),2,1,0);
	queueremoval(6859);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10814
	leftlookupandpush(9367,t2_22,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6860)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6860);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10815
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(6861),2,1,0);
	queueremoval(6861);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10816
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(6862),2,1,0);
	queueremoval(6862);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10817
	leftlookupandpush(9371,t2_21,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6863)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6863);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10818
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(6864),2,1,0);
	queueremoval(6864);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10821
	leftlookupandpush(9373,t2_14,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6865)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6865);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10822
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(6866),2,1,0);
	queueremoval(6866);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10823
	leftlookupandpush(9375,t2hat_3,transarray[6],NULL,0,0);
	pushrhs(retrieveres(6867),2,1,0);
	queueremoval(6867);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10824
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(6868),2,1,0);
	queueremoval(6868);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10825
	leftlookupandpush(9378,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6869)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6869);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10826
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(6870),2,1,0);
	queueremoval(6870);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10827
	leftlookupandpush(9416,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6871)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6871);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10833
	leftlookupandpush(9380,t2_5,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6880)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(6880);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x13077
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6885),2,1,0);
	queueremoval(6885);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x13143
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7120)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7120);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13144
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7121)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7121);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13184
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7197)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7197);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13185
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7198)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7198);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13198
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7199)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7199);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13199
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7200)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7200);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13204
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7201)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7201);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13205
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7202)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7202);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13214
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7203)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7203);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13215
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7204)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7204);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x15502
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(7303)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(7303);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x17777
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7561)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(7561);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x17820
	leftlookupandpush(9386,t2_77,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7595)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7595);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17821
	leftlookupandpush(9387,t2hat_23,transarray[6],NULL,0,0);
	pushrhs(retrieveres(7596),2,1,0);
	queueremoval(7596);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17822
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(7597),2,1,0);
	queueremoval(7597);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17823
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(7598),2,1,0);
	queueremoval(7598);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17824
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(7599),2,1,0);
	queueremoval(7599);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17825
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(7600),2,1,0);
	queueremoval(7600);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17849
	leftlookupandpush(9392,t2_50,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7633)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7633);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17850
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(7634),2,1,0);
	queueremoval(7634);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17851
	leftlookupandpush(9394,t2hat_18,transarray[6],NULL,0,0);
	pushrhs(retrieveres(7635),2,1,0);
	queueremoval(7635);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17852
	leftlookupandpush(9396,t2_49,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7636)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7636);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17853
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(7637),2,1,0);
	queueremoval(7637);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17854
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(7638),2,1,0);
	queueremoval(7638);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17855
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(7639),2,1,0);
	queueremoval(7639);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17856
	leftlookupandpush(9399,t2_48,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7640)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7640);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17857
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(7641),2,1,0);
	queueremoval(7641);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17859
	leftlookupandpush(9401,t2_41,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7651)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7651);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17860
	leftlookupandpush(9402,t2hat_13,transarray[6],NULL,0,0);
	pushrhs(retrieveres(7652),2,1,0);
	queueremoval(7652);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17890
	leftlookupandpush(9403,t2_23,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7695)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7695);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17891
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(7696),2,1,0);
	queueremoval(7696);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17892
	leftlookupandpush(9405,t2hat_8,transarray[6],NULL,0,0);
	pushrhs(retrieveres(7697),2,1,0);
	queueremoval(7697);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17893
	leftlookupandpush(9407,t2_22,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7698)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7698);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17894
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(7699),2,1,0);
	queueremoval(7699);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17895
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(7700),2,1,0);
	queueremoval(7700);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17896
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(7701),2,1,0);
	queueremoval(7701);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17897
	leftlookupandpush(9410,t2_21,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7702)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7702);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17898
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(7703),2,1,0);
	queueremoval(7703);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17901
	leftlookupandpush(9412,t2_14,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7704)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7704);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17902
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(7705),2,1,0);
	queueremoval(7705);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17903
	leftlookupandpush(9414,t2hat_3,transarray[6],NULL,0,0);
	pushrhs(retrieveres(7706),2,1,0);
	queueremoval(7706);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17904
	leftlookupandpush(9418,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7707)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7707);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17905
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(7708),2,1,0);
	queueremoval(7708);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17906
	leftlookupandpush(9462,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7709)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7709);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17907
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(7710),2,1,0);
	queueremoval(7710);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x17913
	leftlookupandpush(9419,t2_5,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7720)},(double []) {1.0},(size_t *[]) {transarray[21]},NULL,1),2,1,1);
	queueremoval(7720);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x20079
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(7725)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7725);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x20201
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7854)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7854);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20202
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7855)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7855);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20213
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7856)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(7856);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20214
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7857)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(7857);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x22559
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucu,retrieveres(7885)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7885);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x22620
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8001)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(8001);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22621
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8002)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(8002);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22624
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8003)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(8003);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22625
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8004)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(8004);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22663
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8103)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(8103);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22664
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8104)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(8104);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22667
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8105)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(8105);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22668
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8106)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(8106);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22675
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8107)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(8107);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22676
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8108)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(8108);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22681
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8109)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(8109);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22682
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8110)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(8110);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22687
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8111)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(8111);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22688
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8112)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(8112);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24816
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(8154),2,1,0);
	queueremoval(8154);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24817
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(8155),2,1,0);
	queueremoval(8155);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24821
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(8156),2,1,0);
	queueremoval(8156);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24822
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(8157),2,1,0);
	queueremoval(8157);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24823
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(8158),2,1,0);
	queueremoval(8158);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24824
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(8159),2,1,0);
	queueremoval(8159);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24825
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(8160),2,1,0);
	queueremoval(8160);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24828
	pushlhs(t2_47,0,0,0);
	pushrhs(retrieveres(8161),2,1,0);
	queueremoval(8161);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24829
	pushlhs(t2_51,0,0,0);
	pushrhs(retrieveres(8162),2,1,0);
	queueremoval(8162);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24830
	pushlhs(t2hat_16,0,0,0);
	pushrhs(retrieveres(8163),2,1,0);
	queueremoval(8163);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24831
	pushlhs(t2_46,0,0,0);
	pushrhs(retrieveres(8164),2,1,0);
	queueremoval(8164);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24832
	pushlhs(t2_48,0,0,0);
	pushrhs(retrieveres(8165),2,1,0);
	queueremoval(8165);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24833
	pushlhs(t2hat_15,0,0,0);
	pushrhs(retrieveres(8166),2,1,0);
	queueremoval(8166);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24834
	pushlhs(t2_45,0,0,0);
	pushrhs(retrieveres(8167),2,1,0);
	queueremoval(8167);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24851
	leftlookupandpush(6435,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8168)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8168);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24852
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(8169),2,1,0);
	queueremoval(8169);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24856
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(8170),2,1,0);
	queueremoval(8170);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24857
	leftlookupandpush(9260,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8171)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8171);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24858
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(8172),2,1,0);
	queueremoval(8172);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24863
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(8177),2,1,0);
	queueremoval(8177);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24864
	leftlookupandpush(9263,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8178)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8178);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24865
	pushlhs(t2hat_11,0,0,0);
	pushrhs(retrieveres(8179),2,1,0);
	queueremoval(8179);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24866
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(8180),2,1,0);
	queueremoval(8180);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24867
	leftlookupandpush(9267,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8181)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8181);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24868
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(8182),2,1,0);
	queueremoval(8182);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24869
	leftlookupandpush(9510,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8183)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8183);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24890
	leftlookupandpush(9269,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8188)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8188);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24891
	leftlookupandpush(9270,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(retrieveres(8189),2,1,0);
	queueremoval(8189);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24895
	leftlookupandpush(9271,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8190)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8190);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24896
	leftlookupandpush(9272,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8191)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8191);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24897
	leftlookupandpush(9273,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(retrieveres(8192),2,1,0);
	queueremoval(8192);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24902
	leftlookupandpush(9274,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8197)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8197);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24903
	leftlookupandpush(9275,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8198)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8198);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x24904
	leftlookupandpush(9276,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(retrieveres(8199),2,1,0);
	queueremoval(8199);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3999
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1044)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15456
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1044)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1044);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4011
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15468
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1046);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4013
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15470
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1048)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1048);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4015
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1050)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15474
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1050)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1050);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4017
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15476
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1052)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1052);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x20182
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1272),1,1,0);
	queueremoval(1272);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x6216
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x17785
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1284)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1284);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6221
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1286)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x17790
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1286)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1286);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6227
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1288)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x17796
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1288)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1288);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x20147
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1299),1,1,0);
	queueremoval(1299);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20146
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1304)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1304);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20181
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1311)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1311);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20226
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1316),1,1,0);
	queueremoval(1316);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20225
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1319)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1319);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x10794
	leftlookupandpush(8829,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1789)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1789);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x15424
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2168),1,1,0);
	queueremoval(2168);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15426
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2171),1,1,0);
	queueremoval(2171);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15428
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2172),1,1,0);
	queueremoval(2172);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15443
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(2180),1,1,0);
	queueremoval(2180);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15445
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(2183),1,1,0);
	queueremoval(2183);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15447
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(2184),1,1,0);
	queueremoval(2184);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15473
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2187),1,1,0);
	queueremoval(2187);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15479
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2188),1,1,0);
	queueremoval(2188);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15481
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(2189),1,1,0);
	queueremoval(2189);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22670
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2405),1,1,0);
	queueremoval(2405);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x17806
	leftlookupandpush(8854,t2_48,transarray[3],NULL,1,0);
	pushrhs(retrieveres(2410),1,1,0);
	queueremoval(2410);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17809
	leftlookupandpush(8850,t2_45,transarray[3],NULL,1,0);
	pushrhs(retrieveres(2411),1,1,0);
	queueremoval(2411);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x22627
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2424),1,1,0);
	queueremoval(2424);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22626
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2429)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2429);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22669
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2438)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2438);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22684
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2443)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(2443);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22690
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2445),1,1,0);
	queueremoval(2445);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22694
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(2448),1,1,0);
	queueremoval(2448);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22683
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2455)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2455);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22689
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2457)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2457);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22693
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2460)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2460);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3997
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15454
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(464);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x6225
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1122)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x17794
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1122)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1122);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4109
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(4262),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20206
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4262),1,1,0);
	queueremoval(4262);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3976
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(4263),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15421
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(4263),1,1,0);
	queueremoval(4263);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3977
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4264)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15422
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4264)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4264);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4066
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(4303),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20143
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4303),1,1,0);
	queueremoval(4303);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4093
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(4304),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20178
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4304),1,1,0);
	queueremoval(4304);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4108
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4334)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20205
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4334)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4334);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4065
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4374)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20142
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4374)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4374);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4092
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4375)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20177
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4375)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4375);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3970
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4382)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15415
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4382)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4382);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3971
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(4385),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15416
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(4385),1,1,0);
	queueremoval(4385);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3972
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4388)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15417
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4388)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4388);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3973
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(4391),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15418
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(4391),1,1,0);
	queueremoval(4391);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4010
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4394)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15467
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4394)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4394);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3989
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(4422),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15440
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(4422),1,1,0);
	queueremoval(4422);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4009
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(4444),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15466
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4444),1,1,0);
	queueremoval(4444);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3990
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4451)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15441
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4451)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4451);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3983
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4525)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15434
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4525)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4525);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3985
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4528)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15436
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4528)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4528);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4005
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4531)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15462
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4531)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4531);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4062
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4534)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20139
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4534)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4534);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3995
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4539)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15452
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4539)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4539);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4003
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15460
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4542);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4060
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20137
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4551);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4096
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(4554),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20185
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4554),1,1,0);
	queueremoval(4554);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4100
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(4557),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20189
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4557),1,1,0);
	queueremoval(4557);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4102
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(4560),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20191
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(4560),1,1,0);
	queueremoval(4560);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4097
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4563)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20186
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4563)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4563);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4101
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4566)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20190
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4566)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4566);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4103
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4569)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20192
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4569)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4569);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3984
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(4584),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15435
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(4584),1,1,0);
	queueremoval(4584);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3986
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(4587),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15437
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(4587),1,1,0);
	queueremoval(4587);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4006
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(4590),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15463
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4590),1,1,0);
	queueremoval(4590);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4061
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(4593),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20138
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4593),1,1,0);
	queueremoval(4593);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4088
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(4596),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20173
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4596),1,1,0);
	queueremoval(4596);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4089
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4599)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20174
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4599)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4599);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3996
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(4602),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15453
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4602),1,1,0);
	queueremoval(4602);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4004
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(4605),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15461
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(4605),1,1,0);
	queueremoval(4605);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4059
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(4608),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20136
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4608),1,1,0);
	queueremoval(4608);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4086
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(4611),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20171
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4611),1,1,0);
	queueremoval(4611);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4087
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4614)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20172
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4614)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4614);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x390
	pushlhs(t2_13,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(4793)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4793);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x391
	pushlhs(t2hat_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4794)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4794);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x393
	pushlhs(t2_10,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(4804)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1336
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(4804),0,1,0);
	queueremoval(4804);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x395
	pushlhs(t2hat_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4806)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4806);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x396
	pushlhs(t2_9,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(4807)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(4807);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x397
	leftlookupandpush(5496,t2_37,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4808),gccuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[12]},NULL,2),0,1,1);
	queueremoval(4808);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x398
	leftlookupandpush(5497,t2hat_10,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4809),gaccuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(4809);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x409
	leftlookupandpush(5879,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4881)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(4881);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x412
	leftlookupandpush(5513,t2_10,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4885),gchuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[12]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x886
	leftlookupandpush(9464,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4885)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4885);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x413
	pushlhs(t2_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4886),ghcuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x885
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(4886),0,1,0);
	queueremoval(4886);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x414
	leftlookupandpush(5515,t2hat_0,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4887),gahcuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),0,1,1);
	queueremoval(4887);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x415
	pushlhs(t2_9,2,0,1);
	pushrhs(retrieveres(4888),0,1,0);
	queueremoval(4888);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x416
	leftlookupandpush(5516,t2_9,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4889)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4889);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x417
	pushlhs(t2_9,2,0,1);
	pushrhs(retrieveres(4890),0,1,0);
	queueremoval(4890);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x418
	leftlookupandpush(9664,t2_9,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4891)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(4891);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x421
	leftlookupandpush(5519,t2_1,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4892),ghhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[12]},NULL,2),0,1,1);
	queueremoval(4892);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3968
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(5419),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15413
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(5419),1,1,0);
	queueremoval(5419);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3969
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15414
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5420)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5420);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3974
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5421)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15419
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5421)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5421);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3975
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(5422),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15420
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(5422),1,1,0);
	queueremoval(5422);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3981
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(5521),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15432
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(5521),1,1,0);
	queueremoval(5521);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3982
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5522)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15433
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5522)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5522);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3987
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5523)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15438
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5523)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5523);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3988
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(5524),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15439
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(5524),1,1,0);
	queueremoval(5524);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3993
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(5525),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15450
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(5525),1,1,0);
	queueremoval(5525);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3994
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5526)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15451
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5526)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5526);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4001
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(5527),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15458
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(5527),1,1,0);
	queueremoval(5527);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4002
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5528)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15459
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5528)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5528);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4007
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5529)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15464
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5529)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(5529);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4008
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(5530),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15465
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(5530),1,1,0);
	queueremoval(5530);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4063
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5731)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20140
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5731)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5731);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4064
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5732)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20141
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5732)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5732);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4067
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5733)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20144
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5733)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5733);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4068
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5734)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20145
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5734)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5734);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4090
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5914)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20175
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5914)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5914);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4091
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5915)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20176
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5915)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5915);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4094
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5916)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20179
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5916)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5916);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4095
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5917)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20180
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5917)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5917);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4098
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5918)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20187
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5918)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5918);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4099
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5919)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20188
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5919)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5919);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4104
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5920)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20193
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5920)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5920);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4105
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5921)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20194
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5921)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5921);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4110
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5922)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20207
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5922)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(5922);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4111
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5923)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20208
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5923)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(5923);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x6243
	leftlookupandpush(9144,t2_20,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6054),1,1,0);
	queueremoval(6054);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6244
	leftlookupandpush(9133,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6055)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6055);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6246
	leftlookupandpush(9145,t2_19,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6059),1,1,0);
	queueremoval(6059);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6247
	leftlookupandpush(9134,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6060)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6060);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6249
	leftlookupandpush(9146,t2_18,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6061),1,1,0);
	queueremoval(6061);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6271
	leftlookupandpush(9147,t2_11,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6103),1,1,0);
	queueremoval(6103);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6272
	leftlookupandpush(9136,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6104)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6104);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6307
	leftlookupandpush(9148,t2_2,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6154),1,1,0);
	queueremoval(6154);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8470
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(6218)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(6218);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x17803
	leftlookupandpush(8851,t2_51,transarray[3],NULL,1,0);
	pushrhs(retrieveres(7577),1,1,0);
	queueremoval(7577);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17831
	leftlookupandpush(8853,t2_38,transarray[9],NULL,1,0);
	pushrhs(retrieveres(7617),1,1,0);
	queueremoval(7617);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17870
	leftlookupandpush(8852,t2_11,transarray[9],NULL,1,0);
	pushrhs(retrieveres(7679),1,1,0);
	queueremoval(7679);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17881
	leftlookupandpush(9543,t2hat_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7690)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(7690);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4000
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1045),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15457
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1045),1,1,0);
	queueremoval(1045);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4012
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1047),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15469
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1047),1,1,0);
	queueremoval(1047);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4014
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1049),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15471
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1049),1,1,0);
	queueremoval(1049);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4016
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1051),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15475
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1051),1,1,0);
	queueremoval(1051);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4018
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1053),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15477
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1053),1,1,0);
	queueremoval(1053);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4112
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1104)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20215
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1104)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1104);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4113
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(1105),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20216
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1105),1,1,0);
	queueremoval(1105);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4116
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1110)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20219
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1110)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1110);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4117
	pushlhs(t2_9,1,0,1);
	pushrhs(retrieveres(1111),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20220
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1111),1,1,0);
	queueremoval(1111);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x6217
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1285),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8477
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(1285),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x17786
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1285),1,1,0);
	queueremoval(1285);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6222
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(1287),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8482
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(1287),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x17791
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(1287),1,1,0);
	queueremoval(1287);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x6228
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1289),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x17797
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1289),1,1,0);
	queueremoval(1289);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x13189
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1496),1,1,0);
	queueremoval(1496);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13191
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1499),1,1,0);
	queueremoval(1499);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13193
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1500),1,1,0);
	queueremoval(1500);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13148
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1537),1,1,0);
	queueremoval(1537);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13150
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1538),1,1,0);
	queueremoval(1538);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13152
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1539),1,1,0);
	queueremoval(1539);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13147
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1542)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1542);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13149
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1543)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1543);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13151
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1544)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1544);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13188
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1557)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1557);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13190
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1558)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1558);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13192
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1559)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1559);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13217
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1565),1,1,0);
	queueremoval(1565);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13219
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1566),1,1,0);
	queueremoval(1566);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13221
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1567),1,1,0);
	queueremoval(1567);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13223
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1568),1,1,0);
	queueremoval(1568);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13225
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1569),1,1,0);
	queueremoval(1569);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13227
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1570),1,1,0);
	queueremoval(1570);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13229
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1571),1,1,0);
	queueremoval(1571);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13231
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(1572),1,1,0);
	queueremoval(1572);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13216
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1576)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1576);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13218
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1577)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1577);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13220
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1578)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1578);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13222
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1579)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1579);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13224
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1580)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1580);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13226
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1581)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1581);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13228
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1582)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1582);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13230
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1583)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1583);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x10731
	leftlookupandpush(8844,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1868)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1868);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3998
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(552),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15455
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(552),1,1,0);
	queueremoval(552);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4106
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20203
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(909);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4107
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x20204
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(972)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(972);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x6226
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(1157),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x17795
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(1157),1,1,0);
	queueremoval(1157);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x10756
	leftlookupandpush(8846,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1599)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1599);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10734
	leftlookupandpush(8845,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1869)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1869);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x13138
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4488)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4488);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13178
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4516),1,1,0);
	queueremoval(4516);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13179
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4519)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(4519);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x13137
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4522),1,1,0);
	queueremoval(4522);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x6213
	pushlhs(t2_8,1,0,0);
	pushrhs(retrieveres(5964),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8474
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(5964),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x17782
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(5964),1,1,0);
	queueremoval(5964);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x24844
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6259)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(6259);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10730
	leftlookupandpush(8839,t2_47,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6631),1,1,0);
	queueremoval(6631);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10733
	leftlookupandpush(8840,t2_46,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6632),1,1,0);
	queueremoval(6632);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x10736
	leftlookupandpush(8841,t2_45,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6633),1,1,0);
	queueremoval(6633);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x24837
	leftlookupandpush(9724,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6634)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6634);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24838
	leftlookupandpush(9725,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6639)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6639);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24840
	leftlookupandpush(9726,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6644)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6644);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24841
	leftlookupandpush(9727,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6649)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6649);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x24843
	leftlookupandpush(9728,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6654)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6654);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10755
	leftlookupandpush(8842,t2_38,transarray[7],NULL,1,0);
	pushrhs(retrieveres(6681),1,1,0);
	queueremoval(6681);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x24874
	leftlookupandpush(9729,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6698)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6698);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24875
	leftlookupandpush(9730,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6703)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6703);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x10793
	leftlookupandpush(8843,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(6804),1,1,0);
	queueremoval(6804);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x24911
	leftlookupandpush(9731,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6824)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(6824);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x17812
	leftlookupandpush(9810,t2_47,transarray[7],NULL,1,0);
	pushrhs(retrieveres(7023),1,1,0);
	queueremoval(7023);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17813
	leftlookupandpush(9791,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7024)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(7024);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17815
	leftlookupandpush(9811,t2_46,transarray[7],NULL,1,0);
	pushrhs(retrieveres(7026),1,1,0);
	queueremoval(7026);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17816
	leftlookupandpush(9801,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7027)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(7027);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x17818
	leftlookupandpush(9812,t2_45,transarray[7],NULL,1,0);
	pushrhs(retrieveres(7028),1,1,0);
	queueremoval(7028);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17840
	leftlookupandpush(9818,t2_38,transarray[7],NULL,1,0);
	pushrhs(retrieveres(7093),1,1,0);
	queueremoval(7093);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x17841
	leftlookupandpush(9800,t2hat_11,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7094)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(7094);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x17880
	leftlookupandpush(9821,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(7175),1,1,0);
	queueremoval(7175);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x6234
	leftlookupandpush(9099,t2_24,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1291),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8491
	leftlookupandpush(9733,t2_51,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1291),1,1,0);
	queueremoval(1291);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x6240
	leftlookupandpush(9100,t2_18,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1294),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8497
	leftlookupandpush(9555,t2_45,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1294),1,1,0);
	queueremoval(1294);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x6300
	leftlookupandpush(9103,t2_2,transarray[9],NULL,1,0);
	pushrhs(retrieveres(1307),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8551
	leftlookupandpush(9735,t2_11,transarray[9],NULL,1,0);
	pushrhs(retrieveres(1307),1,1,0);
	queueremoval(1307);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x24842
	leftlookupandpush(9833,t2_18,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1329)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1329);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13187
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1492)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x24917
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1492)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1492);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24836
	leftlookupandpush(9831,t2_24,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1520)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1520);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24839
	leftlookupandpush(9101,t2_21,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1521)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1521);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13146
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1536)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x24882
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1536)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1536);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13145
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1541)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x24881
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1541)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1541);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24910
	leftlookupandpush(9835,t2_2,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1550)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1550);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13186
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1556)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x24916
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1556)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1556);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6237
	leftlookupandpush(9841,t2_21,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1293),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8494
	leftlookupandpush(9554,t2_48,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1293),1,1,0);
	queueremoval(1293);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x6262
	leftlookupandpush(9102,t2_15,transarray[3],NULL,1,0);
	pushrhs(retrieveres(1296),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8514
	leftlookupandpush(9734,t2_38,transarray[9],NULL,1,0);
	pushrhs(retrieveres(1296),1,1,0);
	queueremoval(1296);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x13206
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1475)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x24918
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1475)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1475);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13208
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1476)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x24920
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1476)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1476);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24873
	leftlookupandpush(9851,t2_15,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1531)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1531);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13207
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1562)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x24919
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1562)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1562);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x13209
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1563)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x24921
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1563)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(1563);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x384
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpchu,gapchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x385
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpchp,gapchp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x401
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhu,gaphhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x402
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhp,gaphhp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x407
	leftlookupandpush(9657,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x408
	pushlhs(t2_1,0,0,0);
	pushrhs(gphpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x419
	pushlhs(t2_9,2,0,1);
	pushrhs(ghcph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x420
	leftlookupandpush(9666,t2_9,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x834
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guchu,gauchu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x835
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guchp,gauchp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x840
	pushlhs(t2_13,0,0,0);
	pushrhs(gucuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x841
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gaucuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x844
	pushlhs(t2_10,0,0,0);
	pushrhs(gucpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x845
	pushlhs(t2_12,0,0,0);
	pushrhs(gucup,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x846
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gaucpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x847
	pushlhs(t2_9,0,0,0);
	pushrhs(gucpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x864
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhu,gauhhu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x865
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhp,gauhhp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x868
	pushlhs(t2_4,0,0,0);
	pushrhs(guhuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x870
	leftlookupandpush(9866,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x871
	pushlhs(t2_1,0,0,0);
	pushrhs(guhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x872
	pushlhs(t2_0,0,0,0);
	pushrhs(guhpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x889
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcuh,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x890
	leftlookupandpush(9659,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x1316
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccu,gapccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1317
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccp,gapccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1333
	leftlookupandpush(9512,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1334
	pushlhs(t2_37,0,0,0);
	pushrhs(gpcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1341
	leftlookupandpush(9655,t2_37,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1342
	leftlookupandpush(9656,t2hat_10,transarray[6],NULL,0,0);
	pushrhs(gaccuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x1343
	leftlookupandpush(8896,t2_36,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1345
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcu,gaphcu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1346
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcp,gaphcp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1366
	leftlookupandpush(9658,t2_10,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1367
	pushlhs(t2_12,2,0,1);
	pushrhs(ghcuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1368
	leftlookupandpush(9662,t2hat_0,transarray[6],NULL,0,0);
	pushrhs(gahcuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1369
	pushlhs(t2_9,2,0,1);
	pushrhs(ghcpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1370
	leftlookupandpush(9869,t2_9,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1371
	leftlookupandpush(9667,t2_1,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1372
	leftlookupandpush(8898,t2_0,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x1813
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccu,gauccu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1814
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccp,gauccp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1819
	pushlhs(t2_40,0,0,0);
	pushrhs(gucuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1820
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gaucuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x1823
	leftlookupandpush(9888,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1824
	pushlhs(t2_37,0,0,0);
	pushrhs(gucpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1825
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gaucpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1826
	pushlhs(t2_36,0,0,0);
	pushrhs(gucpp,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1843
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcu,gauhcu},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1844
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcp,gauhcp},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1849
	leftlookupandpush(9018,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1850
	leftlookupandpush(9019,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(gauhuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-0.5,0);
	//x1853
	leftlookupandpush(9020,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1854
	leftlookupandpush(9021,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1855
	leftlookupandpush(9022,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(gauhpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x1873
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcuc,2,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x1874
	leftlookupandpush(9885,t2_13,transarray[6],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x3991
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3992
	pushlhs(t2_1,1,0,0);
	pushrhs(gpppu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4122
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4123
	pushlhs(t2_9,1,0,1);
	pushrhs(ghchh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6223
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6224
	pushlhs(t2_1,1,0,0);
	pushrhs(gpupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8524
	leftlookupandpush(9127,t2_10,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8525
	leftlookupandpush(9119,t2hat_0,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8527
	leftlookupandpush(9128,t2_9,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x8562
	leftlookupandpush(9130,t2_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x10766
	leftlookupandpush(9141,t2_12,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x10769
	leftlookupandpush(9143,t2_9,transarray[3],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x10804
	leftlookupandpush(9137,t2_1,transarray[9],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhuc},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x13080
	pushlhs(t1_1,0,0,0);
	pushrhs(guucu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x13086
	pushlhs(t2_13,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x13089
	pushlhs(t2_10,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x13090
	pushlhs(t2_12,1,0,0);
	pushrhs(guuup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x13232
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x13233
	pushlhs(t2_13,1,0,1);
	pushrhs(ghchc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x15448
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15449
	pushlhs(t2_37,1,0,0);
	pushrhs(gpppu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x15521
	pushlhs(t2_36,1,0,1);
	pushrhs(gcccc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x15544
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x15545
	pushlhs(t2_9,1,0,1);
	pushrhs(ghccc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x17792
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x17793
	pushlhs(t2_37,1,0,0);
	pushrhs(gpupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x17827
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x20085
	pushlhs(t2_4,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x20088
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x20089
	pushlhs(t2_1,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x20227
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x20228
	pushlhs(t2_13,1,0,1);
	pushrhs(ghchh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x22565
	pushlhs(t2_40,1,0,0);
	pushrhs(guuuu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x22568
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x22569
	pushlhs(t2_37,1,0,0);
	pushrhs(guupu,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x22699
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x22700
	pushlhs(t2_13,1,0,1);
	pushrhs(ghccc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24922
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x24923
	pushlhs(t2_9,1,0,1);
	pushrhs(ghchc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	runbatch();
	struct doublearray *bra1_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8753),retrieveres(8312),retrieveres(8227),retrieveres(8736),retrieveres(8785),retrieveres(8777),retrieveres(8789),retrieveres(8781),retrieveres(8793),retrieveres(8298),retrieveres(9862),retrieveres(9863),retrieveres(8797),retrieveres(8773),retrieveres(8610),retrieveres(8606),retrieveres(9649),retrieveres(9650),retrieveres(8614),retrieveres(9651),retrieveres(9209),retrieveres(9653),retrieveres(9654),retrieveres(9655),retrieveres(9656),retrieveres(8896),retrieveres(8283),retrieveres(9864),retrieveres(9865),retrieveres(8801),retrieveres(8618),retrieveres(9210),retrieveres(8622),retrieveres(9866),retrieveres(9867),retrieveres(9657),retrieveres(9211),retrieveres(8897),retrieveres(9658),retrieveres(9660),retrieveres(9662),retrieveres(9663),retrieveres(9664),retrieveres(9665),retrieveres(9666),retrieveres(9868),retrieveres(9869),retrieveres(9667),retrieveres(8898)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18]},NULL,49);
	fastcopy(bra1_0__ket0_0term->data,bra1_0__ket0_0,bra1_0__ket0_0term->size);
	freearr(bra1_0__ket0_0term);
	queueremoval(8753);
	queueremoval(8312);
	queueremoval(8227);
	queueremoval(8736);
	queueremoval(8785);
	queueremoval(8777);
	queueremoval(8789);
	queueremoval(8781);
	queueremoval(8793);
	queueremoval(8298);
	queueremoval(9862);
	queueremoval(9863);
	queueremoval(8797);
	queueremoval(8773);
	queueremoval(8610);
	queueremoval(8606);
	queueremoval(9649);
	queueremoval(9650);
	queueremoval(8614);
	queueremoval(9651);
	queueremoval(9209);
	queueremoval(9653);
	queueremoval(9654);
	queueremoval(9655);
	queueremoval(9656);
	queueremoval(8896);
	queueremoval(8283);
	queueremoval(9864);
	queueremoval(9865);
	queueremoval(8801);
	queueremoval(8618);
	queueremoval(9210);
	queueremoval(8622);
	queueremoval(9866);
	queueremoval(9867);
	queueremoval(9657);
	queueremoval(9211);
	queueremoval(8897);
	queueremoval(9658);
	queueremoval(9660);
	queueremoval(9662);
	queueremoval(9663);
	queueremoval(9664);
	queueremoval(9665);
	queueremoval(9666);
	queueremoval(9868);
	queueremoval(9869);
	queueremoval(9667);
	queueremoval(8898);
	struct doublearray *bra1_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8754),retrieveres(8594),retrieveres(8313),retrieveres(8395),retrieveres(8786),retrieveres(8778),retrieveres(8790),retrieveres(8782),retrieveres(8794),retrieveres(8767),retrieveres(9212),retrieveres(9213),retrieveres(9214),retrieveres(9215),retrieveres(9216),retrieveres(9217),retrieveres(8226),retrieveres(9870),retrieveres(9871),retrieveres(8798),retrieveres(8774),retrieveres(8611),retrieveres(8607),retrieveres(9872),retrieveres(9873),retrieveres(8615),retrieveres(8601),retrieveres(9874),retrieveres(9875),retrieveres(9876),retrieveres(9877),retrieveres(9218),retrieveres(9219),retrieveres(9220),retrieveres(9221),retrieveres(9222),retrieveres(9223),retrieveres(9224),retrieveres(9225),retrieveres(9226),retrieveres(9227),retrieveres(9228),retrieveres(8899),retrieveres(8900),retrieveres(8818),retrieveres(8901),retrieveres(8230),retrieveres(9878),retrieveres(9879),retrieveres(8802),retrieveres(8619),retrieveres(9880),retrieveres(8623),retrieveres(9881),retrieveres(9882),retrieveres(9883),retrieveres(9229),retrieveres(9230),retrieveres(9231),retrieveres(9232),retrieveres(9233),retrieveres(9234),retrieveres(9235),retrieveres(9236),retrieveres(9237),retrieveres(9238),retrieveres(9239),retrieveres(9240),retrieveres(9661),retrieveres(9659),retrieveres(9241),retrieveres(9242),retrieveres(9884),retrieveres(9885),retrieveres(8902),retrieveres(8819),retrieveres(8820),retrieveres(8903),retrieveres(9243),retrieveres(8904),retrieveres(8821)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18]},NULL,81);
	fastcopy(bra1_1__ket0_0term->data,bra1_1__ket0_0,bra1_1__ket0_0term->size);
	freearr(bra1_1__ket0_0term);
	queueremoval(8754);
	queueremoval(8594);
	queueremoval(8313);
	queueremoval(8395);
	queueremoval(8786);
	queueremoval(8778);
	queueremoval(8790);
	queueremoval(8782);
	queueremoval(8794);
	queueremoval(8767);
	queueremoval(9212);
	queueremoval(9213);
	queueremoval(9214);
	queueremoval(9215);
	queueremoval(9216);
	queueremoval(9217);
	queueremoval(8226);
	queueremoval(9870);
	queueremoval(9871);
	queueremoval(8798);
	queueremoval(8774);
	queueremoval(8611);
	queueremoval(8607);
	queueremoval(9872);
	queueremoval(9873);
	queueremoval(8615);
	queueremoval(8601);
	queueremoval(9874);
	queueremoval(9875);
	queueremoval(9876);
	queueremoval(9877);
	queueremoval(9218);
	queueremoval(9219);
	queueremoval(9220);
	queueremoval(9221);
	queueremoval(9222);
	queueremoval(9223);
	queueremoval(9224);
	queueremoval(9225);
	queueremoval(9226);
	queueremoval(9227);
	queueremoval(9228);
	queueremoval(8899);
	queueremoval(8900);
	queueremoval(8818);
	queueremoval(8901);
	queueremoval(8230);
	queueremoval(9878);
	queueremoval(9879);
	queueremoval(8802);
	queueremoval(8619);
	queueremoval(9880);
	queueremoval(8623);
	queueremoval(9881);
	queueremoval(9882);
	queueremoval(9883);
	queueremoval(9229);
	queueremoval(9230);
	queueremoval(9231);
	queueremoval(9232);
	queueremoval(9233);
	queueremoval(9234);
	queueremoval(9235);
	queueremoval(9236);
	queueremoval(9237);
	queueremoval(9238);
	queueremoval(9239);
	queueremoval(9240);
	queueremoval(9661);
	queueremoval(9659);
	queueremoval(9241);
	queueremoval(9242);
	queueremoval(9884);
	queueremoval(9885);
	queueremoval(8902);
	queueremoval(8819);
	queueremoval(8820);
	queueremoval(8903);
	queueremoval(9243);
	queueremoval(8904);
	queueremoval(8821);
	struct doublearray *bra1_3__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8394),retrieveres(8279),retrieveres(8228),retrieveres(8772),retrieveres(8787),retrieveres(8779),retrieveres(9244),retrieveres(9245),retrieveres(8791),retrieveres(8783),retrieveres(9246),retrieveres(9247),retrieveres(9248),retrieveres(9249),retrieveres(9250),retrieveres(8795),retrieveres(9251),retrieveres(9252),retrieveres(9253),retrieveres(9254),retrieveres(9255),retrieveres(9256),retrieveres(9257),retrieveres(8595),retrieveres(9886),retrieveres(9887),retrieveres(8799),retrieveres(8775),retrieveres(9258),retrieveres(9259),retrieveres(8612),retrieveres(8608),retrieveres(9260),retrieveres(9261),retrieveres(9262),retrieveres(8905),retrieveres(8906),retrieveres(8616),retrieveres(9263),retrieveres(9264),retrieveres(9265),retrieveres(9888),retrieveres(9889),retrieveres(9266),retrieveres(9652),retrieveres(9267),retrieveres(9268),retrieveres(8907),retrieveres(8908),retrieveres(9890),retrieveres(9891),retrieveres(9892),retrieveres(8300),retrieveres(9893),retrieveres(9894),retrieveres(8803),retrieveres(8765),retrieveres(9269),retrieveres(9270),retrieveres(8620),retrieveres(8599),retrieveres(9271),retrieveres(9272),retrieveres(9273),retrieveres(8909),retrieveres(8910),retrieveres(8624),retrieveres(9274),retrieveres(9275),retrieveres(9276),retrieveres(8911),retrieveres(8912),retrieveres(8913),retrieveres(8822),retrieveres(9895),retrieveres(9896),retrieveres(9897),retrieveres(9898),retrieveres(9899),retrieveres(9900),retrieveres(9901)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18]},NULL,81);
	fastcopy(bra1_3__ket0_0term->data,bra1_3__ket0_0,bra1_3__ket0_0term->size);
	freearr(bra1_3__ket0_0term);
	queueremoval(8394);
	queueremoval(8279);
	queueremoval(8228);
	queueremoval(8772);
	queueremoval(8787);
	queueremoval(8779);
	queueremoval(9244);
	queueremoval(9245);
	queueremoval(8791);
	queueremoval(8783);
	queueremoval(9246);
	queueremoval(9247);
	queueremoval(9248);
	queueremoval(9249);
	queueremoval(9250);
	queueremoval(8795);
	queueremoval(9251);
	queueremoval(9252);
	queueremoval(9253);
	queueremoval(9254);
	queueremoval(9255);
	queueremoval(9256);
	queueremoval(9257);
	queueremoval(8595);
	queueremoval(9886);
	queueremoval(9887);
	queueremoval(8799);
	queueremoval(8775);
	queueremoval(9258);
	queueremoval(9259);
	queueremoval(8612);
	queueremoval(8608);
	queueremoval(9260);
	queueremoval(9261);
	queueremoval(9262);
	queueremoval(8905);
	queueremoval(8906);
	queueremoval(8616);
	queueremoval(9263);
	queueremoval(9264);
	queueremoval(9265);
	queueremoval(9888);
	queueremoval(9889);
	queueremoval(9266);
	queueremoval(9652);
	queueremoval(9267);
	queueremoval(9268);
	queueremoval(8907);
	queueremoval(8908);
	queueremoval(9890);
	queueremoval(9891);
	queueremoval(9892);
	queueremoval(8300);
	queueremoval(9893);
	queueremoval(9894);
	queueremoval(8803);
	queueremoval(8765);
	queueremoval(9269);
	queueremoval(9270);
	queueremoval(8620);
	queueremoval(8599);
	queueremoval(9271);
	queueremoval(9272);
	queueremoval(9273);
	queueremoval(8909);
	queueremoval(8910);
	queueremoval(8624);
	queueremoval(9274);
	queueremoval(9275);
	queueremoval(9276);
	queueremoval(8911);
	queueremoval(8912);
	queueremoval(8913);
	queueremoval(8822);
	queueremoval(9895);
	queueremoval(9896);
	queueremoval(9897);
	queueremoval(9898);
	queueremoval(9899);
	queueremoval(9900);
	queueremoval(9901);
	struct doublearray *bra1_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8755),retrieveres(8596),retrieveres(8280),retrieveres(8369),retrieveres(8788),retrieveres(8780),retrieveres(8792),retrieveres(8784),retrieveres(8796),retrieveres(8768),retrieveres(9277),retrieveres(9278),retrieveres(9279),retrieveres(9280),retrieveres(9281),retrieveres(9282),retrieveres(8214),retrieveres(9902),retrieveres(9903),retrieveres(8800),retrieveres(8776),retrieveres(8613),retrieveres(8609),retrieveres(9904),retrieveres(9905),retrieveres(8617),retrieveres(8602),retrieveres(9906),retrieveres(9907),retrieveres(9908),retrieveres(9909),retrieveres(9283),retrieveres(9284),retrieveres(9285),retrieveres(9286),retrieveres(9287),retrieveres(9288),retrieveres(9289),retrieveres(9290),retrieveres(9291),retrieveres(9292),retrieveres(9293),retrieveres(8914),retrieveres(8915),retrieveres(8916),retrieveres(8917),retrieveres(8231),retrieveres(9910),retrieveres(9911),retrieveres(8804),retrieveres(8766),retrieveres(8621),retrieveres(8600),retrieveres(9912),retrieveres(9913),retrieveres(8625),retrieveres(8592),retrieveres(9914),retrieveres(9915),retrieveres(9916),retrieveres(8918),retrieveres(9294),retrieveres(9295),retrieveres(9296),retrieveres(9297),retrieveres(9298),retrieveres(9299),retrieveres(9300),retrieveres(9301),retrieveres(9302),retrieveres(9303),retrieveres(9304),retrieveres(9305),retrieveres(9306),retrieveres(9307),retrieveres(9308),retrieveres(9309),retrieveres(9917),retrieveres(9918),retrieveres(8919),retrieveres(8920),retrieveres(8921),retrieveres(8922),retrieveres(9310),retrieveres(8923),retrieveres(8924)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18],transarray[18]},NULL,86);
	fastcopy(bra1_4__ket0_0term->data,bra1_4__ket0_0,bra1_4__ket0_0term->size);
	freearr(bra1_4__ket0_0term);
	queueremoval(8755);
	queueremoval(8596);
	queueremoval(8280);
	queueremoval(8369);
	queueremoval(8788);
	queueremoval(8780);
	queueremoval(8792);
	queueremoval(8784);
	queueremoval(8796);
	queueremoval(8768);
	queueremoval(9277);
	queueremoval(9278);
	queueremoval(9279);
	queueremoval(9280);
	queueremoval(9281);
	queueremoval(9282);
	queueremoval(8214);
	queueremoval(9902);
	queueremoval(9903);
	queueremoval(8800);
	queueremoval(8776);
	queueremoval(8613);
	queueremoval(8609);
	queueremoval(9904);
	queueremoval(9905);
	queueremoval(8617);
	queueremoval(8602);
	queueremoval(9906);
	queueremoval(9907);
	queueremoval(9908);
	queueremoval(9909);
	queueremoval(9283);
	queueremoval(9284);
	queueremoval(9285);
	queueremoval(9286);
	queueremoval(9287);
	queueremoval(9288);
	queueremoval(9289);
	queueremoval(9290);
	queueremoval(9291);
	queueremoval(9292);
	queueremoval(9293);
	queueremoval(8914);
	queueremoval(8915);
	queueremoval(8916);
	queueremoval(8917);
	queueremoval(8231);
	queueremoval(9910);
	queueremoval(9911);
	queueremoval(8804);
	queueremoval(8766);
	queueremoval(8621);
	queueremoval(8600);
	queueremoval(9912);
	queueremoval(9913);
	queueremoval(8625);
	queueremoval(8592);
	queueremoval(9914);
	queueremoval(9915);
	queueremoval(9916);
	queueremoval(8918);
	queueremoval(9294);
	queueremoval(9295);
	queueremoval(9296);
	queueremoval(9297);
	queueremoval(9298);
	queueremoval(9299);
	queueremoval(9300);
	queueremoval(9301);
	queueremoval(9302);
	queueremoval(9303);
	queueremoval(9304);
	queueremoval(9305);
	queueremoval(9306);
	queueremoval(9307);
	queueremoval(9308);
	queueremoval(9309);
	queueremoval(9917);
	queueremoval(9918);
	queueremoval(8919);
	queueremoval(8920);
	queueremoval(8921);
	queueremoval(8922);
	queueremoval(9310);
	queueremoval(8923);
	queueremoval(8924);
	struct doublearray *bra2_0__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8769),retrieveres(8229),retrieveres(8816),retrieveres(8297),retrieveres(8431),retrieveres(8425),retrieveres(9122),retrieveres(8289),retrieveres(8285),retrieveres(9668),retrieveres(9670),retrieveres(9585),retrieveres(9587),retrieveres(9589),retrieveres(9591),retrieveres(9672),retrieveres(9674),retrieveres(9571),retrieveres(9573),retrieveres(8605),retrieveres(8254),retrieveres(8250),retrieveres(9676),retrieveres(9678),retrieveres(9601),retrieveres(9627),retrieveres(9603),retrieveres(9629),retrieveres(9680),retrieveres(9682),retrieveres(9595),retrieveres(9599),retrieveres(9919),retrieveres(9920),retrieveres(9684),retrieveres(9686),retrieveres(9609),retrieveres(9639),retrieveres(9565),retrieveres(9792),retrieveres(9521),retrieveres(9737),retrieveres(9688),retrieveres(9690),retrieveres(9611),retrieveres(9641),retrieveres(9605),retrieveres(9631),retrieveres(9692),retrieveres(9694),retrieveres(9597),retrieveres(9593),retrieveres(9523),retrieveres(9739),retrieveres(9525),retrieveres(9741),retrieveres(9527),retrieveres(9743),retrieveres(9529),retrieveres(9745),retrieveres(8474),retrieveres(8437),retrieveres(9144),retrieveres(9133),retrieveres(9099),retrieveres(9145),retrieveres(9134),retrieveres(9101),retrieveres(9146),retrieveres(9100),retrieveres(8413),retrieveres(9049),retrieveres(8860),retrieveres(8861),retrieveres(9050),retrieveres(8862),retrieveres(8863),retrieveres(9024),retrieveres(8864),retrieveres(9121),retrieveres(8671),retrieveres(8710),retrieveres(8295),retrieveres(9147),retrieveres(9136),retrieveres(9102),retrieveres(8535),retrieveres(8505),retrieveres(8587),retrieveres(8429),retrieveres(8560),retrieveres(8284),retrieveres(9051),retrieveres(8865),retrieveres(8867),retrieveres(8598),retrieveres(8540),retrieveres(8506),retrieveres(8571),retrieveres(8455),retrieveres(9643),retrieveres(9613),retrieveres(9633),retrieveres(9607),retrieveres(9696),retrieveres(9698),retrieveres(9581),retrieveres(9575),retrieveres(9700),retrieveres(9702),retrieveres(8563),retrieveres(8282),retrieveres(8301),retrieveres(8272),retrieveres(9148),retrieveres(9103),retrieveres(8478),retrieveres(8588),retrieveres(8430),retrieveres(8499),retrieveres(8235),retrieveres(9052),retrieveres(8866),retrieveres(8570),retrieveres(8483),retrieveres(8459),retrieveres(8370),retrieveres(9645),retrieveres(9647),retrieveres(9635),retrieveres(9637),retrieveres(9704),retrieveres(9706),retrieveres(9583),retrieveres(9577),retrieveres(9708),retrieveres(9710),retrieveres(9615),retrieveres(9621),retrieveres(9712),retrieveres(9714),retrieveres(9617),retrieveres(9623),retrieveres(9619),retrieveres(9625),retrieveres(9716),retrieveres(9718),retrieveres(9794),retrieveres(9796),retrieveres(9579),retrieveres(9569),retrieveres(9720),retrieveres(9722),retrieveres(9747),retrieveres(9749),retrieveres(9104),retrieveres(9106),retrieveres(9751),retrieveres(9753),retrieveres(9108),retrieveres(9110),retrieveres(9112),retrieveres(9114),retrieveres(9921),retrieveres(9922),retrieveres(8503)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[26],transarray[26],transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,NULL,transarray[1],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[2],NULL,transarray[5],transarray[1],transarray[2],NULL,NULL,transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16],transarray[28],transarray[4],transarray[10],transarray[27],transarray[6],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[13],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[16]},NULL,166);
	fastcopy(bra2_0__ket0_0term->data,bra2_0__ket0_0,bra2_0__ket0_0term->size);
	freearr(bra2_0__ket0_0term);
	queueremoval(8769);
	queueremoval(8229);
	queueremoval(8816);
	queueremoval(8297);
	queueremoval(8431);
	queueremoval(8425);
	queueremoval(9122);
	queueremoval(8289);
	queueremoval(8285);
	queueremoval(9668);
	queueremoval(9670);
	queueremoval(9585);
	queueremoval(9587);
	queueremoval(9589);
	queueremoval(9591);
	queueremoval(9672);
	queueremoval(9674);
	queueremoval(9571);
	queueremoval(9573);
	queueremoval(8605);
	queueremoval(8254);
	queueremoval(8250);
	queueremoval(9676);
	queueremoval(9678);
	queueremoval(9601);
	queueremoval(9627);
	queueremoval(9603);
	queueremoval(9629);
	queueremoval(9680);
	queueremoval(9682);
	queueremoval(9595);
	queueremoval(9599);
	queueremoval(9919);
	queueremoval(9920);
	queueremoval(9684);
	queueremoval(9686);
	queueremoval(9609);
	queueremoval(9639);
	queueremoval(9565);
	queueremoval(9792);
	queueremoval(9521);
	queueremoval(9737);
	queueremoval(9688);
	queueremoval(9690);
	queueremoval(9611);
	queueremoval(9641);
	queueremoval(9605);
	queueremoval(9631);
	queueremoval(9692);
	queueremoval(9694);
	queueremoval(9597);
	queueremoval(9593);
	queueremoval(9523);
	queueremoval(9739);
	queueremoval(9525);
	queueremoval(9741);
	queueremoval(9527);
	queueremoval(9743);
	queueremoval(9529);
	queueremoval(9745);
	queueremoval(8474);
	queueremoval(8437);
	queueremoval(9144);
	queueremoval(9133);
	queueremoval(9099);
	queueremoval(9145);
	queueremoval(9134);
	queueremoval(9101);
	queueremoval(9146);
	queueremoval(9100);
	queueremoval(8413);
	queueremoval(9049);
	queueremoval(8860);
	queueremoval(8861);
	queueremoval(9050);
	queueremoval(8862);
	queueremoval(8863);
	queueremoval(9024);
	queueremoval(8864);
	queueremoval(9121);
	queueremoval(8671);
	queueremoval(8710);
	queueremoval(8295);
	queueremoval(9147);
	queueremoval(9136);
	queueremoval(9102);
	queueremoval(8535);
	queueremoval(8505);
	queueremoval(8587);
	queueremoval(8429);
	queueremoval(8560);
	queueremoval(8284);
	queueremoval(9051);
	queueremoval(8865);
	queueremoval(8867);
	queueremoval(8598);
	queueremoval(8540);
	queueremoval(8506);
	queueremoval(8571);
	queueremoval(8455);
	queueremoval(9643);
	queueremoval(9613);
	queueremoval(9633);
	queueremoval(9607);
	queueremoval(9696);
	queueremoval(9698);
	queueremoval(9581);
	queueremoval(9575);
	queueremoval(9700);
	queueremoval(9702);
	queueremoval(8563);
	queueremoval(8282);
	queueremoval(8301);
	queueremoval(8272);
	queueremoval(9148);
	queueremoval(9103);
	queueremoval(8478);
	queueremoval(8588);
	queueremoval(8430);
	queueremoval(8499);
	queueremoval(8235);
	queueremoval(9052);
	queueremoval(8866);
	queueremoval(8570);
	queueremoval(8483);
	queueremoval(8459);
	queueremoval(8370);
	queueremoval(9645);
	queueremoval(9647);
	queueremoval(9635);
	queueremoval(9637);
	queueremoval(9704);
	queueremoval(9706);
	queueremoval(9583);
	queueremoval(9577);
	queueremoval(9708);
	queueremoval(9710);
	queueremoval(9615);
	queueremoval(9621);
	queueremoval(9712);
	queueremoval(9714);
	queueremoval(9617);
	queueremoval(9623);
	queueremoval(9619);
	queueremoval(9625);
	queueremoval(9716);
	queueremoval(9718);
	queueremoval(9794);
	queueremoval(9796);
	queueremoval(9579);
	queueremoval(9569);
	queueremoval(9720);
	queueremoval(9722);
	queueremoval(9747);
	queueremoval(9749);
	queueremoval(9104);
	queueremoval(9106);
	queueremoval(9751);
	queueremoval(9753);
	queueremoval(9108);
	queueremoval(9110);
	queueremoval(9112);
	queueremoval(9114);
	queueremoval(9921);
	queueremoval(9922);
	queueremoval(8503);
	struct doublearray *bra2_1__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8848),retrieveres(8346),retrieveres(8882),retrieveres(8342),retrieveres(8432),retrieveres(8806),retrieveres(9806),retrieveres(8247),retrieveres(8627),retrieveres(9532),retrieveres(9755),retrieveres(9123),retrieveres(8255),retrieveres(8292),retrieveres(9534),retrieveres(9758),retrieveres(9923),retrieveres(9924),retrieveres(9567),retrieveres(9798),retrieveres(9536),retrieveres(9761),retrieveres(8604),retrieveres(8335),retrieveres(8438),retrieveres(8683),retrieveres(8674),retrieveres(9831),retrieveres(8686),retrieveres(8677),retrieveres(9849),retrieveres(8689),retrieveres(8720),retrieveres(9833),retrieveres(8414),retrieveres(8716),retrieveres(9724),retrieveres(9725),retrieveres(8717),retrieveres(9726),retrieveres(9727),retrieveres(8698),retrieveres(9728),retrieveres(8739),retrieveres(9311),retrieveres(9312),retrieveres(9313),retrieveres(9314),retrieveres(9315),retrieveres(9316),retrieveres(8210),retrieveres(8771),retrieveres(8260),retrieveres(8692),retrieveres(8680),retrieveres(9851),retrieveres(8420),retrieveres(8422),retrieveres(9141),retrieveres(8362),retrieveres(8409),retrieveres(9140),retrieveres(8233),retrieveres(8718),retrieveres(9729),retrieveres(9730),retrieveres(8544),retrieveres(9091),retrieveres(9025),retrieveres(8444),retrieveres(9092),retrieveres(8700),retrieveres(8701),retrieveres(9317),retrieveres(9318),retrieveres(9319),retrieveres(9320),retrieveres(9321),retrieveres(9322),retrieveres(9323),retrieveres(9324),retrieveres(9325),retrieveres(8465),retrieveres(9326),retrieveres(9327),retrieveres(8925),retrieveres(8926),retrieveres(8927),retrieveres(8928),retrieveres(8213),retrieveres(8344),retrieveres(8273),retrieveres(8695),retrieveres(9835),retrieveres(8359),retrieveres(9137),retrieveres(8384),retrieveres(8590),retrieveres(8236),retrieveres(8719),retrieveres(9731),retrieveres(8452),retrieveres(9093),retrieveres(8460),retrieveres(8523),retrieveres(8699),retrieveres(8702),retrieveres(9328),retrieveres(9329),retrieveres(9330),retrieveres(9331),retrieveres(9332),retrieveres(9333),retrieveres(9334),retrieveres(9335),retrieveres(9336),retrieveres(8445),retrieveres(8446),retrieveres(9337),retrieveres(9338),retrieveres(9339),retrieveres(9340),retrieveres(9341),retrieveres(9342),retrieveres(9343),retrieveres(8929),retrieveres(8930),retrieveres(8931),retrieveres(8932),retrieveres(8470),retrieveres(9344),retrieveres(8933),retrieveres(8934)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[26],transarray[26],transarray[5],NULL,NULL,transarray[1],NULL,transarray[2],NULL,NULL,transarray[1],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[28],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[4],transarray[10],transarray[27],transarray[6],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[13],transarray[7],transarray[13],transarray[7],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29]},NULL,133);
	fastcopy(bra2_1__ket0_0term->data,bra2_1__ket0_0,bra2_1__ket0_0term->size);
	freearr(bra2_1__ket0_0term);
	queueremoval(8848);
	queueremoval(8346);
	queueremoval(8882);
	queueremoval(8342);
	queueremoval(8432);
	queueremoval(8806);
	queueremoval(9806);
	queueremoval(8247);
	queueremoval(8627);
	queueremoval(9532);
	queueremoval(9755);
	queueremoval(9123);
	queueremoval(8255);
	queueremoval(8292);
	queueremoval(9534);
	queueremoval(9758);
	queueremoval(9923);
	queueremoval(9924);
	queueremoval(9567);
	queueremoval(9798);
	queueremoval(9536);
	queueremoval(9761);
	queueremoval(8604);
	queueremoval(8335);
	queueremoval(8438);
	queueremoval(8683);
	queueremoval(8674);
	queueremoval(9831);
	queueremoval(8686);
	queueremoval(8677);
	queueremoval(9849);
	queueremoval(8689);
	queueremoval(8720);
	queueremoval(9833);
	queueremoval(8414);
	queueremoval(8716);
	queueremoval(9724);
	queueremoval(9725);
	queueremoval(8717);
	queueremoval(9726);
	queueremoval(9727);
	queueremoval(8698);
	queueremoval(9728);
	queueremoval(8739);
	queueremoval(9311);
	queueremoval(9312);
	queueremoval(9313);
	queueremoval(9314);
	queueremoval(9315);
	queueremoval(9316);
	queueremoval(8210);
	queueremoval(8771);
	queueremoval(8260);
	queueremoval(8692);
	queueremoval(8680);
	queueremoval(9851);
	queueremoval(8420);
	queueremoval(8422);
	queueremoval(9141);
	queueremoval(8362);
	queueremoval(8409);
	queueremoval(9140);
	queueremoval(8233);
	queueremoval(8718);
	queueremoval(9729);
	queueremoval(9730);
	queueremoval(8544);
	queueremoval(9091);
	queueremoval(9025);
	queueremoval(8444);
	queueremoval(9092);
	queueremoval(8700);
	queueremoval(8701);
	queueremoval(9317);
	queueremoval(9318);
	queueremoval(9319);
	queueremoval(9320);
	queueremoval(9321);
	queueremoval(9322);
	queueremoval(9323);
	queueremoval(9324);
	queueremoval(9325);
	queueremoval(8465);
	queueremoval(9326);
	queueremoval(9327);
	queueremoval(8925);
	queueremoval(8926);
	queueremoval(8927);
	queueremoval(8928);
	queueremoval(8213);
	queueremoval(8344);
	queueremoval(8273);
	queueremoval(8695);
	queueremoval(9835);
	queueremoval(8359);
	queueremoval(9137);
	queueremoval(8384);
	queueremoval(8590);
	queueremoval(8236);
	queueremoval(8719);
	queueremoval(9731);
	queueremoval(8452);
	queueremoval(9093);
	queueremoval(8460);
	queueremoval(8523);
	queueremoval(8699);
	queueremoval(8702);
	queueremoval(9328);
	queueremoval(9329);
	queueremoval(9330);
	queueremoval(9331);
	queueremoval(9332);
	queueremoval(9333);
	queueremoval(9334);
	queueremoval(9335);
	queueremoval(9336);
	queueremoval(8445);
	queueremoval(8446);
	queueremoval(9337);
	queueremoval(9338);
	queueremoval(9339);
	queueremoval(9340);
	queueremoval(9341);
	queueremoval(9342);
	queueremoval(9343);
	queueremoval(8929);
	queueremoval(8930);
	queueremoval(8931);
	queueremoval(8932);
	queueremoval(8470);
	queueremoval(9344);
	queueremoval(8933);
	queueremoval(8934);
	struct doublearray *bra2_10__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8659),retrieveres(8402),retrieveres(8333),retrieveres(9732),retrieveres(8349),retrieveres(8433),retrieveres(8807),retrieveres(9807),retrieveres(8248),retrieveres(8628),retrieveres(9756),retrieveres(9345),retrieveres(9124),retrieveres(8256),retrieveres(8293),retrieveres(9759),retrieveres(9346),retrieveres(9116),retrieveres(8935),retrieveres(8521),retrieveres(8351),retrieveres(8439),retrieveres(8684),retrieveres(8675),retrieveres(9832),retrieveres(8687),retrieveres(8678),retrieveres(9850),retrieveres(8690),retrieveres(8721),retrieveres(9834),retrieveres(8387),retrieveres(8741),retrieveres(8743),retrieveres(8722),retrieveres(8672),retrieveres(9347),retrieveres(9348),retrieveres(9349),retrieveres(9350),retrieveres(9351),retrieveres(9352),retrieveres(8329),retrieveres(9094),retrieveres(8261),retrieveres(8693),retrieveres(8681),retrieveres(9852),retrieveres(8352),retrieveres(8353),retrieveres(9142),retrieveres(8363),retrieveres(8410),retrieveres(8573),retrieveres(8219),retrieveres(8745),retrieveres(8572),retrieveres(9925),retrieveres(9926),retrieveres(8530),retrieveres(9927),retrieveres(8665),retrieveres(8667),retrieveres(9353),retrieveres(9354),retrieveres(9355),retrieveres(9356),retrieveres(9357),retrieveres(9358),retrieveres(9359),retrieveres(9360),retrieveres(9361),retrieveres(8526),retrieveres(9362),retrieveres(9363),retrieveres(8936),retrieveres(8937),retrieveres(8938),retrieveres(8939),retrieveres(8322),retrieveres(8347),retrieveres(8274),retrieveres(8696),retrieveres(8724),retrieveres(9836),retrieveres(8360),retrieveres(8396),retrieveres(9138),retrieveres(8385),retrieveres(8481),retrieveres(8533),retrieveres(8940),retrieveres(8266),retrieveres(8747),retrieveres(8557),retrieveres(9928),retrieveres(8500),retrieveres(8581),retrieveres(8663),retrieveres(8669),retrieveres(9364),retrieveres(9365),retrieveres(9366),retrieveres(9367),retrieveres(9368),retrieveres(9369),retrieveres(9370),retrieveres(9371),retrieveres(9372),retrieveres(8517),retrieveres(8519),retrieveres(9373),retrieveres(9374),retrieveres(9375),retrieveres(9376),retrieveres(9377),retrieveres(9378),retrieveres(9379),retrieveres(8941),retrieveres(8942),retrieveres(8943),retrieveres(8944),retrieveres(8497),retrieveres(9380),retrieveres(8945),retrieveres(8946)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[1],NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,NULL,NULL,transarray[28],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[13],transarray[13],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[8],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[13],transarray[3],transarray[3],transarray[13],transarray[3],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[2],transarray[3],transarray[13],transarray[13],transarray[3],transarray[13],transarray[7],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29]},NULL,126);
	fastcopy(bra2_10__ket0_0term->data,bra2_10__ket0_0,bra2_10__ket0_0term->size);
	freearr(bra2_10__ket0_0term);
	queueremoval(8659);
	queueremoval(8402);
	queueremoval(8333);
	queueremoval(9732);
	queueremoval(8349);
	queueremoval(8433);
	queueremoval(8807);
	queueremoval(9807);
	queueremoval(8248);
	queueremoval(8628);
	queueremoval(9756);
	queueremoval(9345);
	queueremoval(9124);
	queueremoval(8256);
	queueremoval(8293);
	queueremoval(9759);
	queueremoval(9346);
	queueremoval(9116);
	queueremoval(8935);
	queueremoval(8521);
	queueremoval(8351);
	queueremoval(8439);
	queueremoval(8684);
	queueremoval(8675);
	queueremoval(9832);
	queueremoval(8687);
	queueremoval(8678);
	queueremoval(9850);
	queueremoval(8690);
	queueremoval(8721);
	queueremoval(9834);
	queueremoval(8387);
	queueremoval(8741);
	queueremoval(8743);
	queueremoval(8722);
	queueremoval(8672);
	queueremoval(9347);
	queueremoval(9348);
	queueremoval(9349);
	queueremoval(9350);
	queueremoval(9351);
	queueremoval(9352);
	queueremoval(8329);
	queueremoval(9094);
	queueremoval(8261);
	queueremoval(8693);
	queueremoval(8681);
	queueremoval(9852);
	queueremoval(8352);
	queueremoval(8353);
	queueremoval(9142);
	queueremoval(8363);
	queueremoval(8410);
	queueremoval(8573);
	queueremoval(8219);
	queueremoval(8745);
	queueremoval(8572);
	queueremoval(9925);
	queueremoval(9926);
	queueremoval(8530);
	queueremoval(9927);
	queueremoval(8665);
	queueremoval(8667);
	queueremoval(9353);
	queueremoval(9354);
	queueremoval(9355);
	queueremoval(9356);
	queueremoval(9357);
	queueremoval(9358);
	queueremoval(9359);
	queueremoval(9360);
	queueremoval(9361);
	queueremoval(8526);
	queueremoval(9362);
	queueremoval(9363);
	queueremoval(8936);
	queueremoval(8937);
	queueremoval(8938);
	queueremoval(8939);
	queueremoval(8322);
	queueremoval(8347);
	queueremoval(8274);
	queueremoval(8696);
	queueremoval(8724);
	queueremoval(9836);
	queueremoval(8360);
	queueremoval(8396);
	queueremoval(9138);
	queueremoval(8385);
	queueremoval(8481);
	queueremoval(8533);
	queueremoval(8940);
	queueremoval(8266);
	queueremoval(8747);
	queueremoval(8557);
	queueremoval(9928);
	queueremoval(8500);
	queueremoval(8581);
	queueremoval(8663);
	queueremoval(8669);
	queueremoval(9364);
	queueremoval(9365);
	queueremoval(9366);
	queueremoval(9367);
	queueremoval(9368);
	queueremoval(9369);
	queueremoval(9370);
	queueremoval(9371);
	queueremoval(9372);
	queueremoval(8517);
	queueremoval(8519);
	queueremoval(9373);
	queueremoval(9374);
	queueremoval(9375);
	queueremoval(9376);
	queueremoval(9377);
	queueremoval(9378);
	queueremoval(9379);
	queueremoval(8941);
	queueremoval(8942);
	queueremoval(8943);
	queueremoval(8944);
	queueremoval(8497);
	queueremoval(9380);
	queueremoval(8945);
	queueremoval(8946);
	struct doublearray *bra2_12__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8715),retrieveres(8543),retrieveres(8324),retrieveres(9381),retrieveres(8348),retrieveres(8805),retrieveres(8426),retrieveres(9382),retrieveres(8626),retrieveres(8232),retrieveres(9383),retrieveres(9384),retrieveres(8947),retrieveres(8288),retrieveres(8251),retrieveres(9149),retrieveres(9385),retrieveres(8855),retrieveres(8948),retrieveres(8512),retrieveres(8343),retrieveres(8440),retrieveres(9810),retrieveres(9791),retrieveres(8728),retrieveres(9811),retrieveres(9801),retrieveres(8730),retrieveres(9812),retrieveres(8726),retrieveres(8388),retrieveres(8639),retrieveres(8640),retrieveres(8641),retrieveres(8642),retrieveres(8643),retrieveres(8636),retrieveres(8654),retrieveres(9386),retrieveres(9387),retrieveres(9388),retrieveres(9389),retrieveres(9390),retrieveres(9391),retrieveres(9095),retrieveres(8316),retrieveres(8262),retrieveres(9818),retrieveres(9800),retrieveres(8732),retrieveres(9126),retrieveres(9120),retrieveres(8453),retrieveres(8504),retrieveres(8457),retrieveres(8220),retrieveres(8644),retrieveres(8645),retrieveres(9929),retrieveres(8373),retrieveres(8374),retrieveres(9930),retrieveres(8357),retrieveres(8366),retrieveres(8668),retrieveres(8666),retrieveres(9392),retrieveres(9393),retrieveres(9394),retrieveres(9395),retrieveres(9396),retrieveres(9397),retrieveres(9398),retrieveres(9399),retrieveres(9400),retrieveres(8507),retrieveres(9401),retrieveres(9402),retrieveres(8949),retrieveres(8950),retrieveres(8951),retrieveres(8952),retrieveres(8345),retrieveres(8314),retrieveres(8275),retrieveres(9821),retrieveres(9543),retrieveres(8734),retrieveres(9129),retrieveres(9048),retrieveres(8454),retrieveres(8416),retrieveres(8461),retrieveres(8953),retrieveres(8267),retrieveres(8660),retrieveres(9931),retrieveres(8467),retrieveres(8635),retrieveres(8379),retrieveres(8670),retrieveres(8664),retrieveres(9403),retrieveres(9404),retrieveres(9405),retrieveres(9406),retrieveres(9407),retrieveres(9408),retrieveres(9409),retrieveres(9410),retrieveres(9411),retrieveres(8520),retrieveres(8518),retrieveres(9412),retrieveres(9413),retrieveres(9414),retrieveres(9415),retrieveres(9416),retrieveres(9417),retrieveres(9418),retrieveres(8954),retrieveres(8955),retrieveres(8956),retrieveres(8957),retrieveres(8479),retrieveres(9419),retrieveres(8958),retrieveres(8959)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[1],NULL,transarray[1],transarray[1],NULL,transarray[1],transarray[1],NULL,transarray[1],NULL,transarray[1],transarray[1],NULL,NULL,NULL,transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[11],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[14],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[7],transarray[7],transarray[26],transarray[7],transarray[7],transarray[26],transarray[7],transarray[7],transarray[11],transarray[16],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[11],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[2],transarray[26],transarray[7],transarray[26],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[11],transarray[16],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[11],transarray[9],transarray[9],transarray[9]},NULL,128);
	fastcopy(bra2_12__ket0_0term->data,bra2_12__ket0_0,bra2_12__ket0_0term->size);
	freearr(bra2_12__ket0_0term);
	queueremoval(8715);
	queueremoval(8543);
	queueremoval(8324);
	queueremoval(9381);
	queueremoval(8348);
	queueremoval(8805);
	queueremoval(8426);
	queueremoval(9382);
	queueremoval(8626);
	queueremoval(8232);
	queueremoval(9383);
	queueremoval(9384);
	queueremoval(8947);
	queueremoval(8288);
	queueremoval(8251);
	queueremoval(9149);
	queueremoval(9385);
	queueremoval(8855);
	queueremoval(8948);
	queueremoval(8512);
	queueremoval(8343);
	queueremoval(8440);
	queueremoval(9810);
	queueremoval(9791);
	queueremoval(8728);
	queueremoval(9811);
	queueremoval(9801);
	queueremoval(8730);
	queueremoval(9812);
	queueremoval(8726);
	queueremoval(8388);
	queueremoval(8639);
	queueremoval(8640);
	queueremoval(8641);
	queueremoval(8642);
	queueremoval(8643);
	queueremoval(8636);
	queueremoval(8654);
	queueremoval(9386);
	queueremoval(9387);
	queueremoval(9388);
	queueremoval(9389);
	queueremoval(9390);
	queueremoval(9391);
	queueremoval(9095);
	queueremoval(8316);
	queueremoval(8262);
	queueremoval(9818);
	queueremoval(9800);
	queueremoval(8732);
	queueremoval(9126);
	queueremoval(9120);
	queueremoval(8453);
	queueremoval(8504);
	queueremoval(8457);
	queueremoval(8220);
	queueremoval(8644);
	queueremoval(8645);
	queueremoval(9929);
	queueremoval(8373);
	queueremoval(8374);
	queueremoval(9930);
	queueremoval(8357);
	queueremoval(8366);
	queueremoval(8668);
	queueremoval(8666);
	queueremoval(9392);
	queueremoval(9393);
	queueremoval(9394);
	queueremoval(9395);
	queueremoval(9396);
	queueremoval(9397);
	queueremoval(9398);
	queueremoval(9399);
	queueremoval(9400);
	queueremoval(8507);
	queueremoval(9401);
	queueremoval(9402);
	queueremoval(8949);
	queueremoval(8950);
	queueremoval(8951);
	queueremoval(8952);
	queueremoval(8345);
	queueremoval(8314);
	queueremoval(8275);
	queueremoval(9821);
	queueremoval(9543);
	queueremoval(8734);
	queueremoval(9129);
	queueremoval(9048);
	queueremoval(8454);
	queueremoval(8416);
	queueremoval(8461);
	queueremoval(8953);
	queueremoval(8267);
	queueremoval(8660);
	queueremoval(9931);
	queueremoval(8467);
	queueremoval(8635);
	queueremoval(8379);
	queueremoval(8670);
	queueremoval(8664);
	queueremoval(9403);
	queueremoval(9404);
	queueremoval(9405);
	queueremoval(9406);
	queueremoval(9407);
	queueremoval(9408);
	queueremoval(9409);
	queueremoval(9410);
	queueremoval(9411);
	queueremoval(8520);
	queueremoval(8518);
	queueremoval(9412);
	queueremoval(9413);
	queueremoval(9414);
	queueremoval(9415);
	queueremoval(9416);
	queueremoval(9417);
	queueremoval(9418);
	queueremoval(8954);
	queueremoval(8955);
	queueremoval(8956);
	queueremoval(8957);
	queueremoval(8479);
	queueremoval(9419);
	queueremoval(8958);
	queueremoval(8959);
	struct doublearray *bra2_13__ket0_0term=multisum((struct doublearray *[]) {retrieveres(9420),retrieveres(9096),retrieveres(8211),retrieveres(9932),retrieveres(8341),retrieveres(8575),retrieveres(8578),retrieveres(8303),retrieveres(8306),retrieveres(9933),retrieveres(8241),retrieveres(8244),retrieveres(9934),retrieveres(9935),retrieveres(8552),retrieveres(8638),retrieveres(8658),retrieveres(8441),retrieveres(8756),retrieveres(8757),retrieveres(8823),retrieveres(8758),retrieveres(8759),retrieveres(8824),retrieveres(8760),retrieveres(8761),retrieveres(8825),retrieveres(8389),retrieveres(9072),retrieveres(9056),retrieveres(9058),retrieveres(9074),retrieveres(9060),retrieveres(9062),retrieveres(9031),retrieveres(9064),retrieveres(9033),retrieveres(8673),retrieveres(8330),retrieveres(8325),retrieveres(8263),retrieveres(8762),retrieveres(8763),retrieveres(8826),retrieveres(8400),retrieveres(8401),retrieveres(8568),retrieveres(8472),retrieveres(8405),retrieveres(8547),retrieveres(8221),retrieveres(9085),retrieveres(9067),retrieveres(9079),retrieveres(8828),retrieveres(8838),retrieveres(8847),retrieveres(8584),retrieveres(8412),retrieveres(8407),retrieveres(9805),retrieveres(9802),retrieveres(9204),retrieveres(9194),retrieveres(9201),retrieveres(9190),retrieveres(9421),retrieveres(9422),retrieveres(9844),retrieveres(9842),retrieveres(9769),retrieveres(9766),retrieveres(9770),retrieveres(9767),retrieveres(9771),retrieveres(9768),retrieveres(8527),retrieveres(8960),retrieveres(8961),retrieveres(8962),retrieveres(8963),retrieveres(8318),retrieveres(8311),retrieveres(8276),retrieveres(8764),retrieveres(8752),retrieveres(8827),retrieveres(8403),retrieveres(8487),retrieveres(8569),retrieveres(8375),retrieveres(8447),retrieveres(8491),retrieveres(8964),retrieveres(8268),retrieveres(9083),retrieveres(9070),retrieveres(8633),retrieveres(8554),retrieveres(8549),retrieveres(8418),retrieveres(9803),retrieveres(9804),retrieveres(9205),retrieveres(9206),retrieveres(9202),retrieveres(9203),retrieveres(9423),retrieveres(9424),retrieveres(9847),retrieveres(9838),retrieveres(9772),retrieveres(9763),retrieveres(9773),retrieveres(9764),retrieveres(9774),retrieveres(9765),retrieveres(9195),retrieveres(9198),retrieveres(9187),retrieveres(9188),retrieveres(9425),retrieveres(9426),retrieveres(9196),retrieveres(9199),retrieveres(9197),retrieveres(9200),retrieveres(9427),retrieveres(9428),retrieveres(9853),retrieveres(9858),retrieveres(9855),retrieveres(9860),retrieveres(9185),retrieveres(9183),retrieveres(9186),retrieveres(9184),retrieveres(9429),retrieveres(9430),retrieveres(9783),retrieveres(9775),retrieveres(9784),retrieveres(9776),retrieveres(9785),retrieveres(9777),retrieveres(9786),retrieveres(9778),retrieveres(9787),retrieveres(9779),retrieveres(9788),retrieveres(9780),retrieveres(9789),retrieveres(9781),retrieveres(9790),retrieveres(9782),retrieveres(9936),retrieveres(9937),retrieveres(8965),retrieveres(8966),retrieveres(8967),retrieveres(8968),retrieveres(8969),retrieveres(8970),retrieveres(8498),retrieveres(8971),retrieveres(8972)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[1],NULL,transarray[1],NULL,NULL,transarray[1],NULL,NULL,NULL,NULL,transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[16],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16],transarray[29],transarray[29],transarray[9],transarray[9],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[2],transarray[3],transarray[13],transarray[7],transarray[13],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[29],transarray[29],transarray[29],transarray[9],transarray[9],transarray[9],transarray[16],transarray[29],transarray[9]},NULL,166);
	fastcopy(bra2_13__ket0_0term->data,bra2_13__ket0_0,bra2_13__ket0_0term->size);
	freearr(bra2_13__ket0_0term);
	queueremoval(9420);
	queueremoval(9096);
	queueremoval(8211);
	queueremoval(9932);
	queueremoval(8341);
	queueremoval(8575);
	queueremoval(8578);
	queueremoval(8303);
	queueremoval(8306);
	queueremoval(9933);
	queueremoval(8241);
	queueremoval(8244);
	queueremoval(9934);
	queueremoval(9935);
	queueremoval(8552);
	queueremoval(8638);
	queueremoval(8658);
	queueremoval(8441);
	queueremoval(8756);
	queueremoval(8757);
	queueremoval(8823);
	queueremoval(8758);
	queueremoval(8759);
	queueremoval(8824);
	queueremoval(8760);
	queueremoval(8761);
	queueremoval(8825);
	queueremoval(8389);
	queueremoval(9072);
	queueremoval(9056);
	queueremoval(9058);
	queueremoval(9074);
	queueremoval(9060);
	queueremoval(9062);
	queueremoval(9031);
	queueremoval(9064);
	queueremoval(9033);
	queueremoval(8673);
	queueremoval(8330);
	queueremoval(8325);
	queueremoval(8263);
	queueremoval(8762);
	queueremoval(8763);
	queueremoval(8826);
	queueremoval(8400);
	queueremoval(8401);
	queueremoval(8568);
	queueremoval(8472);
	queueremoval(8405);
	queueremoval(8547);
	queueremoval(8221);
	queueremoval(9085);
	queueremoval(9067);
	queueremoval(9079);
	queueremoval(8828);
	queueremoval(8838);
	queueremoval(8847);
	queueremoval(8584);
	queueremoval(8412);
	queueremoval(8407);
	queueremoval(9805);
	queueremoval(9802);
	queueremoval(9204);
	queueremoval(9194);
	queueremoval(9201);
	queueremoval(9190);
	queueremoval(9421);
	queueremoval(9422);
	queueremoval(9844);
	queueremoval(9842);
	queueremoval(9769);
	queueremoval(9766);
	queueremoval(9770);
	queueremoval(9767);
	queueremoval(9771);
	queueremoval(9768);
	queueremoval(8527);
	queueremoval(8960);
	queueremoval(8961);
	queueremoval(8962);
	queueremoval(8963);
	queueremoval(8318);
	queueremoval(8311);
	queueremoval(8276);
	queueremoval(8764);
	queueremoval(8752);
	queueremoval(8827);
	queueremoval(8403);
	queueremoval(8487);
	queueremoval(8569);
	queueremoval(8375);
	queueremoval(8447);
	queueremoval(8491);
	queueremoval(8964);
	queueremoval(8268);
	queueremoval(9083);
	queueremoval(9070);
	queueremoval(8633);
	queueremoval(8554);
	queueremoval(8549);
	queueremoval(8418);
	queueremoval(9803);
	queueremoval(9804);
	queueremoval(9205);
	queueremoval(9206);
	queueremoval(9202);
	queueremoval(9203);
	queueremoval(9423);
	queueremoval(9424);
	queueremoval(9847);
	queueremoval(9838);
	queueremoval(9772);
	queueremoval(9763);
	queueremoval(9773);
	queueremoval(9764);
	queueremoval(9774);
	queueremoval(9765);
	queueremoval(9195);
	queueremoval(9198);
	queueremoval(9187);
	queueremoval(9188);
	queueremoval(9425);
	queueremoval(9426);
	queueremoval(9196);
	queueremoval(9199);
	queueremoval(9197);
	queueremoval(9200);
	queueremoval(9427);
	queueremoval(9428);
	queueremoval(9853);
	queueremoval(9858);
	queueremoval(9855);
	queueremoval(9860);
	queueremoval(9185);
	queueremoval(9183);
	queueremoval(9186);
	queueremoval(9184);
	queueremoval(9429);
	queueremoval(9430);
	queueremoval(9783);
	queueremoval(9775);
	queueremoval(9784);
	queueremoval(9776);
	queueremoval(9785);
	queueremoval(9777);
	queueremoval(9786);
	queueremoval(9778);
	queueremoval(9787);
	queueremoval(9779);
	queueremoval(9788);
	queueremoval(9780);
	queueremoval(9789);
	queueremoval(9781);
	queueremoval(9790);
	queueremoval(9782);
	queueremoval(9936);
	queueremoval(9937);
	queueremoval(8965);
	queueremoval(8966);
	queueremoval(8967);
	queueremoval(8968);
	queueremoval(8969);
	queueremoval(8970);
	queueremoval(8498);
	queueremoval(8971);
	queueremoval(8972);
	struct doublearray *bra2_36__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8656),retrieveres(8482),retrieveres(8319),retrieveres(8712),retrieveres(8511),retrieveres(8328),retrieveres(8434),retrieveres(8427),retrieveres(8749),retrieveres(8290),retrieveres(8286),retrieveres(9669),retrieveres(9671),retrieveres(9586),retrieveres(9588),retrieveres(9590),retrieveres(9592),retrieveres(9673),retrieveres(9675),retrieveres(9572),retrieveres(9574),retrieveres(9150),retrieveres(9544),retrieveres(9151),retrieveres(9545),retrieveres(9152),retrieveres(9546),retrieveres(8558),retrieveres(8257),retrieveres(8252),retrieveres(9677),retrieveres(9679),retrieveres(9602),retrieveres(9628),retrieveres(9604),retrieveres(9630),retrieveres(9681),retrieveres(9683),retrieveres(9596),retrieveres(9600),retrieveres(9153),retrieveres(9547),retrieveres(9154),retrieveres(9548),retrieveres(9155),retrieveres(9549),retrieveres(9938),retrieveres(9939),retrieveres(9685),retrieveres(9687),retrieveres(9610),retrieveres(9640),retrieveres(9566),retrieveres(9793),retrieveres(9522),retrieveres(9738),retrieveres(9689),retrieveres(9691),retrieveres(9612),retrieveres(9642),retrieveres(9606),retrieveres(9632),retrieveres(9693),retrieveres(9695),retrieveres(9598),retrieveres(9594),retrieveres(9524),retrieveres(9740),retrieveres(9526),retrieveres(9742),retrieveres(9156),retrieveres(9550),retrieveres(9528),retrieveres(9744),retrieveres(9530),retrieveres(9746),retrieveres(9157),retrieveres(9551),retrieveres(9158),retrieveres(9552),retrieveres(8475),retrieveres(8381),retrieveres(8839),retrieveres(8830),retrieveres(8812),retrieveres(8840),retrieveres(8831),retrieveres(8814),retrieveres(8841),retrieveres(8817),retrieveres(8390),retrieveres(8851),retrieveres(8833),retrieveres(8844),retrieveres(8854),retrieveres(8834),retrieveres(8845),retrieveres(8850),retrieveres(8835),retrieveres(9098),retrieveres(9431),retrieveres(8216),retrieveres(8842),retrieveres(8832),retrieveres(8815),retrieveres(8493),retrieveres(8464),retrieveres(8591),retrieveres(8361),retrieveres(8536),retrieveres(8222),retrieveres(8853),retrieveres(8836),retrieveres(8846),retrieveres(8589),retrieveres(8524),retrieveres(8495),retrieveres(8531),retrieveres(8358),retrieveres(9940),retrieveres(8299),retrieveres(8302),retrieveres(8238),retrieveres(8843),retrieveres(8829),retrieveres(8810),retrieveres(8494),retrieveres(8463),retrieveres(8582),retrieveres(8411),retrieveres(8508),retrieveres(8973),retrieveres(8269),retrieveres(8852),retrieveres(8837),retrieveres(8811),retrieveres(8574),retrieveres(8468),retrieveres(8480),retrieveres(8501),retrieveres(8380),retrieveres(8974),retrieveres(9941),retrieveres(9942),retrieveres(8562)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[26],transarray[5],NULL,transarray[1],transarray[5],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[2],NULL,NULL,transarray[1],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[5],transarray[1],transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[2],NULL,transarray[2],NULL,transarray[5],transarray[1],transarray[2],NULL,transarray[5],transarray[1],transarray[2],NULL,NULL,transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[11],transarray[19],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[19],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[6],transarray[2],transarray[26],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[1],transarray[20],transarray[19],transarray[16]},NULL,145);
	fastcopy(bra2_36__ket0_0term->data,bra2_36__ket0_0,bra2_36__ket0_0term->size);
	freearr(bra2_36__ket0_0term);
	queueremoval(8656);
	queueremoval(8482);
	queueremoval(8319);
	queueremoval(8712);
	queueremoval(8511);
	queueremoval(8328);
	queueremoval(8434);
	queueremoval(8427);
	queueremoval(8749);
	queueremoval(8290);
	queueremoval(8286);
	queueremoval(9669);
	queueremoval(9671);
	queueremoval(9586);
	queueremoval(9588);
	queueremoval(9590);
	queueremoval(9592);
	queueremoval(9673);
	queueremoval(9675);
	queueremoval(9572);
	queueremoval(9574);
	queueremoval(9150);
	queueremoval(9544);
	queueremoval(9151);
	queueremoval(9545);
	queueremoval(9152);
	queueremoval(9546);
	queueremoval(8558);
	queueremoval(8257);
	queueremoval(8252);
	queueremoval(9677);
	queueremoval(9679);
	queueremoval(9602);
	queueremoval(9628);
	queueremoval(9604);
	queueremoval(9630);
	queueremoval(9681);
	queueremoval(9683);
	queueremoval(9596);
	queueremoval(9600);
	queueremoval(9153);
	queueremoval(9547);
	queueremoval(9154);
	queueremoval(9548);
	queueremoval(9155);
	queueremoval(9549);
	queueremoval(9938);
	queueremoval(9939);
	queueremoval(9685);
	queueremoval(9687);
	queueremoval(9610);
	queueremoval(9640);
	queueremoval(9566);
	queueremoval(9793);
	queueremoval(9522);
	queueremoval(9738);
	queueremoval(9689);
	queueremoval(9691);
	queueremoval(9612);
	queueremoval(9642);
	queueremoval(9606);
	queueremoval(9632);
	queueremoval(9693);
	queueremoval(9695);
	queueremoval(9598);
	queueremoval(9594);
	queueremoval(9524);
	queueremoval(9740);
	queueremoval(9526);
	queueremoval(9742);
	queueremoval(9156);
	queueremoval(9550);
	queueremoval(9528);
	queueremoval(9744);
	queueremoval(9530);
	queueremoval(9746);
	queueremoval(9157);
	queueremoval(9551);
	queueremoval(9158);
	queueremoval(9552);
	queueremoval(8475);
	queueremoval(8381);
	queueremoval(8839);
	queueremoval(8830);
	queueremoval(8812);
	queueremoval(8840);
	queueremoval(8831);
	queueremoval(8814);
	queueremoval(8841);
	queueremoval(8817);
	queueremoval(8390);
	queueremoval(8851);
	queueremoval(8833);
	queueremoval(8844);
	queueremoval(8854);
	queueremoval(8834);
	queueremoval(8845);
	queueremoval(8850);
	queueremoval(8835);
	queueremoval(9098);
	queueremoval(9431);
	queueremoval(8216);
	queueremoval(8842);
	queueremoval(8832);
	queueremoval(8815);
	queueremoval(8493);
	queueremoval(8464);
	queueremoval(8591);
	queueremoval(8361);
	queueremoval(8536);
	queueremoval(8222);
	queueremoval(8853);
	queueremoval(8836);
	queueremoval(8846);
	queueremoval(8589);
	queueremoval(8524);
	queueremoval(8495);
	queueremoval(8531);
	queueremoval(8358);
	queueremoval(9940);
	queueremoval(8299);
	queueremoval(8302);
	queueremoval(8238);
	queueremoval(8843);
	queueremoval(8829);
	queueremoval(8810);
	queueremoval(8494);
	queueremoval(8463);
	queueremoval(8582);
	queueremoval(8411);
	queueremoval(8508);
	queueremoval(8973);
	queueremoval(8269);
	queueremoval(8852);
	queueremoval(8837);
	queueremoval(8811);
	queueremoval(8574);
	queueremoval(8468);
	queueremoval(8480);
	queueremoval(8501);
	queueremoval(8380);
	queueremoval(8974);
	queueremoval(9941);
	queueremoval(9942);
	queueremoval(8562);
	struct doublearray *bra2_37__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8868),retrieveres(8751),retrieveres(8321),retrieveres(9432),retrieveres(8813),retrieveres(8315),retrieveres(8435),retrieveres(8808),retrieveres(9808),retrieveres(8249),retrieveres(8629),retrieveres(9533),retrieveres(9757),retrieveres(9125),retrieveres(8258),retrieveres(8294),retrieveres(9535),retrieveres(9760),retrieveres(9943),retrieveres(9944),retrieveres(9568),retrieveres(9799),retrieveres(9537),retrieveres(9762),retrieveres(8522),retrieveres(8332),retrieveres(8382),retrieveres(8646),retrieveres(8647),retrieveres(9733),retrieveres(8648),retrieveres(8649),retrieveres(9554),retrieveres(8650),retrieveres(8637),retrieveres(9555),retrieveres(8391),retrieveres(8742),retrieveres(9823),retrieveres(9824),retrieveres(8744),retrieveres(9825),retrieveres(9826),retrieveres(8723),retrieveres(9827),retrieveres(8737),retrieveres(9433),retrieveres(9434),retrieveres(9435),retrieveres(9436),retrieveres(9437),retrieveres(9438),retrieveres(8225),retrieveres(9945),retrieveres(8217),retrieveres(8651),retrieveres(8652),retrieveres(9734),retrieveres(8354),retrieveres(8355),retrieveres(9038),retrieveres(8356),retrieveres(8365),retrieveres(8634),retrieveres(8223),retrieveres(8746),retrieveres(9828),retrieveres(9829),retrieveres(8515),retrieveres(9131),retrieveres(9118),retrieveres(8532),retrieveres(8561),retrieveres(8706),retrieveres(8707),retrieveres(9439),retrieveres(9440),retrieveres(9441),retrieveres(9442),retrieveres(9443),retrieveres(9444),retrieveres(9445),retrieveres(9446),retrieveres(9447),retrieveres(8555),retrieveres(9448),retrieveres(9449),retrieveres(8975),retrieveres(8976),retrieveres(8977),retrieveres(8978),retrieveres(8209),retrieveres(8350),retrieveres(8239),retrieveres(8661),retrieveres(8662),retrieveres(9735),retrieveres(8404),retrieveres(8372),retrieveres(9035),retrieveres(8376),retrieveres(8451),retrieveres(8550),retrieveres(8979),retrieveres(8270),retrieveres(8748),retrieveres(9830),retrieveres(9736),retrieveres(8516),retrieveres(9132),retrieveres(9036),retrieveres(8502),retrieveres(8419),retrieveres(8980),retrieveres(8705),retrieveres(8708),retrieveres(9450),retrieveres(9451),retrieveres(9452),retrieveres(9453),retrieveres(9454),retrieveres(9455),retrieveres(9456),retrieveres(9457),retrieveres(9458),retrieveres(8538),retrieveres(8539),retrieveres(9459),retrieveres(9460),retrieveres(9461),retrieveres(9462),retrieveres(9463),retrieveres(9464),retrieveres(9465),retrieveres(8981),retrieveres(8982),retrieveres(8983),retrieveres(8984),retrieveres(8528),retrieveres(9466),retrieveres(8985),retrieveres(8986)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[10],transarray[10],transarray[3],transarray[26],transarray[26],transarray[5],NULL,NULL,transarray[1],NULL,transarray[2],NULL,NULL,transarray[1],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,transarray[2],NULL,NULL,transarray[28],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[19],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[2],transarray[26],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[1],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[11],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[29],transarray[16],transarray[29],transarray[29],transarray[29]},NULL,142);
	fastcopy(bra2_37__ket0_0term->data,bra2_37__ket0_0,bra2_37__ket0_0term->size);
	freearr(bra2_37__ket0_0term);
	queueremoval(8868);
	queueremoval(8751);
	queueremoval(8321);
	queueremoval(9432);
	queueremoval(8813);
	queueremoval(8315);
	queueremoval(8435);
	queueremoval(8808);
	queueremoval(9808);
	queueremoval(8249);
	queueremoval(8629);
	queueremoval(9533);
	queueremoval(9757);
	queueremoval(9125);
	queueremoval(8258);
	queueremoval(8294);
	queueremoval(9535);
	queueremoval(9760);
	queueremoval(9943);
	queueremoval(9944);
	queueremoval(9568);
	queueremoval(9799);
	queueremoval(9537);
	queueremoval(9762);
	queueremoval(8522);
	queueremoval(8332);
	queueremoval(8382);
	queueremoval(8646);
	queueremoval(8647);
	queueremoval(9733);
	queueremoval(8648);
	queueremoval(8649);
	queueremoval(9554);
	queueremoval(8650);
	queueremoval(8637);
	queueremoval(9555);
	queueremoval(8391);
	queueremoval(8742);
	queueremoval(9823);
	queueremoval(9824);
	queueremoval(8744);
	queueremoval(9825);
	queueremoval(9826);
	queueremoval(8723);
	queueremoval(9827);
	queueremoval(8737);
	queueremoval(9433);
	queueremoval(9434);
	queueremoval(9435);
	queueremoval(9436);
	queueremoval(9437);
	queueremoval(9438);
	queueremoval(8225);
	queueremoval(9945);
	queueremoval(8217);
	queueremoval(8651);
	queueremoval(8652);
	queueremoval(9734);
	queueremoval(8354);
	queueremoval(8355);
	queueremoval(9038);
	queueremoval(8356);
	queueremoval(8365);
	queueremoval(8634);
	queueremoval(8223);
	queueremoval(8746);
	queueremoval(9828);
	queueremoval(9829);
	queueremoval(8515);
	queueremoval(9131);
	queueremoval(9118);
	queueremoval(8532);
	queueremoval(8561);
	queueremoval(8706);
	queueremoval(8707);
	queueremoval(9439);
	queueremoval(9440);
	queueremoval(9441);
	queueremoval(9442);
	queueremoval(9443);
	queueremoval(9444);
	queueremoval(9445);
	queueremoval(9446);
	queueremoval(9447);
	queueremoval(8555);
	queueremoval(9448);
	queueremoval(9449);
	queueremoval(8975);
	queueremoval(8976);
	queueremoval(8977);
	queueremoval(8978);
	queueremoval(8209);
	queueremoval(8350);
	queueremoval(8239);
	queueremoval(8661);
	queueremoval(8662);
	queueremoval(9735);
	queueremoval(8404);
	queueremoval(8372);
	queueremoval(9035);
	queueremoval(8376);
	queueremoval(8451);
	queueremoval(8550);
	queueremoval(8979);
	queueremoval(8270);
	queueremoval(8748);
	queueremoval(9830);
	queueremoval(9736);
	queueremoval(8516);
	queueremoval(9132);
	queueremoval(9036);
	queueremoval(8502);
	queueremoval(8419);
	queueremoval(8980);
	queueremoval(8705);
	queueremoval(8708);
	queueremoval(9450);
	queueremoval(9451);
	queueremoval(9452);
	queueremoval(9453);
	queueremoval(9454);
	queueremoval(9455);
	queueremoval(9456);
	queueremoval(9457);
	queueremoval(9458);
	queueremoval(8538);
	queueremoval(8539);
	queueremoval(9459);
	queueremoval(9460);
	queueremoval(9461);
	queueremoval(9462);
	queueremoval(9463);
	queueremoval(9464);
	queueremoval(9465);
	queueremoval(8981);
	queueremoval(8982);
	queueremoval(8983);
	queueremoval(8984);
	queueremoval(8528);
	queueremoval(9466);
	queueremoval(8985);
	queueremoval(8986);
	struct doublearray *bra2_4__ket0_0term=multisum((struct doublearray *[]) {retrieveres(9097),retrieveres(8336),retrieveres(9467),retrieveres(8340),retrieveres(8576),retrieveres(8579),retrieveres(8304),retrieveres(8307),retrieveres(9946),retrieveres(8242),retrieveres(8245),retrieveres(9947),retrieveres(9948),retrieveres(8653),retrieveres(8657),retrieveres(8713),retrieveres(8442),retrieveres(9053),retrieveres(9076),retrieveres(9082),retrieveres(9054),retrieveres(9077),retrieveres(9087),retrieveres(9055),retrieveres(9030),retrieveres(9081),retrieveres(8415),retrieveres(8883),retrieveres(8869),retrieveres(8870),retrieveres(8884),retrieveres(8871),retrieveres(8872),retrieveres(8856),retrieveres(8873),retrieveres(8857),retrieveres(8740),retrieveres(8320),retrieveres(8323),retrieveres(8264),retrieveres(9066),retrieveres(9090),retrieveres(9088),retrieveres(8525),retrieveres(8496),retrieveres(8603),retrieveres(8473),retrieveres(8406),retrieveres(8548),retrieveres(8234),retrieveres(8890),retrieveres(8874),retrieveres(8887),retrieveres(8631),retrieveres(8541),retrieveres(8514),retrieveres(8565),retrieveres(8484),retrieveres(8448),retrieveres(9644),retrieveres(9614),retrieveres(9634),retrieveres(9608),retrieveres(9697),retrieveres(9699),retrieveres(9582),retrieveres(9576),retrieveres(9701),retrieveres(9703),retrieveres(9539),retrieveres(9538),retrieveres(9028),retrieveres(9027),retrieveres(8466),retrieveres(8987),retrieveres(8988),retrieveres(8989),retrieveres(8990),retrieveres(8317),retrieveres(8327),retrieveres(8277),retrieveres(9069),retrieveres(9089),retrieveres(8469),retrieveres(8586),retrieveres(8417),retrieveres(8492),retrieveres(8237),retrieveres(8889),retrieveres(8875),retrieveres(8566),retrieveres(8397),retrieveres(8509),retrieveres(8371),retrieveres(9646),retrieveres(9648),retrieveres(9636),retrieveres(9638),retrieveres(9705),retrieveres(9707),retrieveres(9584),retrieveres(9578),retrieveres(9709),retrieveres(9711),retrieveres(9540),retrieveres(9531),retrieveres(9029),retrieveres(9026),retrieveres(9616),retrieveres(9622),retrieveres(9713),retrieveres(9715),retrieveres(9618),retrieveres(9624),retrieveres(9620),retrieveres(9626),retrieveres(9717),retrieveres(9719),retrieveres(9207),retrieveres(9192),retrieveres(9208),retrieveres(9193),retrieveres(9191),retrieveres(9189),retrieveres(9468),retrieveres(9469),retrieveres(9795),retrieveres(9797),retrieveres(9580),retrieveres(9570),retrieveres(9721),retrieveres(9723),retrieveres(9178),retrieveres(9176),retrieveres(9179),retrieveres(9177),retrieveres(9470),retrieveres(9471),retrieveres(9748),retrieveres(9750),retrieveres(9105),retrieveres(9107),retrieveres(9752),retrieveres(9754),retrieveres(9109),retrieveres(9111),retrieveres(9113),retrieveres(9115),retrieveres(9542),retrieveres(9541),retrieveres(9949),retrieveres(9950),retrieveres(8991),retrieveres(8992),retrieveres(8993),retrieveres(8994),retrieveres(8995),retrieveres(8996),retrieveres(8471),retrieveres(8997),retrieveres(8998)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[26],transarray[26],transarray[5],NULL,transarray[1],NULL,NULL,transarray[1],transarray[2],transarray[2],NULL,NULL,transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[16],transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[16],transarray[29],transarray[29],transarray[4],transarray[4],transarray[28],transarray[4],transarray[10],transarray[27],transarray[6],transarray[27],transarray[6],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[13],transarray[7],transarray[13],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[29],transarray[29],transarray[29],transarray[4],transarray[4],transarray[4],transarray[16],transarray[29],transarray[4]},NULL,161);
	fastcopy(bra2_4__ket0_0term->data,bra2_4__ket0_0,bra2_4__ket0_0term->size);
	freearr(bra2_4__ket0_0term);
	queueremoval(9097);
	queueremoval(8336);
	queueremoval(9467);
	queueremoval(8340);
	queueremoval(8576);
	queueremoval(8579);
	queueremoval(8304);
	queueremoval(8307);
	queueremoval(9946);
	queueremoval(8242);
	queueremoval(8245);
	queueremoval(9947);
	queueremoval(9948);
	queueremoval(8653);
	queueremoval(8657);
	queueremoval(8713);
	queueremoval(8442);
	queueremoval(9053);
	queueremoval(9076);
	queueremoval(9082);
	queueremoval(9054);
	queueremoval(9077);
	queueremoval(9087);
	queueremoval(9055);
	queueremoval(9030);
	queueremoval(9081);
	queueremoval(8415);
	queueremoval(8883);
	queueremoval(8869);
	queueremoval(8870);
	queueremoval(8884);
	queueremoval(8871);
	queueremoval(8872);
	queueremoval(8856);
	queueremoval(8873);
	queueremoval(8857);
	queueremoval(8740);
	queueremoval(8320);
	queueremoval(8323);
	queueremoval(8264);
	queueremoval(9066);
	queueremoval(9090);
	queueremoval(9088);
	queueremoval(8525);
	queueremoval(8496);
	queueremoval(8603);
	queueremoval(8473);
	queueremoval(8406);
	queueremoval(8548);
	queueremoval(8234);
	queueremoval(8890);
	queueremoval(8874);
	queueremoval(8887);
	queueremoval(8631);
	queueremoval(8541);
	queueremoval(8514);
	queueremoval(8565);
	queueremoval(8484);
	queueremoval(8448);
	queueremoval(9644);
	queueremoval(9614);
	queueremoval(9634);
	queueremoval(9608);
	queueremoval(9697);
	queueremoval(9699);
	queueremoval(9582);
	queueremoval(9576);
	queueremoval(9701);
	queueremoval(9703);
	queueremoval(9539);
	queueremoval(9538);
	queueremoval(9028);
	queueremoval(9027);
	queueremoval(8466);
	queueremoval(8987);
	queueremoval(8988);
	queueremoval(8989);
	queueremoval(8990);
	queueremoval(8317);
	queueremoval(8327);
	queueremoval(8277);
	queueremoval(9069);
	queueremoval(9089);
	queueremoval(8469);
	queueremoval(8586);
	queueremoval(8417);
	queueremoval(8492);
	queueremoval(8237);
	queueremoval(8889);
	queueremoval(8875);
	queueremoval(8566);
	queueremoval(8397);
	queueremoval(8509);
	queueremoval(8371);
	queueremoval(9646);
	queueremoval(9648);
	queueremoval(9636);
	queueremoval(9638);
	queueremoval(9705);
	queueremoval(9707);
	queueremoval(9584);
	queueremoval(9578);
	queueremoval(9709);
	queueremoval(9711);
	queueremoval(9540);
	queueremoval(9531);
	queueremoval(9029);
	queueremoval(9026);
	queueremoval(9616);
	queueremoval(9622);
	queueremoval(9713);
	queueremoval(9715);
	queueremoval(9618);
	queueremoval(9624);
	queueremoval(9620);
	queueremoval(9626);
	queueremoval(9717);
	queueremoval(9719);
	queueremoval(9207);
	queueremoval(9192);
	queueremoval(9208);
	queueremoval(9193);
	queueremoval(9191);
	queueremoval(9189);
	queueremoval(9468);
	queueremoval(9469);
	queueremoval(9795);
	queueremoval(9797);
	queueremoval(9580);
	queueremoval(9570);
	queueremoval(9721);
	queueremoval(9723);
	queueremoval(9178);
	queueremoval(9176);
	queueremoval(9179);
	queueremoval(9177);
	queueremoval(9470);
	queueremoval(9471);
	queueremoval(9748);
	queueremoval(9750);
	queueremoval(9105);
	queueremoval(9107);
	queueremoval(9752);
	queueremoval(9754);
	queueremoval(9109);
	queueremoval(9111);
	queueremoval(9113);
	queueremoval(9115);
	queueremoval(9542);
	queueremoval(9541);
	queueremoval(9949);
	queueremoval(9950);
	queueremoval(8991);
	queueremoval(8992);
	queueremoval(8993);
	queueremoval(8994);
	queueremoval(8995);
	queueremoval(8996);
	queueremoval(8471);
	queueremoval(8997);
	queueremoval(8998);
	struct doublearray *bra2_40__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8999),retrieveres(8208),retrieveres(9472),retrieveres(8212),retrieveres(8577),retrieveres(8580),retrieveres(8305),retrieveres(8308),retrieveres(9951),retrieveres(8243),retrieveres(8246),retrieveres(9952),retrieveres(9953),retrieveres(8553),retrieveres(8655),retrieveres(8709),retrieveres(8383),retrieveres(8876),retrieveres(8885),retrieveres(8877),retrieveres(8878),retrieveres(8859),retrieveres(8886),retrieveres(8879),retrieveres(8858),retrieveres(8893),retrieveres(8392),retrieveres(9073),retrieveres(9057),retrieveres(9059),retrieveres(9075),retrieveres(9061),retrieveres(9063),retrieveres(9032),retrieveres(9065),retrieveres(9034),retrieveres(8738),retrieveres(8326),retrieveres(8331),retrieveres(8218),retrieveres(8880),retrieveres(8894),retrieveres(8888),retrieveres(8513),retrieveres(8449),retrieveres(8632),retrieveres(8398),retrieveres(8367),retrieveres(8567),retrieveres(8224),retrieveres(9086),retrieveres(9068),retrieveres(9080),retrieveres(8597),retrieveres(8488),retrieveres(8489),retrieveres(8585),retrieveres(8377),retrieveres(8408),retrieveres(9174),retrieveres(9165),retrieveres(9175),retrieveres(9166),retrieveres(9473),retrieveres(9474),retrieveres(9182),retrieveres(9169),retrieveres(9475),retrieveres(9476),retrieveres(9557),retrieveres(9556),retrieveres(9040),retrieveres(9039),retrieveres(8556),retrieveres(9000),retrieveres(9001),retrieveres(9002),retrieveres(9003),retrieveres(8309),retrieveres(8310),retrieveres(8240),retrieveres(8881),retrieveres(8891),retrieveres(8892),retrieveres(8485),retrieveres(8450),retrieveres(8593),retrieveres(8399),retrieveres(8368),retrieveres(8551),retrieveres(9004),retrieveres(8271),retrieveres(9084),retrieveres(9071),retrieveres(8895),retrieveres(8583),retrieveres(8456),retrieveres(8486),retrieveres(8510),retrieveres(8378),retrieveres(8393),retrieveres(9005),retrieveres(9170),retrieveres(9172),retrieveres(9171),retrieveres(9173),retrieveres(9477),retrieveres(9478),retrieveres(9181),retrieveres(9180),retrieveres(9479),retrieveres(9480),retrieveres(9558),retrieveres(9553),retrieveres(9041),retrieveres(9037),retrieveres(9159),retrieveres(9162),retrieveres(9481),retrieveres(9482),retrieveres(9160),retrieveres(9163),retrieveres(9161),retrieveres(9164),retrieveres(9483),retrieveres(9484),retrieveres(9562),retrieveres(9559),retrieveres(9168),retrieveres(9167),retrieveres(9485),retrieveres(9486),retrieveres(9563),retrieveres(9560),retrieveres(9045),retrieveres(9042),retrieveres(9564),retrieveres(9561),retrieveres(9046),retrieveres(9043),retrieveres(9047),retrieveres(9044),retrieveres(9954),retrieveres(9955),retrieveres(9006),retrieveres(9007),retrieveres(9008),retrieveres(9009),retrieveres(9010),retrieveres(9011),retrieveres(8529),retrieveres(9012),retrieveres(9013)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[26],transarray[26],transarray[5],NULL,transarray[1],NULL,NULL,transarray[1],transarray[2],transarray[2],NULL,NULL,transarray[28],transarray[4],transarray[15],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[16],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[3],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[16],transarray[29],transarray[29],transarray[4],transarray[4],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[27],transarray[27],transarray[6],transarray[2],transarray[26],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[13],transarray[7],transarray[7],transarray[1],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[11],transarray[16],transarray[20],transarray[19],transarray[11],transarray[16],transarray[11],transarray[16],transarray[20],transarray[19],transarray[29],transarray[29],transarray[29],transarray[4],transarray[4],transarray[4],transarray[16],transarray[29],transarray[4]},NULL,153);
	fastcopy(bra2_40__ket0_0term->data,bra2_40__ket0_0,bra2_40__ket0_0term->size);
	freearr(bra2_40__ket0_0term);
	queueremoval(8999);
	queueremoval(8208);
	queueremoval(9472);
	queueremoval(8212);
	queueremoval(8577);
	queueremoval(8580);
	queueremoval(8305);
	queueremoval(8308);
	queueremoval(9951);
	queueremoval(8243);
	queueremoval(8246);
	queueremoval(9952);
	queueremoval(9953);
	queueremoval(8553);
	queueremoval(8655);
	queueremoval(8709);
	queueremoval(8383);
	queueremoval(8876);
	queueremoval(8885);
	queueremoval(8877);
	queueremoval(8878);
	queueremoval(8859);
	queueremoval(8886);
	queueremoval(8879);
	queueremoval(8858);
	queueremoval(8893);
	queueremoval(8392);
	queueremoval(9073);
	queueremoval(9057);
	queueremoval(9059);
	queueremoval(9075);
	queueremoval(9061);
	queueremoval(9063);
	queueremoval(9032);
	queueremoval(9065);
	queueremoval(9034);
	queueremoval(8738);
	queueremoval(8326);
	queueremoval(8331);
	queueremoval(8218);
	queueremoval(8880);
	queueremoval(8894);
	queueremoval(8888);
	queueremoval(8513);
	queueremoval(8449);
	queueremoval(8632);
	queueremoval(8398);
	queueremoval(8367);
	queueremoval(8567);
	queueremoval(8224);
	queueremoval(9086);
	queueremoval(9068);
	queueremoval(9080);
	queueremoval(8597);
	queueremoval(8488);
	queueremoval(8489);
	queueremoval(8585);
	queueremoval(8377);
	queueremoval(8408);
	queueremoval(9174);
	queueremoval(9165);
	queueremoval(9175);
	queueremoval(9166);
	queueremoval(9473);
	queueremoval(9474);
	queueremoval(9182);
	queueremoval(9169);
	queueremoval(9475);
	queueremoval(9476);
	queueremoval(9557);
	queueremoval(9556);
	queueremoval(9040);
	queueremoval(9039);
	queueremoval(8556);
	queueremoval(9000);
	queueremoval(9001);
	queueremoval(9002);
	queueremoval(9003);
	queueremoval(8309);
	queueremoval(8310);
	queueremoval(8240);
	queueremoval(8881);
	queueremoval(8891);
	queueremoval(8892);
	queueremoval(8485);
	queueremoval(8450);
	queueremoval(8593);
	queueremoval(8399);
	queueremoval(8368);
	queueremoval(8551);
	queueremoval(9004);
	queueremoval(8271);
	queueremoval(9084);
	queueremoval(9071);
	queueremoval(8895);
	queueremoval(8583);
	queueremoval(8456);
	queueremoval(8486);
	queueremoval(8510);
	queueremoval(8378);
	queueremoval(8393);
	queueremoval(9005);
	queueremoval(9170);
	queueremoval(9172);
	queueremoval(9171);
	queueremoval(9173);
	queueremoval(9477);
	queueremoval(9478);
	queueremoval(9181);
	queueremoval(9180);
	queueremoval(9479);
	queueremoval(9480);
	queueremoval(9558);
	queueremoval(9553);
	queueremoval(9041);
	queueremoval(9037);
	queueremoval(9159);
	queueremoval(9162);
	queueremoval(9481);
	queueremoval(9482);
	queueremoval(9160);
	queueremoval(9163);
	queueremoval(9161);
	queueremoval(9164);
	queueremoval(9483);
	queueremoval(9484);
	queueremoval(9562);
	queueremoval(9559);
	queueremoval(9168);
	queueremoval(9167);
	queueremoval(9485);
	queueremoval(9486);
	queueremoval(9563);
	queueremoval(9560);
	queueremoval(9045);
	queueremoval(9042);
	queueremoval(9564);
	queueremoval(9561);
	queueremoval(9046);
	queueremoval(9043);
	queueremoval(9047);
	queueremoval(9044);
	queueremoval(9954);
	queueremoval(9955);
	queueremoval(9006);
	queueremoval(9007);
	queueremoval(9008);
	queueremoval(9009);
	queueremoval(9010);
	queueremoval(9011);
	queueremoval(8529);
	queueremoval(9012);
	queueremoval(9013);
	struct doublearray *bra2_9__ket0_0term=multisum((struct doublearray *[]) {retrieveres(8334),retrieveres(8281),retrieveres(8215),retrieveres(9078),retrieveres(8337),retrieveres(8436),retrieveres(8428),retrieveres(8750),retrieveres(8291),retrieveres(8287),retrieveres(8703),retrieveres(8714),retrieveres(8559),retrieveres(8259),retrieveres(8253),retrieveres(8704),retrieveres(8711),retrieveres(8537),retrieveres(8542),retrieveres(8476),retrieveres(8443),retrieveres(8685),retrieveres(8676),retrieveres(8729),retrieveres(9487),retrieveres(9488),retrieveres(8688),retrieveres(8679),retrieveres(8731),retrieveres(9489),retrieveres(9490),retrieveres(9491),retrieveres(9492),retrieveres(9493),retrieveres(8691),retrieveres(8727),retrieveres(9494),retrieveres(9495),retrieveres(9496),retrieveres(9497),retrieveres(9498),retrieveres(9499),retrieveres(9500),retrieveres(8809),retrieveres(9840),retrieveres(9813),retrieveres(9814),retrieveres(9841),retrieveres(9815),retrieveres(9816),retrieveres(9837),retrieveres(9817),retrieveres(9809),retrieveres(8770),retrieveres(8849),retrieveres(8265),retrieveres(8694),retrieveres(8682),retrieveres(8733),retrieveres(9501),retrieveres(9502),retrieveres(8421),retrieveres(8423),retrieveres(8545),retrieveres(9503),retrieveres(9504),retrieveres(9505),retrieveres(9014),retrieveres(9015),retrieveres(8364),retrieveres(8458),retrieveres(9506),retrieveres(9507),retrieveres(9508),retrieveres(9509),retrieveres(9510),retrieveres(9511),retrieveres(9512),retrieveres(9016),retrieveres(9017),retrieveres(8630),retrieveres(9857),retrieveres(9819),retrieveres(9820),retrieveres(9139),retrieveres(9127),retrieveres(9119),retrieveres(9143),retrieveres(9128),retrieveres(9845),retrieveres(9843),retrieveres(9117),retrieveres(8338),retrieveres(8339),retrieveres(8278),retrieveres(8697),retrieveres(8725),retrieveres(8735),retrieveres(9513),retrieveres(9514),retrieveres(8424),retrieveres(8490),retrieveres(8546),retrieveres(9515),retrieveres(9516),retrieveres(9517),retrieveres(9018),retrieveres(9019),retrieveres(8386),retrieveres(8462),retrieveres(9518),retrieveres(9519),retrieveres(9520),retrieveres(9020),retrieveres(9021),retrieveres(9022),retrieveres(9023),retrieveres(8296),retrieveres(9846),retrieveres(9822),retrieveres(9135),retrieveres(9130),retrieveres(8564),retrieveres(8477),retrieveres(9848),retrieveres(9839),retrieveres(9854),retrieveres(9859),retrieveres(9856),retrieveres(9861),retrieveres(9956),retrieveres(9957),retrieveres(8534)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[10],transarray[10],transarray[26],transarray[26],transarray[1],NULL,transarray[1],transarray[1],NULL,transarray[1],transarray[1],NULL,transarray[1],NULL,transarray[1],transarray[1],NULL,NULL,NULL,transarray[15],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[27],transarray[6],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[3],transarray[26],transarray[3],transarray[3],transarray[26],transarray[3],transarray[3],transarray[26],transarray[3],transarray[19],transarray[14],transarray[8],transarray[10],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[27],transarray[6],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[3],transarray[26],transarray[3],transarray[3],transarray[26],transarray[3],transarray[3],transarray[26],transarray[3],transarray[20],transarray[19],transarray[19],transarray[28],transarray[4],transarray[10],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[27],transarray[27],transarray[6],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[27],transarray[6],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[3],transarray[26],transarray[3],transarray[26],transarray[3],transarray[13],transarray[7],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[20],transarray[19],transarray[16]},NULL,133);
	fastcopy(bra2_9__ket0_0term->data,bra2_9__ket0_0,bra2_9__ket0_0term->size);
	freearr(bra2_9__ket0_0term);
	queueremoval(8334);
	queueremoval(8281);
	queueremoval(8215);
	queueremoval(9078);
	queueremoval(8337);
	queueremoval(8436);
	queueremoval(8428);
	queueremoval(8750);
	queueremoval(8291);
	queueremoval(8287);
	queueremoval(8703);
	queueremoval(8714);
	queueremoval(8559);
	queueremoval(8259);
	queueremoval(8253);
	queueremoval(8704);
	queueremoval(8711);
	queueremoval(8537);
	queueremoval(8542);
	queueremoval(8476);
	queueremoval(8443);
	queueremoval(8685);
	queueremoval(8676);
	queueremoval(8729);
	queueremoval(9487);
	queueremoval(9488);
	queueremoval(8688);
	queueremoval(8679);
	queueremoval(8731);
	queueremoval(9489);
	queueremoval(9490);
	queueremoval(9491);
	queueremoval(9492);
	queueremoval(9493);
	queueremoval(8691);
	queueremoval(8727);
	queueremoval(9494);
	queueremoval(9495);
	queueremoval(9496);
	queueremoval(9497);
	queueremoval(9498);
	queueremoval(9499);
	queueremoval(9500);
	queueremoval(8809);
	queueremoval(9840);
	queueremoval(9813);
	queueremoval(9814);
	queueremoval(9841);
	queueremoval(9815);
	queueremoval(9816);
	queueremoval(9837);
	queueremoval(9817);
	queueremoval(9809);
	queueremoval(8770);
	queueremoval(8849);
	queueremoval(8265);
	queueremoval(8694);
	queueremoval(8682);
	queueremoval(8733);
	queueremoval(9501);
	queueremoval(9502);
	queueremoval(8421);
	queueremoval(8423);
	queueremoval(8545);
	queueremoval(9503);
	queueremoval(9504);
	queueremoval(9505);
	queueremoval(9014);
	queueremoval(9015);
	queueremoval(8364);
	queueremoval(8458);
	queueremoval(9506);
	queueremoval(9507);
	queueremoval(9508);
	queueremoval(9509);
	queueremoval(9510);
	queueremoval(9511);
	queueremoval(9512);
	queueremoval(9016);
	queueremoval(9017);
	queueremoval(8630);
	queueremoval(9857);
	queueremoval(9819);
	queueremoval(9820);
	queueremoval(9139);
	queueremoval(9127);
	queueremoval(9119);
	queueremoval(9143);
	queueremoval(9128);
	queueremoval(9845);
	queueremoval(9843);
	queueremoval(9117);
	queueremoval(8338);
	queueremoval(8339);
	queueremoval(8278);
	queueremoval(8697);
	queueremoval(8725);
	queueremoval(8735);
	queueremoval(9513);
	queueremoval(9514);
	queueremoval(8424);
	queueremoval(8490);
	queueremoval(8546);
	queueremoval(9515);
	queueremoval(9516);
	queueremoval(9517);
	queueremoval(9018);
	queueremoval(9019);
	queueremoval(8386);
	queueremoval(8462);
	queueremoval(9518);
	queueremoval(9519);
	queueremoval(9520);
	queueremoval(9020);
	queueremoval(9021);
	queueremoval(9022);
	queueremoval(9023);
	queueremoval(8296);
	queueremoval(9846);
	queueremoval(9822);
	queueremoval(9135);
	queueremoval(9130);
	queueremoval(8564);
	queueremoval(8477);
	queueremoval(9848);
	queueremoval(9839);
	queueremoval(9854);
	queueremoval(9859);
	queueremoval(9856);
	queueremoval(9861);
	queueremoval(9956);
	queueremoval(9957);
	queueremoval(8534);
}
