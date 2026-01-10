#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual4(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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
	struct doublearray *gacccc=*hams++;
	struct doublearray *gacccp=*hams++;
	struct doublearray *gacccu=*hams++;
	struct doublearray *gacccw=*hams++;
	struct doublearray *gacchc=*hams++;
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
	struct doublearray *gachcc=*hams++;
	struct doublearray *gachcp=*hams++;
	struct doublearray *gachcu=*hams++;
	struct doublearray *gachcw=*hams++;
	struct doublearray *gachhc=*hams++;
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
	struct doublearray *gacpcc=*hams++;
	struct doublearray *gacpcp=*hams++;
	struct doublearray *gacphc=*hams++;
	struct doublearray *gacphp=*hams++;
	struct doublearray *gacucc=*hams++;
	struct doublearray *gacucp=*hams++;
	struct doublearray *gacucu=*hams++;
	struct doublearray *gacucw=*hams++;
	struct doublearray *gacuhc=*hams++;
	struct doublearray *gacuhp=*hams++;
	struct doublearray *gacuhu=*hams++;
	struct doublearray *gacuhw=*hams++;
	struct doublearray *gacupu=*hams++;
	struct doublearray *gacupw=*hams++;
	struct doublearray *gacuup=*hams++;
	struct doublearray *gacuuu=*hams++;
	struct doublearray *gacuuw=*hams++;
	struct doublearray *gacuwp=*hams++;
	struct doublearray *gacuwu=*hams++;
	struct doublearray *gacuww=*hams++;
	struct doublearray *gacxcc=*hams++;
	struct doublearray *gacxcp=*hams++;
	struct doublearray *gacxcu=*hams++;
	struct doublearray *gacxcw=*hams++;
	struct doublearray *gacxhc=*hams++;
	struct doublearray *gacxhp=*hams++;
	struct doublearray *gacxhu=*hams++;
	struct doublearray *gacxhw=*hams++;
	struct doublearray *gacxwp=*hams++;
	struct doublearray *gacxwu=*hams++;
	struct doublearray *gacxww=*hams++;
	struct doublearray *gahccc=*hams++;
	struct doublearray *gahccp=*hams++;
	struct doublearray *gahccu=*hams++;
	struct doublearray *gahccw=*hams++;
	struct doublearray *gahchc=*hams++;
	struct doublearray *gahchp=*hams++;
	struct doublearray *gahchu=*hams++;
	struct doublearray *gahchw=*hams++;
	struct doublearray *gahcpc=*hams++;
	struct doublearray *gahcph=*hams++;
	struct doublearray *gahcuc=*hams++;
	struct doublearray *gahcuh=*hams++;
	struct doublearray *gahcww=*hams++;
	struct doublearray *gahpcc=*hams++;
	struct doublearray *gahpcp=*hams++;
	struct doublearray *gahphc=*hams++;
	struct doublearray *gahphp=*hams++;
	struct doublearray *gahucc=*hams++;
	struct doublearray *gahucp=*hams++;
	struct doublearray *gahucu=*hams++;
	struct doublearray *gahuhc=*hams++;
	struct doublearray *gahuhp=*hams++;
	struct doublearray *gahuhu=*hams++;
	struct doublearray *gahupu=*hams++;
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
	struct doublearray *gapccw=*hams++;
	struct doublearray *gapchp=*hams++;
	struct doublearray *gapchu=*hams++;
	struct doublearray *gapchw=*hams++;
	struct doublearray *gapcpu=*hams++;
	struct doublearray *gapcpw=*hams++;
	struct doublearray *gapcup=*hams++;
	struct doublearray *gapcuu=*hams++;
	struct doublearray *gapcuw=*hams++;
	struct doublearray *gapcwp=*hams++;
	struct doublearray *gapcwu=*hams++;
	struct doublearray *gapcww=*hams++;
	struct doublearray *gaphcp=*hams++;
	struct doublearray *gaphcu=*hams++;
	struct doublearray *gaphcw=*hams++;
	struct doublearray *gaphhp=*hams++;
	struct doublearray *gaphhu=*hams++;
	struct doublearray *gaphhw=*hams++;
	struct doublearray *gaphpu=*hams++;
	struct doublearray *gaphpw=*hams++;
	struct doublearray *gaphup=*hams++;
	struct doublearray *gaphuu=*hams++;
	struct doublearray *gaphuw=*hams++;
	struct doublearray *gaphwp=*hams++;
	struct doublearray *gaphwu=*hams++;
	struct doublearray *gaphww=*hams++;
	struct doublearray *gapucp=*hams++;
	struct doublearray *gapucu=*hams++;
	struct doublearray *gapuhp=*hams++;
	struct doublearray *gapuhu=*hams++;
	struct doublearray *gapupu=*hams++;
	struct doublearray *gapupw=*hams++;
	struct doublearray *gapuup=*hams++;
	struct doublearray *gapuuu=*hams++;
	struct doublearray *gapuuw=*hams++;
	struct doublearray *gapuwu=*hams++;
	struct doublearray *gapxcu=*hams++;
	struct doublearray *gapxhu=*hams++;
	struct doublearray *gapxpu=*hams++;
	struct doublearray *gapxpw=*hams++;
	struct doublearray *gapxup=*hams++;
	struct doublearray *gapxuu=*hams++;
	struct doublearray *gapxuw=*hams++;
	struct doublearray *gapxwp=*hams++;
	struct doublearray *gapxwu=*hams++;
	struct doublearray *gauccp=*hams++;
	struct doublearray *gauccu=*hams++;
	struct doublearray *gauccw=*hams++;
	struct doublearray *gauchp=*hams++;
	struct doublearray *gauchu=*hams++;
	struct doublearray *gauchw=*hams++;
	struct doublearray *gaucpu=*hams++;
	struct doublearray *gaucpw=*hams++;
	struct doublearray *gaucup=*hams++;
	struct doublearray *gaucuu=*hams++;
	struct doublearray *gaucuw=*hams++;
	struct doublearray *gaucwp=*hams++;
	struct doublearray *gaucwu=*hams++;
	struct doublearray *gaucww=*hams++;
	struct doublearray *gauhcp=*hams++;
	struct doublearray *gauhcu=*hams++;
	struct doublearray *gauhcw=*hams++;
	struct doublearray *gauhhp=*hams++;
	struct doublearray *gauhhu=*hams++;
	struct doublearray *gauhhw=*hams++;
	struct doublearray *gauhpu=*hams++;
	struct doublearray *gauhpw=*hams++;
	struct doublearray *gauhup=*hams++;
	struct doublearray *gauhuu=*hams++;
	struct doublearray *gauhuw=*hams++;
	struct doublearray *gauhwp=*hams++;
	struct doublearray *gauhwu=*hams++;
	struct doublearray *gauhww=*hams++;
	struct doublearray *gauucp=*hams++;
	struct doublearray *gauucu=*hams++;
	struct doublearray *gauuhp=*hams++;
	struct doublearray *gauuhu=*hams++;
	struct doublearray *gauupu=*hams++;
	struct doublearray *gauupw=*hams++;
	struct doublearray *gauuuu=*hams++;
	struct doublearray *gauuuw=*hams++;
	struct doublearray *gauuwu=*hams++;
	struct doublearray *gauxcu=*hams++;
	struct doublearray *gauxhu=*hams++;
	struct doublearray *gauxpu=*hams++;
	struct doublearray *gauxpw=*hams++;
	struct doublearray *gauxup=*hams++;
	struct doublearray *gauxuu=*hams++;
	struct doublearray *gauxuw=*hams++;
	struct doublearray *gauxwp=*hams++;
	struct doublearray *gauxwu=*hams++;
	struct doublearray *gaxccc=*hams++;
	struct doublearray *gaxccp=*hams++;
	struct doublearray *gaxccu=*hams++;
	struct doublearray *gaxccw=*hams++;
	struct doublearray *gaxchc=*hams++;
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
	struct doublearray *gaxhcc=*hams++;
	struct doublearray *gaxhcp=*hams++;
	struct doublearray *gaxhcu=*hams++;
	struct doublearray *gaxhcw=*hams++;
	struct doublearray *gaxhhc=*hams++;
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
	struct doublearray *gaxpcp=*hams++;
	struct doublearray *gaxpcu=*hams++;
	struct doublearray *gaxphp=*hams++;
	struct doublearray *gaxphu=*hams++;
	struct doublearray *gaxppu=*hams++;
	struct doublearray *gaxppw=*hams++;
	struct doublearray *gaxucp=*hams++;
	struct doublearray *gaxucu=*hams++;
	struct doublearray *gaxuhp=*hams++;
	struct doublearray *gaxuhu=*hams++;
	struct doublearray *gaxupu=*hams++;
	struct doublearray *gaxupw=*hams++;
	struct doublearray *gaxuup=*hams++;
	struct doublearray *gaxuuu=*hams++;
	struct doublearray *gaxuuw=*hams++;
	struct doublearray *gaxuwp=*hams++;
	struct doublearray *gaxuwu=*hams++;
	struct doublearray *gaxxcp=*hams++;
	struct doublearray *gaxxcu=*hams++;
	struct doublearray *gaxxhp=*hams++;
	struct doublearray *gaxxhu=*hams++;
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
	struct doublearray *ghpuh=*hams++;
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
	struct doublearray *ghuuh=*hams++;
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
	struct doublearray *fxw=*hams++;
	struct doublearray *gaxxww=*hams++;
	struct doublearray *gxxww=*hams++;
	struct doublearray *fpc=*hams++;
	struct doublearray *fph=*hams++;
	struct doublearray *fpw=*hams++;
	struct doublearray *fuc=*hams++;
	struct doublearray *fuh=*hams++;
	struct doublearray *fuw=*hams++;
	struct doublearray *fxc=*hams++;
	struct doublearray *fxh=*hams++;
	struct doublearray *gaccwc=*hams++;
	struct doublearray *gaccwh=*hams++;
	struct doublearray *gacxpc=*hams++;
	struct doublearray *gacxph=*hams++;
	struct doublearray *gacxuc=*hams++;
	struct doublearray *gacxuh=*hams++;
	struct doublearray *gacxwc=*hams++;
	struct doublearray *gacxwh=*hams++;
	struct doublearray *gahcwc=*hams++;
	struct doublearray *gahcwh=*hams++;
	struct doublearray *gahxcc=*hams++;
	struct doublearray *gahxhc=*hams++;
	struct doublearray *gahxpc=*hams++;
	struct doublearray *gahxph=*hams++;
	struct doublearray *gahxuc=*hams++;
	struct doublearray *gahxuh=*hams++;
	struct doublearray *gahxwc=*hams++;
	struct doublearray *gahxwh=*hams++;
	struct doublearray *gapucw=*hams++;
	struct doublearray *gapuhw=*hams++;
	struct doublearray *gapuww=*hams++;
	struct doublearray *gapxcp=*hams++;
	struct doublearray *gapxcw=*hams++;
	struct doublearray *gapxhp=*hams++;
	struct doublearray *gapxhw=*hams++;
	struct doublearray *gapxww=*hams++;
	struct doublearray *gauucw=*hams++;
	struct doublearray *gauuhw=*hams++;
	struct doublearray *gauuww=*hams++;
	struct doublearray *gauxcp=*hams++;
	struct doublearray *gauxcw=*hams++;
	struct doublearray *gauxhp=*hams++;
	struct doublearray *gauxhw=*hams++;
	struct doublearray *gauxww=*hams++;
	struct doublearray *gaxpcc=*hams++;
	struct doublearray *gaxpcw=*hams++;
	struct doublearray *gaxphc=*hams++;
	struct doublearray *gaxphw=*hams++;
	struct doublearray *gaxucc=*hams++;
	struct doublearray *gaxucw=*hams++;
	struct doublearray *gaxuhc=*hams++;
	struct doublearray *gaxuhw=*hams++;
	struct doublearray *gaxuww=*hams++;
	struct doublearray *gaxxcc=*hams++;
	struct doublearray *gaxxcw=*hams++;
	struct doublearray *gaxxhc=*hams++;
	struct doublearray *gaxxhw=*hams++;
	struct doublearray *gaxxpc=*hams++;
	struct doublearray *gaxxph=*hams++;
	struct doublearray *gaxxuc=*hams++;
	struct doublearray *gaxxuh=*hams++;
	struct doublearray *gaxxwc=*hams++;
	struct doublearray *gaxxwh=*hams++;
	struct doublearray *ghpwc=*hams++;
	struct doublearray *ghuwc=*hams++;
	struct doublearray *ghuwh=*hams++;
	struct doublearray *ghxcc=*hams++;
	struct doublearray *ghxch=*hams++;
	struct doublearray *ghxhc=*hams++;
	struct doublearray *ghxhh=*hams++;
	struct doublearray *gpcwc=*hams++;
	struct doublearray *gpcwh=*hams++;
	struct doublearray *gphwc=*hams++;
	struct doublearray *gphwh=*hams++;
	struct doublearray *gppcc=*hams++;
	struct doublearray *gppcw=*hams++;
	struct doublearray *gpphc=*hams++;
	struct doublearray *gpphh=*hams++;
	struct doublearray *gpphw=*hams++;
	struct doublearray *gppwp=*hams++;
	struct doublearray *gppww=*hams++;
	struct doublearray *gpucc=*hams++;
	struct doublearray *gpucw=*hams++;
	struct doublearray *gpuhc=*hams++;
	struct doublearray *gpuhh=*hams++;
	struct doublearray *gpuhw=*hams++;
	struct doublearray *gpuwp=*hams++;
	struct doublearray *gpuww=*hams++;
	struct doublearray *gpxcp=*hams++;
	struct doublearray *gpxcw=*hams++;
	struct doublearray *gpxhp=*hams++;
	struct doublearray *gpxhw=*hams++;
	struct doublearray *gpxpc=*hams++;
	struct doublearray *gpxph=*hams++;
	struct doublearray *gpxuc=*hams++;
	struct doublearray *gpxuh=*hams++;
	struct doublearray *gpxwc=*hams++;
	struct doublearray *gpxwh=*hams++;
	struct doublearray *gpxww=*hams++;
	struct doublearray *gucwc=*hams++;
	struct doublearray *gucwh=*hams++;
	struct doublearray *guhwc=*hams++;
	struct doublearray *guhwh=*hams++;
	struct doublearray *gupcw=*hams++;
	struct doublearray *guphc=*hams++;
	struct doublearray *guphw=*hams++;
	struct doublearray *gupwp=*hams++;
	struct doublearray *gupww=*hams++;
	struct doublearray *guucw=*hams++;
	struct doublearray *guuhc=*hams++;
	struct doublearray *guuhh=*hams++;
	struct doublearray *guuhw=*hams++;
	struct doublearray *guuwp=*hams++;
	struct doublearray *guuww=*hams++;
	struct doublearray *guxcp=*hams++;
	struct doublearray *guxcw=*hams++;
	struct doublearray *guxhp=*hams++;
	struct doublearray *guxhw=*hams++;
	struct doublearray *guxpc=*hams++;
	struct doublearray *guxph=*hams++;
	struct doublearray *guxuc=*hams++;
	struct doublearray *guxuh=*hams++;
	struct doublearray *guxwc=*hams++;
	struct doublearray *guxwh=*hams++;
	struct doublearray *guxww=*hams++;
	struct doublearray *gxpcc=*hams++;
	struct doublearray *gxpch=*hams++;
	struct doublearray *gxpcw=*hams++;
	struct doublearray *gxphc=*hams++;
	struct doublearray *gxphh=*hams++;
	struct doublearray *gxphw=*hams++;
	struct doublearray *gxpwc=*hams++;
	struct doublearray *gxpwh=*hams++;
	struct doublearray *gxpww=*hams++;
	struct doublearray *gxucc=*hams++;
	struct doublearray *gxuch=*hams++;
	struct doublearray *gxucw=*hams++;
	struct doublearray *gxuhc=*hams++;
	struct doublearray *gxuhh=*hams++;
	struct doublearray *gxuhw=*hams++;
	struct doublearray *gxuwc=*hams++;
	struct doublearray *gxuwh=*hams++;
	struct doublearray *gxuww=*hams++;
	struct doublearray *gxxcc=*hams++;
	struct doublearray *gxxch=*hams++;
	struct doublearray *gxxcw=*hams++;
	struct doublearray *gxxhc=*hams++;
	struct doublearray *gxxhh=*hams++;
	struct doublearray *gxxhw=*hams++;
	struct doublearray *gxxwc=*hams++;
	struct doublearray *gxxwh=*hams++;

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
	struct doublearray *t3_0=*T++;
	struct doublearray *t3_2=*T++;
	struct doublearray *t3_5=*T++;
	struct doublearray *t3_18=*T++;
	struct doublearray *t3_24=*T++;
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
	struct doublearray *t3_1=*T++;
	struct doublearray *t3_10=*T++;
	struct doublearray *t3_11=*T++;
	struct doublearray *t3_12=*T++;
	struct doublearray *t3_13=*T++;
	struct doublearray *t3_14=*T++;
	struct doublearray *t3_15=*T++;
	struct doublearray *t3_16=*T++;
	struct doublearray *t3_17=*T++;
	struct doublearray *t3_19=*T++;
	struct doublearray *t3_20=*T++;
	struct doublearray *t3_21=*T++;
	struct doublearray *t3_22=*T++;
	struct doublearray *t3_23=*T++;
	struct doublearray *t3_25=*T++;
	struct doublearray *t3_26=*T++;
	struct doublearray *t3_27=*T++;
	struct doublearray *t3_28=*T++;
	struct doublearray *t3_29=*T++;
	struct doublearray *t3_3=*T++;
	struct doublearray *t3_30=*T++;
	struct doublearray *t3_31=*T++;
	struct doublearray *t3_4=*T++;
	struct doublearray *t3_6=*T++;
	struct doublearray *t3_7=*T++;
	struct doublearray *t3_8=*T++;
	struct doublearray *t3_9=*T++;

	struct doublearray *t2hat_1=*defT++;
	struct doublearray *t2hat_11=*defT++;
	struct doublearray *t2hat_13=*defT++;
	struct doublearray *t2hat_14=*defT++;
	struct doublearray *t2hat_15=*defT++;
	struct doublearray *t2hat_16=*defT++;
	struct doublearray *t2hat_17=*defT++;
	struct doublearray *t2hat_18=*defT++;
	struct doublearray *t2hat_19=*defT++;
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


	//x1218
	leftlookupandpush(3144,t3_11,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1393)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1393);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1219
	leftlookupandpush(3145,t3_14,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1394)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1394);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1220
	leftlookupandpush(4000,t3_11,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1395)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1395);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1221
	leftlookupandpush(4001,t3_14,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1396)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1396);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1263
	leftlookupandpush(2685,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1421),1,0,0);
	queueremoval(1421);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1264
	leftlookupandpush(4004,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1422),1,0,0);
	queueremoval(1422);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1265
	leftlookupandpush(4005,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1423),1,0,0);
	queueremoval(1423);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1266
	leftlookupandpush(4006,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1424),1,0,0);
	queueremoval(1424);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1267
	leftlookupandpush(3848,t3_4,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcww,retrieveres(1425)},(double []) {0.5,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1425);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1271
	leftlookupandpush(3152,t3_3,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(1426)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1426);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1272
	leftlookupandpush(3153,t3_6,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(1427)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1427);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1273
	leftlookupandpush(3154,t3_7,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(1428)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1428);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1274
	leftlookupandpush(4009,t3_3,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(1429)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1429);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1275
	leftlookupandpush(4010,t3_6,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(1430)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1430);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1276
	leftlookupandpush(4011,t3_7,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(1431)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1431);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1293
	leftlookupandpush(2935,t3_21,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1441),gacxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1441);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1296
	leftlookupandpush(2938,t3_20,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1442),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1442);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1297
	leftlookupandpush(2939,t3_26,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1443),gxcuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1443);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1298
	leftlookupandpush(2940,t3_28,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1444),gcxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1444);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1299
	leftlookupandpush(4015,t3_21,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1445),gacxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1445);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1302
	leftlookupandpush(4016,t3_20,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1446),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1446);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1303
	leftlookupandpush(4017,t3_26,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1447),gxcuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1447);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1304
	leftlookupandpush(4018,t3_28,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1448),gcxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1448);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1305
	leftlookupandpush(2941,t3_19,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1449),gaccwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1449);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1306
	leftlookupandpush(2942,t3_25,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1450),gccwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1450);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1307
	leftlookupandpush(4023,t3_19,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1451),gaccwh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1451);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1308
	leftlookupandpush(4024,t3_25,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1452),gccwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1452);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1663
	pushlhs(arraytranspose(t3_14,transarray[74],NULL),2,1,0);
	pushrhs(retrieveres(1537),0,1,0);
	queueremoval(1537);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1669
	leftlookupandpush(3939,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1539)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1539);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1670
	leftlookupandpush(3940,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1540),2,1,0);
	queueremoval(1540);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1671
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(1541),2,1,0);
	queueremoval(1541);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1672
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(1542),2,1,0);
	queueremoval(1542);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1690
	pushlhs(arraytranspose(t3_7,transarray[74],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(1548)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1548);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1695
	leftlookupandpush(3945,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1550)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1550);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1696
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(1551),2,1,0);
	queueremoval(1551);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1697
	leftlookupandpush(3947,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1552),2,1,0);
	queueremoval(1552);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1698
	leftlookupandpush(3949,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1553)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1553);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1699
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(1554),2,1,0);
	queueremoval(1554);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1700
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(1555),2,1,0);
	queueremoval(1555);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1701
	pushlhs(arraytranspose(t3_26,transarray[113],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1556),gxcph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1556);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1702
	pushlhs(arraytranspose(t3_28,transarray[113],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1557),gcxph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1557);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1703
	pushlhs(arraytranspose(t3_20,transarray[111],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1558),gacxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1558);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1704
	leftlookupandpush(3954,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1559)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1559);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x1705
	leftlookupandpush(3955,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1560),2,1,0);
	queueremoval(1560);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x2007
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(1575)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1575);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2009
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp,retrieveres(1576)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1576);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2038
	leftlookupandpush(4028,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1654)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1654);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2039
	leftlookupandpush(4029,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1655),2,1,0);
	queueremoval(1655);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2040
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(1656),2,1,0);
	queueremoval(1656);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2041
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(1657),2,1,0);
	queueremoval(1657);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2053
	leftlookupandpush(4033,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1679)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1679);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2054
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(1680),2,1,0);
	queueremoval(1680);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2055
	leftlookupandpush(4035,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1681),2,1,0);
	queueremoval(1681);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2056
	leftlookupandpush(4036,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1682)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1682);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2057
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(1683),2,1,0);
	queueremoval(1683);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2058
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(1684),2,1,0);
	queueremoval(1684);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2059
	leftlookupandpush(4041,t3_20,transarray[111],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1685),gacxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1685);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2060
	leftlookupandpush(4042,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1686)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1686);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2061
	leftlookupandpush(4043,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1687),2,1,0);
	queueremoval(1687);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2071
	pushlhs(arraytranspose(t3_7,transarray[114],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(1697)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1697);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2076
	pushlhs(arraytranspose(t3_28,transarray[115],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1701),ghxph},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1701);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2331
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupww,retrieveres(1721)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(1721);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2332
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuw,retrieveres(1722)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(1722);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2333
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(1723)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(1723);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2334
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(1724)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(1724);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2335
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwp,retrieveres(1725)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),1,1,1);
	queueremoval(1725);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2362
	pushlhs(arraytranspose(t3_26,transarray[74],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1771)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1771);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2364
	leftlookupandpush(4046,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1772)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1772);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2365
	leftlookupandpush(4047,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1773),2,1,0);
	queueremoval(1773);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2366
	leftlookupandpush(3941,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1774)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1774);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2367
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(1775),2,1,0);
	queueremoval(1775);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2379
	leftlookupandpush(4050,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1785)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1785);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2380
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(1786),2,1,0);
	queueremoval(1786);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2381
	leftlookupandpush(4052,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1787),2,1,0);
	queueremoval(1787);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2382
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(1788),2,1,0);
	queueremoval(1788);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2383
	leftlookupandpush(4053,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1789)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1789);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2384
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(1790),2,1,0);
	queueremoval(1790);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2385
	leftlookupandpush(4039,t3_26,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1791),gxcpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1791);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2386
	leftlookupandpush(4040,t3_28,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1792),gcxpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1792);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2387
	leftlookupandpush(4057,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1793)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(1793);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2388
	leftlookupandpush(4058,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(1794),2,1,0);
	queueremoval(1794);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x2782
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1959)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1959);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2783
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1960)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1960);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2784
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1961)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1961);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2787
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1962)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1962);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2788
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1963),1,1,0);
	queueremoval(1963);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2789
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1964)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1964);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2790
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1965),1,1,0);
	queueremoval(1965);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2791
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1966)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1966);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2792
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1967),1,1,0);
	queueremoval(1967);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2793
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1968)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1968);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2794
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1969),1,1,0);
	queueremoval(1969);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2795
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1970)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1970);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2796
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1971),1,1,0);
	queueremoval(1971);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2804
	pushlhs(arraytranspose(t3_3,transarray[39],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1976)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1976);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2805
	leftlookupandpush(4059,t3_7,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(1977)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1977);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2806
	pushlhs(arraytranspose(t3_6,transarray[38],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1978)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1978);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2808
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1979)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1979);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2809
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1980)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1980);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x2810
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1981)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1981);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x3078
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2001)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2001);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3079
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2002),1,1,0);
	queueremoval(2002);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3080
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2003)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2003);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3081
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2004),1,1,0);
	queueremoval(2004);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3082
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2005)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2005);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3083
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2006),1,1,0);
	queueremoval(2006);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3084
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2007)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2007);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3085
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2008),1,1,0);
	queueremoval(2008);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3086
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2009)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2009);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3087
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2010),1,1,0);
	queueremoval(2010);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3134
	leftlookupandpush(2961,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(2047),1,0,0);
	queueremoval(2047);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3136
	leftlookupandpush(4110,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(2048),1,0,0);
	queueremoval(2048);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3138
	leftlookupandpush(4111,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(2049),1,0,0);
	queueremoval(2049);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3140
	leftlookupandpush(4112,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(2050),1,0,0);
	queueremoval(2050);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3142
	leftlookupandpush(4113,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(2051),1,0,0);
	queueremoval(2051);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3146
	leftlookupandpush(2106,t3_25,transarray[38],NULL,2,0);
	pushrhs(retrieveres(2052),0,1,0);
	queueremoval(2052);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3150
	leftlookupandpush(2107,t3_25,transarray[39],NULL,2,0);
	pushrhs(retrieveres(2053),0,1,0);
	queueremoval(2053);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3154
	pushlhs(arraytranspose(t3_27,transarray[40],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2054),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2054);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3155
	leftlookupandpush(3856,t3_29,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2055),ghxwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2055);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3156
	pushlhs(arraytranspose(t3_20,transarray[41],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2056),gxhuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2056);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3157
	pushlhs(arraytranspose(t3_26,transarray[40],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2057),gahxuc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2057);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3158
	pushlhs(arraytranspose(t3_28,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2058),ghxuc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2058);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3164
	leftlookupandpush(4121,t3_28,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2059),ghxuc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2059);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3165
	pushlhs(arraytranspose(t3_19,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2060),gchwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2060);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3166
	pushlhs(arraytranspose(t3_25,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2061)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(2061);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3167
	pushlhs(arraytranspose(t3_25,transarray[40],NULL),2,1,0);
	pushrhs(retrieveres(2062),0,1,0);
	queueremoval(2062);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3172
	leftlookupandpush(4124,t3_25,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2063)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(2063);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3508
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(2067)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(2067);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x3542
	leftlookupandpush(4067,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2161)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2161);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3543
	leftlookupandpush(4068,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2162),2,1,0);
	queueremoval(2162);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3544
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(2163),2,1,0);
	queueremoval(2163);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3545
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(2164),2,1,0);
	queueremoval(2164);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3554
	leftlookupandpush(4071,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2197)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2197);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3555
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(2198),2,1,0);
	queueremoval(2198);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3556
	leftlookupandpush(4073,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2199),2,1,0);
	queueremoval(2199);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3557
	leftlookupandpush(4075,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2200)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2200);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3558
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(2201),2,1,0);
	queueremoval(2201);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3559
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(2202),2,1,0);
	queueremoval(2202);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3560
	leftlookupandpush(4079,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2203)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(2203);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3561
	leftlookupandpush(4080,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2204),2,1,0);
	queueremoval(2204);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x3572
	pushlhs(arraytranspose(t3_20,transarray[113],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2216),gxhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2216);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x3573
	leftlookupandpush(4060,t3_28,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2217),ghxpc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2217);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x3866
	leftlookupandpush(3884,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(2236),1,0,0);
	queueremoval(2236);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3867
	leftlookupandpush(4142,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(2237),1,0,0);
	queueremoval(2237);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3868
	leftlookupandpush(4143,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(2238),1,0,0);
	queueremoval(2238);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3869
	leftlookupandpush(4144,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(2239),1,0,0);
	queueremoval(2239);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3870
	leftlookupandpush(4145,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(2240),1,0,0);
	queueremoval(2240);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3871
	leftlookupandpush(4146,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(2241),1,0,0);
	queueremoval(2241);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3872
	leftlookupandpush(4147,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(2242),1,0,0);
	queueremoval(2242);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3873
	leftlookupandpush(4148,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(2243),1,0,0);
	queueremoval(2243);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3874
	pushlhs(arraytranspose(t3_12,transarray[37],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(2244)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2244);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3875
	pushlhs(arraytranspose(t3_15,transarray[36],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(2245)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2245);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3876
	leftlookupandpush(3865,t3_16,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(2246)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2246);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3877
	leftlookupandpush(4150,t3_12,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(2247)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2247);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3878
	leftlookupandpush(4151,t3_15,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(2248)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2248);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3879
	leftlookupandpush(4152,t3_16,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(2249)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2249);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3880
	pushlhs(arraytranspose(t3_11,transarray[74],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(2250)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2250);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3883
	leftlookupandpush(4027,t3_14,transarray[74],NULL,2,0);
	pushrhs(retrieveres(2251),0,1,0);
	queueremoval(2251);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3884
	pushlhs(arraytranspose(t3_14,transarray[36],NULL),2,1,0);
	pushrhs(retrieveres(2252),0,1,0);
	queueremoval(2252);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3885
	leftlookupandpush(4156,t3_11,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(2253)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2253);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3888
	leftlookupandpush(4158,t3_14,transarray[36],NULL,2,0);
	pushrhs(retrieveres(2254),0,1,0);
	queueremoval(2254);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3889
	leftlookupandpush(4157,t3_14,transarray[74],NULL,2,0);
	pushrhs(retrieveres(2255),0,1,0);
	queueremoval(2255);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3899
	pushlhs(arraytranspose(t3_3,transarray[37],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(2263)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2263);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3900
	pushlhs(arraytranspose(t3_6,transarray[36],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(2264)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2264);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3901
	leftlookupandpush(4032,t3_7,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(2265)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2265);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3902
	leftlookupandpush(4162,t3_3,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(2266)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2266);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3903
	leftlookupandpush(4163,t3_6,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(2267)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2267);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3904
	leftlookupandpush(4164,t3_7,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(2268)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2268);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3911
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2269)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2269);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3912
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2270),1,1,0);
	queueremoval(2270);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3936
	pushlhs(arraytranspose(t3_14,transarray[113],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2281)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(2281);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4364
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucw,retrieveres(2282)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(2282);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x4404
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2463)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2463);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4405
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2464)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2464);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4423
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2492)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2492);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4424
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2493)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2493);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4425
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2494)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2494);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4713
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(2534),2,1,0);
	queueremoval(2534);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4714
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(2535),2,1,0);
	queueremoval(2535);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4718
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(2536),2,1,0);
	queueremoval(2536);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4719
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(2537),2,1,0);
	queueremoval(2537);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4720
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(2538),2,1,0);
	queueremoval(2538);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4721
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(2539),2,1,0);
	queueremoval(2539);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4722
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(2540),2,1,0);
	queueremoval(2540);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4754
	leftlookupandpush(2659,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2541)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),2,1,1);
	queueremoval(2541);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4755
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(2542),2,1,0);
	queueremoval(2542);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4756
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(2543),2,1,0);
	queueremoval(2543);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4757
	leftlookupandpush(3925,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2544)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),2,1,1);
	queueremoval(2544);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4758
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(2545),2,1,0);
	queueremoval(2545);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4788
	leftlookupandpush(1748,t3_6,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(2546)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2546);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4789
	leftlookupandpush(1749,t3_7,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(2547)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2547);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4790
	leftlookupandpush(1599,t3_3,transarray[38],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(2548)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2548);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4802
	leftlookupandpush(4122,t3_28,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2549),ghxuh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2549);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4808
	leftlookupandpush(4126,t3_25,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2550)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(2550);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x5278
	leftlookupandpush(3244,t3_6,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(2587)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(2587);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x5279
	leftlookupandpush(3246,t3_7,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(2588)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(2588);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x5280
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuw,retrieveres(2589)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(2589);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x5298
	leftlookupandpush(3062,t3_28,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2634),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2634);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x5306
	leftlookupandpush(3443,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2644),gauxhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2644);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x5307
	leftlookupandpush(3445,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2645),gxuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2645);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x5323
	leftlookupandpush(4128,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2670)},(double []) {1.0},(size_t *[]) {transarray[116]},NULL,1),4,1,1);
	queueremoval(2670);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5324
	leftlookupandpush(4129,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2671),4,1,0);
	queueremoval(2671);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5325
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(2672),4,1,0);
	queueremoval(2672);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5326
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(2673),4,1,0);
	queueremoval(2673);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5331
	leftlookupandpush(3063,t3_25,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2686),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2686);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x5332
	leftlookupandpush(3449,t3_19,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2687),gauchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2687);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x5333
	leftlookupandpush(3451,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2688),gcuwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2688);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x5339
	leftlookupandpush(4132,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2692)},(double []) {1.0},(size_t *[]) {transarray[116]},NULL,1),4,1,1);
	queueremoval(2692);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5340
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(2693),4,1,0);
	queueremoval(2693);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5341
	leftlookupandpush(4134,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2694),4,1,0);
	queueremoval(2694);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5342
	leftlookupandpush(4135,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2695)},(double []) {1.0},(size_t *[]) {transarray[116]},NULL,1),4,1,1);
	queueremoval(2695);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5343
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(2696),4,1,0);
	queueremoval(2696);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5344
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(2697),4,1,0);
	queueremoval(2697);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5348
	leftlookupandpush(4138,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2701)},(double []) {1.0},(size_t *[]) {transarray[116]},NULL,1),4,1,1);
	queueremoval(2701);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5349
	leftlookupandpush(4139,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(2702),4,1,0);
	queueremoval(2702);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x5708
	leftlookupandpush(2819,t2hat_14,transarray[0],redarray[1],0,0);
	pushrhs(retrieveres(2736),3,1,0);
	queueremoval(2736);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[2],(size_t []) {c,c,s,s,s,u},redarray[2],6,1.0,0);
	//x5709
	leftlookupandpush(3251,t2hat_13,transarray[0],redarray[1],0,0);
	pushrhs(retrieveres(2737),3,1,0);
	queueremoval(2737);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[2],(size_t []) {c,c,s,s,s,u},redarray[2],6,1.0,0);
	//x5733
	leftlookupandpush(4200,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2781)},(double []) {1.0},(size_t *[]) {transarray[116]},redarray[5],1),3,1,1);
	queueremoval(2781);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5734
	leftlookupandpush(4201,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2782)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(2782);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5735
	pushlhs(t2_76,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2783)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(2783);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5736
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2784)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(2784);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5742
	leftlookupandpush(4207,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2805)},(double []) {1.0},(size_t *[]) {transarray[116]},redarray[5],1),3,1,1);
	queueremoval(2805);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5743
	pushlhs(t2_52,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2806)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(2806);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5744
	leftlookupandpush(4209,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2807)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(2807);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5745
	leftlookupandpush(4210,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2808)},(double []) {1.0},(size_t *[]) {transarray[116]},redarray[5],1),3,1,1);
	queueremoval(2808);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5746
	pushlhs(t2_49,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2809)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(2809);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5747
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2810)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(2810);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5749
	leftlookupandpush(4213,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2813)},(double []) {1.0},(size_t *[]) {transarray[116]},redarray[5],1),3,1,1);
	queueremoval(2813);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5750
	leftlookupandpush(4214,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2814)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(2814);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[13],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x5754
	leftlookupandpush(3486,t3_1,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw,retrieveres(2817)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[32]},NULL,2),1,0,1);
	queueremoval(2817);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[3],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x6103
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2821)},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),3,1,1);
	queueremoval(2821);
	pushres(initializeanything((size_t []) {c,s,s,s,nchoosek(u,2)},5),permarray[6],(size_t []) {c,s,s,s,u,u},redarray[4],6,1.0,0);
	//x6106
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuhw,retrieveres(2822)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},redarray[1],2),1,1,1);
	queueremoval(2822);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[9],(size_t []) {s,c,s,u,u,s},redarray[6],6,1.0,0);
	//x6651
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2928)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(2928);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x6655
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(2951),3,1,0);
	queueremoval(2951);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x6656
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2952)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	queueremoval(2952);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x6657
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2953),3,1,0);
	queueremoval(2953);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x6676
	leftlookupandpush(3874,t3_29,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3022),gxucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(3022);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x6677
	leftlookupandpush(4197,t3_28,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3023),gxucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(3023);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x6691
	leftlookupandpush(4217,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3035)},(double []) {1.0},(size_t *[]) {transarray[116]},NULL,1),4,1,1);
	queueremoval(3035);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6692
	leftlookupandpush(4218,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(3036),4,1,0);
	queueremoval(3036);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6693
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(3037),4,1,0);
	queueremoval(3037);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6694
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(3038),4,1,0);
	queueremoval(3038);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6698
	leftlookupandpush(4204,t3_25,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3059),gcucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(3059);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x6702
	leftlookupandpush(4221,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3065)},(double []) {1.0},(size_t *[]) {transarray[116]},NULL,1),4,1,1);
	queueremoval(3065);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6703
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(3066),4,1,0);
	queueremoval(3066);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6704
	leftlookupandpush(4223,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(3067),4,1,0);
	queueremoval(3067);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6705
	leftlookupandpush(4224,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3068)},(double []) {1.0},(size_t *[]) {transarray[116]},NULL,1),4,1,1);
	queueremoval(3068);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6706
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(3069),4,1,0);
	queueremoval(3069);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6707
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(3070),4,1,0);
	queueremoval(3070);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6710
	leftlookupandpush(4227,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3079)},(double []) {1.0},(size_t *[]) {transarray[116]},NULL,1),4,1,1);
	queueremoval(3079);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6711
	leftlookupandpush(4228,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(3080),4,1,0);
	queueremoval(3080);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x6714
	leftlookupandpush(3064,t3_1,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3083),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(3083);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x6716
	leftlookupandpush(4114,t3_25,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3084)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(3084);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x6720
	leftlookupandpush(4229,t3_1,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3086),ghuwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(3086);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x7229
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(3093),4,1,0);
	queueremoval(3093);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x7231
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(3095)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(3095);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x7233
	leftlookupandpush(3798,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(3097)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(3097);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x7274
	leftlookupandpush(4149,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(3204),1,1,0);
	queueremoval(3204);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x7275
	leftlookupandpush(4257,t3_14,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3205)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(3205);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x7281
	leftlookupandpush(4258,t3_14,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3206)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(3206);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x7294
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3235)},(double []) {1.0},(size_t *[]) {transarray[117]},NULL,1),1,0,1);
	queueremoval(3235);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x7295
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3236)},(double []) {1.0},(size_t *[]) {transarray[79]},NULL,1),1,0,1);
	queueremoval(3236);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x7298
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3237)},(double []) {1.0},(size_t *[]) {transarray[79]},NULL,1),1,0,1);
	queueremoval(3237);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x7299
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3238)},(double []) {1.0},(size_t *[]) {transarray[117]},NULL,1),1,0,1);
	queueremoval(3238);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x7300
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3239)},(double []) {1.0},(size_t *[]) {transarray[79]},NULL,1),1,0,1);
	queueremoval(3239);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x7301
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3240)},(double []) {1.0},(size_t *[]) {transarray[117]},NULL,1),1,0,1);
	queueremoval(3240);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x7302
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3241)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	queueremoval(3241);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x7303
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3242),3,1,0);
	queueremoval(3242);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x7304
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3243)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	queueremoval(3243);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x7305
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3244),3,1,0);
	queueremoval(3244);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x7306
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3245)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	queueremoval(3245);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x7307
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3246),3,1,0);
	queueremoval(3246);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x7308
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3247)},(double []) {1.0},(size_t *[]) {transarray[35]},NULL,1),3,1,1);
	queueremoval(3247);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x7309
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3248),3,1,0);
	queueremoval(3248);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x1229
	leftlookupandpush(3146,t3_10,transarray[37],NULL,2,0);
	pushrhs(retrieveres(88),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4741
	leftlookupandpush(1590,t3_27,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(88)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(88);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3525
	leftlookupandpush(3780,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(196),gxucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(196);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x1330
	leftlookupandpush(2945,t3_10,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(78)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1718
	pushlhs(arraytranspose(t3_15,transarray[41],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(78),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(78);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x1138
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3074
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(862)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(862);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1146
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(866)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3092
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(866)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(866);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1285
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(1027),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3905
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1027),1,1,0);
	queueremoval(1027);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1313
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(1033),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3923
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1033),1,1,0);
	queueremoval(1033);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x136
	leftlookupandpush(2070,t2_73,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1128),gxxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x358
	leftlookupandpush(4069,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1128),gxxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1128);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x137
	leftlookupandpush(2071,t2hat_20,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1129),gaxxuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x359
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1129),gaxxuh},(double []) {-1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1129);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x157
	leftlookupandpush(2076,t2_46,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),gxcuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x378
	leftlookupandpush(4246,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(1141);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x158
	pushlhs(t2_48,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1142),gcxuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x377
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(1142),0,1,0);
	queueremoval(1142);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x159
	leftlookupandpush(2078,t2hat_15,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1143),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x381
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1143),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1143);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x160
	pushlhs(t2_45,2,0,1);
	pushrhs(retrieveres(1144),0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x382
	pushlhs(t2_46,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1144),gcxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1144);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x161
	leftlookupandpush(2080,t2_45,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x383
	leftlookupandpush(3952,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),gxcph},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1145);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x184
	leftlookupandpush(2086,t2_19,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1151),gxhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x400
	leftlookupandpush(3960,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1151)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(1151);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x185
	pushlhs(t2_21,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1152),ghxuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x399
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(1152),0,1,0);
	queueremoval(1152);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x186
	leftlookupandpush(2088,t2hat_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1153),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x403
	pushlhs(t2hat_7,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1153),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1153);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x187
	pushlhs(t2_18,2,0,1);
	pushrhs(retrieveres(1154),0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x404
	pushlhs(t2_19,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1154),ghxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1154);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x188
	leftlookupandpush(2090,t2_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1155)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x405
	leftlookupandpush(3963,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1155),gxhph},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1155);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1129
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(1301)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(1301);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1136
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1314),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3072
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1314),1,1,0);
	queueremoval(1314);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1137
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1315)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3073
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1315)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1315);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1139
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1316),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3075
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1316),1,1,0);
	queueremoval(1316);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1140
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1317)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3076
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1317)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1317);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1144
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(1319),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3090
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(1319),1,1,0);
	queueremoval(1319);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1145
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1320)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3091
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1320)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1320);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1147
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(1321),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3093
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(1321),1,1,0);
	queueremoval(1321);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1148
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1322)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3094
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1322)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1322);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1228
	leftlookupandpush(3147,t3_10,transarray[36],NULL,2,0);
	pushrhs(retrieveres(1398),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4740
	leftlookupandpush(1589,t3_21,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1398)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1398);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1236
	leftlookupandpush(3149,t3_9,transarray[36],NULL,2,0);
	pushrhs(retrieveres(1401),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4744
	leftlookupandpush(1591,t3_20,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1401)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1401);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1237
	leftlookupandpush(3148,t3_9,transarray[37],NULL,2,0);
	pushrhs(retrieveres(1402),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4745
	leftlookupandpush(1592,t3_26,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(1402)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1402);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1283
	leftlookupandpush(3156,t3_1,transarray[36],NULL,2,0);
	pushrhs(retrieveres(1434),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4766
	leftlookupandpush(1595,t3_19,transarray[38],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1434)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1434);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x1284
	leftlookupandpush(3155,t3_1,transarray[37],NULL,2,0);
	pushrhs(retrieveres(1435),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4767
	leftlookupandpush(1596,t3_25,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(1435)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1435);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1286
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1436)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3906
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1436)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1436);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1287
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1437)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3907
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1437)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1437);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1288
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1438)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3908
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1438)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1438);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1314
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1459)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3924
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1459)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1459);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1315
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1460)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3925
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1460)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1460);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1316
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1461)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3926
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1461)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1461);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1329
	leftlookupandpush(2946,t3_10,transarray[40],NULL,2,0);
	pushrhs(retrieveres(1467),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1717
	pushlhs(arraytranspose(t3_12,transarray[40],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1467),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1467);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1333
	leftlookupandpush(2948,t3_9,transarray[40],NULL,2,0);
	pushrhs(retrieveres(1468),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1719
	pushlhs(arraytranspose(t3_11,transarray[111],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1468),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1468);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1334
	leftlookupandpush(2947,t3_9,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1469)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1720
	pushlhs(arraytranspose(t3_14,transarray[41],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1469),gxhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1469);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1341
	leftlookupandpush(2950,t3_1,transarray[40],NULL,2,0);
	pushrhs(retrieveres(1472),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1724
	pushlhs(arraytranspose(t3_3,transarray[40],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1472),gahcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1472);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1342
	leftlookupandpush(2949,t3_1,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1473)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1725
	pushlhs(arraytranspose(t3_6,transarray[41],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1473),gchwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1473);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1609
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(1474)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(1474);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1616
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1481)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3514
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1481)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1481);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1620
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1483)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3518
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1483)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1483);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1636
	leftlookupandpush(3809,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1521),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1521);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1637
	leftlookupandpush(3802,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1522),gxuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(1522);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1639
	leftlookupandpush(3812,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1523),gauxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1523);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1640
	leftlookupandpush(3826,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1524),gxuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(1524);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1642
	leftlookupandpush(3815,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1525),gauxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1525);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1667
	pushlhs(arraytranspose(t3_9,transarray[74],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1538)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2036
	pushlhs(arraytranspose(t3_20,transarray[74],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1538)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1538);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x1679
	leftlookupandpush(3819,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1544),gauchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1544);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1680
	leftlookupandpush(3833,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1545),gcuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(1545);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1709
	leftlookupandpush(3822,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1562),gauhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1562);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1721
	pushlhs(arraytranspose(t3_9,transarray[111],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1565),gahxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3935
	pushlhs(arraytranspose(t3_14,transarray[111],NULL),2,1,0);
	pushrhs(retrieveres(1565),0,1,0);
	queueremoval(1565);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x2011
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1601),gxuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(1601);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2336
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1726),gxuch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(1726);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4708
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1728),gxphc},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(1728);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3861
	leftlookupandpush(4259,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(1766),1,0,0);
	queueremoval(1766);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3863
	leftlookupandpush(4380,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(1767),1,0,0);
	queueremoval(1767);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3865
	leftlookupandpush(4381,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(1768),1,0,0);
	queueremoval(1768);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x2390
	leftlookupandpush(3727,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1796),guhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[34]},NULL,2),1,0,1);
	queueremoval(1796);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2402
	pushlhs(arraytranspose(t3_26,transarray[111],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1799),gahxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3932
	leftlookupandpush(4376,t3_14,transarray[111],NULL,2,0);
	pushrhs(retrieveres(1799),0,1,0);
	queueremoval(1799);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x2407
	pushlhs(arraytranspose(t3_9,transarray[113],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1800),gxhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2816
	leftlookupandpush(4170,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1800)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(1800);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x2741
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(1801)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x3827
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(1801)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(1801);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x2772
	leftlookupandpush(4371,t3_20,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1925)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3890
	leftlookupandpush(4370,t3_9,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1925)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1925);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x2773
	leftlookupandpush(4066,t3_26,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1926)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x3891
	leftlookupandpush(4391,t3_9,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1926)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1926);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3096
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcc,retrieveres(2011)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	queueremoval(2011);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3175
	pushlhs(arraytranspose(t3_1,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2064),ghhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3575
	pushlhs(arraytranspose(t3_3,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2064),ghhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2064);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x3176
	leftlookupandpush(4395,t3_1,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2065),ghhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3576
	pushlhs(arraytranspose(t3_6,transarray[112],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2065),ghhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(2065);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x3528
	leftlookupandpush(3782,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2144),gxucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2144);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3531
	leftlookupandpush(3784,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2146),gxucp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2146);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3548
	leftlookupandpush(3787,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2183),gcucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2183);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4407
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2189)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2189);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4409
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2190),1,1,0);
	queueremoval(2190);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4406
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2193)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2193);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4408
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2194)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2194);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x3564
	leftlookupandpush(3789,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2205),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2205);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3567
	leftlookupandpush(4383,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2206),ghuwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2206);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4427
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2208)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2208);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4429
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2209),1,1,0);
	queueremoval(2209);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4426
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2212)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2212);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4428
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2213)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2213);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4746
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119),gxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	queueremoval(119);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2078
	leftlookupandpush(4278,t3_15,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2403
	pushlhs(arraytranspose(t3_12,transarray[41],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3159
	leftlookupandpush(3869,t3_21,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(121);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2340
	leftlookupandpush(3804,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(122),guxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[34]},NULL,2),1,0,1);
	queueremoval(122);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1224
	leftlookupandpush(4274,t3_10,transarray[37],NULL,2,0);
	pushrhs(retrieveres(43),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1655
	leftlookupandpush(4153,t3_12,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(43)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4738
	leftlookupandpush(1737,t3_21,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(43)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(43);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1321
	leftlookupandpush(4277,t3_10,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1712
	leftlookupandpush(4414,t3_12,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x4797
	leftlookupandpush(4415,t3_21,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(77);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x1141
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1318),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3077
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1318),1,1,0);
	queueremoval(1318);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1149
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(1323),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3095
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(1323),1,1,0);
	queueremoval(1323);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1172
	leftlookupandpush(3984,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1356),1,0,0);
	queueremoval(1356);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1173
	leftlookupandpush(4427,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1357),1,0,0);
	queueremoval(1357);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1196
	leftlookupandpush(3997,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1375),1,0,0);
	queueremoval(1375);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1197
	leftlookupandpush(4429,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1376),1,0,0);
	queueremoval(1376);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1198
	leftlookupandpush(4430,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1377),1,0,0);
	queueremoval(1377);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1199
	leftlookupandpush(4431,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1378),1,0,0);
	queueremoval(1378);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1225
	leftlookupandpush(4328,t3_10,transarray[36],NULL,2,0);
	pushrhs(retrieveres(1397),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1656
	leftlookupandpush(4154,t3_15,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1397)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4739
	leftlookupandpush(1738,t3_27,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(1397)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1397);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1232
	leftlookupandpush(4332,t3_9,transarray[37],NULL,2,0);
	pushrhs(retrieveres(1399),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1660
	leftlookupandpush(4159,t3_11,transarray[74],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(1399)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x4742
	leftlookupandpush(1739,t3_20,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(1399)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1399);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1233
	leftlookupandpush(4330,t3_9,transarray[36],NULL,2,0);
	pushrhs(retrieveres(1400),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1664
	leftlookupandpush(4160,t3_14,transarray[36],NULL,2,0);
	pushrhs(retrieveres(1400),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4743
	leftlookupandpush(1740,t3_26,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1400)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1400);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1255
	leftlookupandpush(4007,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1413),1,0,0);
	queueremoval(1413);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1256
	leftlookupandpush(4442,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1414),1,0,0);
	queueremoval(1414);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1257
	leftlookupandpush(4443,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1415),1,0,0);
	queueremoval(1415);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1258
	leftlookupandpush(4444,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1416),1,0,0);
	queueremoval(1416);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1259
	leftlookupandpush(4445,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1417),1,0,0);
	queueremoval(1417);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1260
	leftlookupandpush(4446,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1418),1,0,0);
	queueremoval(1418);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1261
	leftlookupandpush(4447,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1419),1,0,0);
	queueremoval(1419);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1262
	leftlookupandpush(4448,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(1420),1,0,0);
	queueremoval(1420);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1279
	leftlookupandpush(4336,t3_1,transarray[37],NULL,2,0);
	pushrhs(retrieveres(1432),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1688
	leftlookupandpush(4165,t3_3,transarray[37],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(1432)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4764
	leftlookupandpush(1743,t3_19,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(1432)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1432);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x1280
	leftlookupandpush(4334,t3_1,transarray[36],NULL,2,0);
	pushrhs(retrieveres(1433),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1689
	leftlookupandpush(4166,t3_6,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1433)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4765
	leftlookupandpush(1744,t3_25,transarray[36],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1433)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1433);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1289
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1439)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3909
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1439)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1439);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1290
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1440)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3910
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1440)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1440);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1317
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1462)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3927
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1462)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1462);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1318
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1463)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3928
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1463)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1463);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1322
	leftlookupandpush(4350,t3_10,transarray[40],NULL,2,0);
	pushrhs(retrieveres(1464),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1713
	pushlhs(arraytranspose(t3_15,transarray[40],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1464),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4798
	leftlookupandpush(4117,t3_27,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1464),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1464);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1325
	leftlookupandpush(4354,t3_9,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1465)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1714
	pushlhs(arraytranspose(t3_11,transarray[113],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1465),gxhuh},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4800
	leftlookupandpush(4119,t3_20,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1465),gxhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1465);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1326
	leftlookupandpush(4352,t3_9,transarray[40],NULL,2,0);
	pushrhs(retrieveres(1466),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1715
	pushlhs(arraytranspose(t3_14,transarray[40],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1466),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4801
	leftlookupandpush(4120,t3_26,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1466),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1466);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1337
	leftlookupandpush(4358,t3_1,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1470)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1722
	pushlhs(arraytranspose(t3_3,transarray[41],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1470),gchwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4807
	leftlookupandpush(4123,t3_19,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1470),gchwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1470);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1338
	leftlookupandpush(4356,t3_1,transarray[40],NULL,2,0);
	pushrhs(retrieveres(1471),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1723
	pushlhs(arraytranspose(t3_6,transarray[40],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1471),gahcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x4809
	leftlookupandpush(4125,t3_25,transarray[40],NULL,2,0);
	pushrhs(retrieveres(1471),0,1,0);
	queueremoval(1471);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1613
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(1480)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2005
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(1480)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3511
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(1480)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1480);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1617
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1482),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2006
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(1482)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3515
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1482),1,1,0);
	queueremoval(1482);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x1621
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(1484),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2008
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(1484)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3519
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(1484),1,1,0);
	queueremoval(1484);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3860
	leftlookupandpush(4382,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(1532),1,0,0);
	queueremoval(1532);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3862
	leftlookupandpush(4488,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(1533),1,0,0);
	queueremoval(1533);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3864
	leftlookupandpush(4489,t3_14,transarray[42],NULL,3,0);
	pushrhs(retrieveres(1534),1,0,0);
	queueremoval(1534);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x1716
	leftlookupandpush(4386,t3_9,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1564),gxhph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2075
	leftlookupandpush(4140,t3_20,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1564),gxhph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3931
	leftlookupandpush(4387,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1564)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(1564);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x2070
	leftlookupandpush(4094,t3_3,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(1696)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3145
	leftlookupandpush(4116,t3_25,transarray[39],NULL,2,0);
	pushrhs(retrieveres(1696),0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4791
	leftlookupandpush(1750,t3_1,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(1696)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1696);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x2077
	leftlookupandpush(4351,t3_12,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2404
	leftlookupandpush(4465,t3_15,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3160
	leftlookupandpush(4466,t3_27,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1702),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1702);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2079
	leftlookupandpush(4353,t3_11,transarray[111],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1703),gahxuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2406
	leftlookupandpush(4471,t3_14,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1703),gahxuc},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3163
	leftlookupandpush(4472,t3_26,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1703),gahxuc},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1703);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2080
	leftlookupandpush(4355,t3_14,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1704),gxhuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2405
	leftlookupandpush(4468,t3_11,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1704),gxhuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3162
	leftlookupandpush(4469,t3_20,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1704),gxhuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1704);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2081
	leftlookupandpush(4375,t3_9,transarray[111],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1705),gahxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2815
	leftlookupandpush(4385,t3_14,transarray[111],NULL,2,0);
	pushrhs(retrieveres(1705),0,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x3574
	leftlookupandpush(4384,t3_26,transarray[111],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1705),gahxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1705);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x2082
	leftlookupandpush(4357,t3_3,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1706),gahcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2409
	leftlookupandpush(4477,t3_6,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1706),gahcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3171
	leftlookupandpush(4478,t3_25,transarray[40],NULL,2,0);
	pushrhs(retrieveres(1706),0,1,0);
	queueremoval(1706);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2083
	leftlookupandpush(4359,t3_6,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1707),gchwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2408
	leftlookupandpush(4474,t3_3,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1707),gchwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3170
	leftlookupandpush(4475,t3_19,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1707),gchwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1707);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2084
	leftlookupandpush(4396,t3_3,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1708),ghhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x2410
	leftlookupandpush(4398,t3_6,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1708),ghhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x4814
	leftlookupandpush(4397,t3_1,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1708),ghhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[44]},NULL,2),0,1,1);
	queueremoval(1708);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2339
	leftlookupandpush(3811,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1751),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1751);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2342
	leftlookupandpush(3814,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1752),gauxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1752);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2343
	leftlookupandpush(3828,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1753),guxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[34]},NULL,2),1,0,1);
	queueremoval(1753);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2345
	leftlookupandpush(3818,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1759),gauxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1759);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4727
	leftlookupandpush(4365,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcw,retrieveres(1760)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(1760);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4728
	leftlookupandpush(4366,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwc,retrieveres(1761)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(1761);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4730
	leftlookupandpush(4367,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(1762)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(1762);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4731
	leftlookupandpush(4368,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuc,retrieveres(1763)},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(1763);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4733
	leftlookupandpush(4369,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcp,retrieveres(1764)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(1764);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2369
	leftlookupandpush(3821,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1776),gauchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1776);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2370
	leftlookupandpush(3835,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1777),guchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[34]},NULL,2),1,0,1);
	queueremoval(1777);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4760
	leftlookupandpush(4372,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(1783)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(1783);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4761
	leftlookupandpush(4373,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(1784)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(1784);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2389
	leftlookupandpush(3825,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1795),gauhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1795);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4784
	leftlookupandpush(4374,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(1797)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(1797);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2399
	leftlookupandpush(4096,t3_6,transarray[38],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1798)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x3149
	leftlookupandpush(4115,t3_25,transarray[38],NULL,2,0);
	pushrhs(retrieveres(1798),0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4792
	leftlookupandpush(1600,t3_1,transarray[38],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1798)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(1798);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3534
	leftlookupandpush(4518,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1916),gauxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1916);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3535
	leftlookupandpush(4416,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1917),gxuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(1917);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3537
	leftlookupandpush(4519,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1919),gauxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1919);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3538
	leftlookupandpush(4520,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1920),gxuuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(1920);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3540
	leftlookupandpush(4521,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1923),gauxcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1923);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3550
	leftlookupandpush(4527,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1957),gauccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1957);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x3551
	leftlookupandpush(4528,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1958),gcuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(1958);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x3566
	leftlookupandpush(4531,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1975),gauhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(1975);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4726
	leftlookupandpush(3758,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwc,retrieveres(118)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(118);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x1627
	leftlookupandpush(4544,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(105),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2015
	leftlookupandpush(4276,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(105),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(105);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1630
	leftlookupandpush(3767,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1518),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2018
	leftlookupandpush(4399,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1518),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(1518);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1633
	leftlookupandpush(3769,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1520),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2021
	leftlookupandpush(4400,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1520),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(1520);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1677
	leftlookupandpush(3774,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1543),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2045
	leftlookupandpush(4401,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1543),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(1543);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1707
	leftlookupandpush(3776,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1561),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2064
	leftlookupandpush(4406,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1561),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(1561);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x4729
	leftlookupandpush(4547,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuc,retrieveres(1650)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1650);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4732
	leftlookupandpush(4549,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpc,retrieveres(1652)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1652);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4759
	leftlookupandpush(4551,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwc,retrieveres(1675)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1675);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2786
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1677)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x4769
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1677)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1677);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2785
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1678)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x4768
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1678)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1678);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4783
	leftlookupandpush(4553,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwc,retrieveres(1690)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(1690);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3133
	leftlookupandpush(4252,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(1691),1,0,0);
	queueremoval(1691);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3135
	leftlookupandpush(4563,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(1692),1,0,0);
	queueremoval(1692);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3137
	leftlookupandpush(4564,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(1693),1,0,0);
	queueremoval(1693);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3139
	leftlookupandpush(4565,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(1694),1,0,0);
	queueremoval(1694);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3141
	leftlookupandpush(4566,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(1695),1,0,0);
	queueremoval(1695);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2812
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1699)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x4794
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1699)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(1699);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2811
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1700)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x4793
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1700)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(1700);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5271
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(2570)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(2570);
	pushres(initializeanything((size_t []) {s,s,s,u,s,c},6),NULL,(size_t []) {s,s,s,u,s,c},NULL,6,1.0,0);
	//x5272
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucw,retrieveres(2571)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2571);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x5283
	leftlookupandpush(3248,t3_1,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(2592)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x5714
	leftlookupandpush(1043,t3_19,transarray[13],redarray[0],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(2592)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[0],(size_t []) {s,c,c,s,s,u},redarray[0],6,1.0,0);
	//x6662
	leftlookupandpush(1046,t3_25,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(2592)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(2592);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x5284
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(2593)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x5715
	leftlookupandpush(3489,t3_19,transarray[26],redarray[0],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(2593)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[0],(size_t []) {s,c,c,s,s,u},redarray[0],6,1.0,0);
	//x6663
	pushlhs(t3_25,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(2593)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(2593);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x5295
	leftlookupandpush(3494,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2628),gxuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(2628);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x5302
	leftlookupandpush(4580,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2638),gaxuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(2638);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x7280
	leftlookupandpush(4490,t3_14,transarray[42],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2669)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(2669);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x5352
	leftlookupandpush(4251,t3_1,transarray[33],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2705),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x5751
	leftlookupandpush(821,t3_19,transarray[33],redarray[2],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2705),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2705);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[2],(size_t []) {c,c,s,s,s,u},redarray[2],6,1.0,0);
	//x5355
	leftlookupandpush(4253,t3_1,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2708),gauhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x6715
	leftlookupandpush(4567,t3_25,transarray[31],NULL,3,0);
	pushrhs(retrieveres(2708),1,1,0);
	queueremoval(2708);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x5727
	leftlookupandpush(3871,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcw,retrieveres(2777)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[32]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[3],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x6686
	leftlookupandpush(3870,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2777),gauxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2777);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x5728
	leftlookupandpush(4588,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwc,retrieveres(2778)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[34]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[1],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x6685
	leftlookupandpush(4587,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),gxuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2778);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x5729
	leftlookupandpush(4198,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcu,retrieveres(2779)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[32]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[3],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x6688
	leftlookupandpush(4199,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2779),gauxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2779);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x5730
	leftlookupandpush(4592,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuc,retrieveres(2780)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[34]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[1],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x6687
	leftlookupandpush(4591,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2780),gxuuc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2780);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x5740
	leftlookupandpush(4205,t3_19,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauccw,retrieveres(2803)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[32]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[3],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x6701
	leftlookupandpush(4206,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2803),gauccw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2803);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x5741
	leftlookupandpush(4596,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwc,retrieveres(2804)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[34]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[1],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x6700
	leftlookupandpush(4595,t3_19,transarray[31],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2804),gcuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2804);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x112
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxhw,gapxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x113
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxhu,gapxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x114
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxhp,gapxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x117
	pushlhs(t2_26,0,0,0);
	pushrhs(gpxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x118
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gapxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x121
	pushlhs(t2_23,0,0,0);
	pushrhs(gpxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x122
	pushlhs(t2_25,0,0,0);
	pushrhs(gpxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x123
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gapxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x124
	pushlhs(t2_22,0,0,0);
	pushrhs(gpxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x125
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gapxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x127
	pushlhs(t2_20,0,0,0);
	pushrhs(gpxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x128
	pushlhs(t2_24,0,0,0);
	pushrhs(gpxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x129
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gapxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x130
	pushlhs(t2_19,0,0,0);
	pushrhs(gpxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x131
	pushlhs(t2_21,0,0,0);
	pushrhs(gpxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x132
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gapxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x133
	pushlhs(t2_18,0,0,0);
	pushrhs(gpxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x134
	leftlookupandpush(2068,t2_74,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x135
	leftlookupandpush(2069,t2hat_21,transarray[10],NULL,0,0);
	pushrhs(gaxxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x139
	pushlhs(arraytranspose(t3_23,transarray[93],NULL),1,1,0);
	pushrhs(gaxxpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x140
	pushlhs(arraytranspose(t3_31,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x141
	pushlhs(arraytranspose(t3_22,transarray[93],NULL),1,1,0);
	pushrhs(gaxxpu,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x142
	pushlhs(arraytranspose(t3_30,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x143
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpchw,gapchw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x146
	pushlhs(t2_17,0,0,0);
	pushrhs(gpcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x147
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gapcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x148
	pushlhs(t2_14,0,0,0);
	pushrhs(gpcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x149
	pushlhs(t2_16,0,0,0);
	pushrhs(gpcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x150
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gapcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x151
	pushlhs(t2_11,0,0,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x152
	pushlhs(t2_15,0,0,0);
	pushrhs(gpcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x153
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gapcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x154
	leftlookupandpush(2073,t2_47,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x155
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x156
	leftlookupandpush(2075,t2hat_16,transarray[10],NULL,0,0);
	pushrhs(gacxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x162
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x163
	leftlookupandpush(4299,t2_45,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x164
	pushlhs(arraytranspose(t3_21,transarray[93],NULL),1,1,0);
	pushrhs(gacxpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x165
	pushlhs(arraytranspose(t3_27,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x166
	pushlhs(arraytranspose(t3_29,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x167
	pushlhs(arraytranspose(t3_20,transarray[93],NULL),1,1,0);
	pushrhs(gacxpu,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x168
	pushlhs(arraytranspose(t3_26,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x169
	pushlhs(arraytranspose(t3_28,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x170
	leftlookupandpush(2081,t2_38,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x171
	leftlookupandpush(2082,t2hat_11,transarray[10],NULL,0,0);
	pushrhs(gaccwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x172
	pushlhs(arraytranspose(t3_19,transarray[93],NULL),1,1,0);
	pushrhs(gaccpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x173
	pushlhs(arraytranspose(t3_25,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x174
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphhw,gaphhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x176
	pushlhs(t2_8,0,0,0);
	pushrhs(gphww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x177
	leftlookupandpush(1861,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x178
	pushlhs(t2_5,0,0,0);
	pushrhs(gphuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x179
	leftlookupandpush(1863,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x180
	pushlhs(t2_2,0,0,0);
	pushrhs(gphpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x181
	leftlookupandpush(2083,t2_20,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x182
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x183
	leftlookupandpush(2085,t2hat_6,transarray[10],NULL,0,0);
	pushrhs(gahxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x189
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x190
	leftlookupandpush(4309,t2_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x191
	pushlhs(arraytranspose(t3_13,transarray[93],NULL),1,1,0);
	pushrhs(gahxww,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x192
	pushlhs(arraytranspose(t3_17,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x193
	pushlhs(arraytranspose(t3_12,transarray[93],NULL),1,1,0);
	pushrhs(gahxuw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x194
	pushlhs(arraytranspose(t3_15,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x195
	pushlhs(arraytranspose(t3_16,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x196
	pushlhs(arraytranspose(t3_11,transarray[93],NULL),1,1,0);
	pushrhs(gahxuu,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x197
	pushlhs(arraytranspose(t3_14,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x198
	pushlhs(arraytranspose(t3_10,transarray[93],NULL),1,1,0);
	pushrhs(gahxpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x199
	pushlhs(arraytranspose(t3_10,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x200
	pushlhs(arraytranspose(t3_9,transarray[93],NULL),1,1,0);
	pushrhs(gahxpu,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x201
	pushlhs(arraytranspose(t3_9,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x202
	leftlookupandpush(2091,t2_11,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x203
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x204
	leftlookupandpush(2093,t2hat_1,transarray[10],NULL,0,0);
	pushrhs(gahcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x205
	pushlhs(arraytranspose(t3_4,transarray[93],NULL),1,1,0);
	pushrhs(gahcww,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x206
	pushlhs(arraytranspose(t3_8,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x207
	pushlhs(arraytranspose(t3_3,transarray[93],NULL),1,1,0);
	pushrhs(gahcuw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x208
	pushlhs(arraytranspose(t3_6,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x209
	pushlhs(arraytranspose(t3_7,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x210
	pushlhs(arraytranspose(t3_1,transarray[93],NULL),1,1,0);
	pushrhs(gahcpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x211
	pushlhs(arraytranspose(t3_1,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x212
	leftlookupandpush(2094,t2_2,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x333
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxhw,gauxhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x334
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxhu,gauxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x335
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxhp,gauxhp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x338
	pushlhs(t2_26,0,0,0);
	pushrhs(guxww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x339
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gauxww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x342
	pushlhs(t2_23,0,0,0);
	pushrhs(guxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x343
	pushlhs(t2_25,0,0,0);
	pushrhs(guxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x344
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gauxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x345
	pushlhs(t2_22,0,0,0);
	pushrhs(guxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x346
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gauxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x349
	pushlhs(t2_20,0,0,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x350
	pushlhs(t2_24,0,0,0);
	pushrhs(guxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x351
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x352
	pushlhs(t2_19,0,0,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x353
	pushlhs(t2_21,0,0,0);
	pushrhs(guxup,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x354
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x355
	pushlhs(t2_18,0,0,0);
	pushrhs(guxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x362
	pushlhs(arraytranspose(t3_30,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x363
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guchw,gauchw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x366
	pushlhs(t2_17,0,0,0);
	pushrhs(gucww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x367
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gaucww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x368
	pushlhs(t2_14,0,0,0);
	pushrhs(gucuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x369
	pushlhs(t2_16,0,0,0);
	pushrhs(gucwu,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x370
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gaucuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x371
	pushlhs(t2_11,0,0,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x372
	pushlhs(t2_15,0,0,0);
	pushrhs(gucwp,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x373
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x379
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuh,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x380
	leftlookupandpush(4292,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x385
	pushlhs(arraytranspose(t3_26,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x386
	pushlhs(arraytranspose(t3_28,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x389
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhhw,gauhhw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x391
	pushlhs(t2_8,0,0,0);
	pushrhs(guhww,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x392
	leftlookupandpush(4648,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x393
	pushlhs(t2_5,0,0,0);
	pushrhs(guhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x394
	leftlookupandpush(4650,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x395
	pushlhs(t2_2,0,0,0);
	pushrhs(guhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x401
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuh,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x402
	leftlookupandpush(4302,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x407
	pushlhs(arraytranspose(t3_12,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x408
	pushlhs(arraytranspose(t3_15,transarray[93],NULL),1,1,0);
	pushrhs(gahxpw,3,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x409
	pushlhs(arraytranspose(t3_16,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x410
	pushlhs(arraytranspose(t3_11,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x411
	pushlhs(arraytranspose(t3_14,transarray[93],NULL),1,1,0);
	pushrhs(gahxpu,3,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x412
	pushlhs(arraytranspose(t3_14,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x413
	pushlhs(arraytranspose(t3_9,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x417
	pushlhs(arraytranspose(t3_3,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x418
	pushlhs(arraytranspose(t3_6,transarray[93],NULL),1,1,0);
	pushrhs(gahcpw,3,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x419
	pushlhs(arraytranspose(t3_7,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x541
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcw,gapxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x542
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,gapxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x543
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcp,gapxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x563
	leftlookupandpush(4616,t2_74,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x564
	leftlookupandpush(4617,t2hat_21,transarray[10],NULL,0,0);
	pushrhs(gaxxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x565
	leftlookupandpush(4287,t2_73,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x566
	leftlookupandpush(4289,t2hat_20,transarray[10],NULL,0,0);
	pushrhs(gaxxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x567
	leftlookupandpush(3890,t2_72,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x568
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccw,gapccw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x573
	leftlookupandpush(4187,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x574
	pushlhs(t2_41,0,0,0);
	pushrhs(gpcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x578
	leftlookupandpush(3928,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x579
	pushlhs(t2_38,0,0,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x583
	leftlookupandpush(4631,t2_47,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x584
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x585
	leftlookupandpush(4633,t2hat_16,transarray[10],NULL,0,0);
	pushrhs(gacxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x586
	leftlookupandpush(4291,t2_46,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x587
	pushlhs(t2_48,2,0,1);
	pushrhs(gcxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x588
	leftlookupandpush(4295,t2hat_15,transarray[10],NULL,0,0);
	pushrhs(gacxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x589
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x590
	leftlookupandpush(4635,t2_45,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x591
	leftlookupandpush(4642,t2_38,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x592
	leftlookupandpush(4643,t2hat_11,transarray[10],NULL,0,0);
	pushrhs(gaccwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x593
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,gaphcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x604
	leftlookupandpush(4652,t2_20,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x605
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x606
	leftlookupandpush(4654,t2hat_6,transarray[10],NULL,0,0);
	pushrhs(gahxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x607
	leftlookupandpush(4301,t2_19,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x608
	pushlhs(t2_21,2,0,1);
	pushrhs(ghxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x609
	leftlookupandpush(4305,t2hat_5,transarray[10],NULL,0,0);
	pushrhs(gahxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x610
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x611
	leftlookupandpush(4656,t2_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x612
	pushlhs(arraytranspose(t3_21,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x613
	pushlhs(arraytranspose(t3_27,transarray[93],NULL),1,1,0);
	pushrhs(gahxpw,3,0,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x614
	pushlhs(arraytranspose(t3_29,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x615
	pushlhs(arraytranspose(t3_20,transarray[118],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x616
	pushlhs(arraytranspose(t3_26,transarray[93],NULL),1,1,0);
	pushrhs(gahxpu,3,0,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x617
	pushlhs(arraytranspose(t3_28,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x618
	leftlookupandpush(4668,t2_11,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x619
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x620
	leftlookupandpush(4670,t2hat_1,transarray[10],NULL,0,0);
	pushrhs(gahcwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x621
	pushlhs(arraytranspose(t3_19,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x622
	pushlhs(arraytranspose(t3_25,transarray[93],NULL),1,1,0);
	pushrhs(gahcpw,3,0,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x623
	pushlhs(arraytranspose(t3_25,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x624
	leftlookupandpush(4678,t2_2,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x625
	pushlhs(arraytranspose(t3_8,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x626
	pushlhs(arraytranspose(t3_6,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x627
	pushlhs(arraytranspose(t3_7,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x628
	pushlhs(arraytranspose(t3_1,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x757
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxcw,gauxcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x758
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxcu,gauxcu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x759
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxcp,gauxcp},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x762
	pushlhs(t2_53,0,0,0);
	pushrhs(guxww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x763
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gauxww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x766
	pushlhs(t2_50,0,0,0);
	pushrhs(guxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x767
	pushlhs(t2_52,0,0,0);
	pushrhs(guxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x768
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gauxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x769
	pushlhs(t2_49,0,0,0);
	pushrhs(guxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x770
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gauxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x773
	pushlhs(t2_47,0,0,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x774
	pushlhs(t2_51,0,0,0);
	pushrhs(guxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x775
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x776
	pushlhs(t2_46,0,0,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x777
	pushlhs(t2_48,0,0,0);
	pushrhs(guxup,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x778
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x779
	pushlhs(t2_45,0,0,0);
	pushrhs(guxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x786
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccw,gauccw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x789
	pushlhs(t2_44,0,0,0);
	pushrhs(gucww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x790
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaucww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,0.5,0);
	//x791
	leftlookupandpush(4737,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x792
	pushlhs(t2_41,0,0,0);
	pushrhs(gucuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x793
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gaucuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x794
	leftlookupandpush(4739,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x795
	pushlhs(t2_38,0,0,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x796
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x802
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuc,2,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x803
	leftlookupandpush(4707,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x810
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcw,gauhcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x813
	leftlookupandpush(3931,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x814
	leftlookupandpush(3932,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gauhww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-0.5,0);
	//x815
	leftlookupandpush(3933,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x816
	leftlookupandpush(3934,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x817
	leftlookupandpush(3935,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gauhuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x818
	leftlookupandpush(3936,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x819
	leftlookupandpush(3937,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x820
	leftlookupandpush(3938,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gauhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x826
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuc,2,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x827
	leftlookupandpush(4717,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x832
	pushlhs(arraytranspose(t3_20,transarray[119],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x833
	pushlhs(arraytranspose(t3_28,transarray[121],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x838
	pushlhs(arraytranspose(t3_3,transarray[120],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x839
	pushlhs(arraytranspose(t3_7,transarray[121],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1130
	pushlhs(t1_2,0,0,0);
	pushrhs(gpphw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1134
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1135
	pushlhs(t2_5,1,0,0);
	pushrhs(gppuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1142
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1143
	pushlhs(t2_2,1,0,0);
	pushrhs(gpppw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1170
	leftlookupandpush(4428,t3_10,transarray[12],NULL,3,0);
	pushrhs(fxw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1171
	leftlookupandpush(4825,t3_10,transarray[12],NULL,3,0);
	pushrhs(fxw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1194
	leftlookupandpush(4432,t3_9,transarray[12],NULL,3,0);
	pushrhs(fxu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1195
	leftlookupandpush(4827,t3_9,transarray[12],NULL,3,0);
	pushrhs(fxu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1222
	leftlookupandpush(4417,t3_10,transarray[37],NULL,2,0);
	pushrhs(gpxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1223
	leftlookupandpush(4433,t3_10,transarray[36],NULL,2,0);
	pushrhs(gapxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1226
	leftlookupandpush(4830,t3_10,transarray[36],NULL,2,0);
	pushrhs(gapxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1227
	leftlookupandpush(4829,t3_10,transarray[37],NULL,2,0);
	pushrhs(gpxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1230
	leftlookupandpush(4436,t3_9,transarray[37],NULL,2,0);
	pushrhs(gpxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1231
	leftlookupandpush(4439,t3_9,transarray[36],NULL,2,0);
	pushrhs(gapxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1234
	leftlookupandpush(4834,t3_9,transarray[36],NULL,2,0);
	pushrhs(gapxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1235
	leftlookupandpush(4833,t3_9,transarray[37],NULL,2,0);
	pushrhs(gpxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1253
	leftlookupandpush(4449,t3_1,transarray[12],NULL,3,0);
	pushrhs(fcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1254
	leftlookupandpush(4837,t3_1,transarray[12],NULL,3,0);
	pushrhs(fcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1277
	leftlookupandpush(4450,t3_1,transarray[37],NULL,2,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1278
	leftlookupandpush(4453,t3_1,transarray[36],NULL,2,0);
	pushrhs(gapcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1281
	leftlookupandpush(4840,t3_1,transarray[36],NULL,2,0);
	pushrhs(gapcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1282
	leftlookupandpush(4839,t3_1,transarray[37],NULL,2,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1291
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1292
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxhh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1319
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1320
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxhh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1323
	leftlookupandpush(4420,t3_10,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1324
	leftlookupandpush(4464,t3_10,transarray[40],NULL,2,0);
	pushrhs(gahxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1327
	leftlookupandpush(4467,t3_9,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1328
	leftlookupandpush(4470,t3_9,transarray[40],NULL,2,0);
	pushrhs(gahxuh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1331
	leftlookupandpush(4848,t3_10,transarray[40],NULL,2,0);
	pushrhs(gahxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1332
	leftlookupandpush(4847,t3_10,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1335
	leftlookupandpush(4850,t3_9,transarray[40],NULL,2,0);
	pushrhs(gahxuh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1336
	leftlookupandpush(4849,t3_9,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1339
	leftlookupandpush(4473,t3_1,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1340
	leftlookupandpush(4476,t3_1,transarray[40],NULL,2,0);
	pushrhs(gahcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1343
	leftlookupandpush(4856,t3_1,transarray[40],NULL,2,0);
	pushrhs(gahcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1344
	leftlookupandpush(4855,t3_1,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1610
	pushlhs(t1_2,0,0,0);
	pushrhs(guphw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1614
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1615
	pushlhs(t2_5,1,0,0);
	pushrhs(gpuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1618
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1619
	pushlhs(t2_2,1,0,0);
	pushrhs(gpupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1645
	leftlookupandpush(3985,t3_13,transarray[36],NULL,2,0);
	pushrhs(gauxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x1646
	leftlookupandpush(3873,t3_17,transarray[37],NULL,2,0);
	pushrhs(guxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1649
	leftlookupandpush(3999,t3_12,transarray[36],NULL,2,0);
	pushrhs(gauxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1650
	leftlookupandpush(3875,t3_15,transarray[37],NULL,2,0);
	pushrhs(guxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1651
	leftlookupandpush(3863,t3_16,transarray[37],NULL,2,0);
	pushrhs(guxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1652
	leftlookupandpush(4002,t3_11,transarray[36],NULL,2,0);
	pushrhs(gauxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x1653
	leftlookupandpush(4003,t3_14,transarray[37],NULL,2,0);
	pushrhs(guxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1658
	leftlookupandpush(4831,t3_10,transarray[36],NULL,2,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1659
	leftlookupandpush(4832,t3_10,transarray[37],NULL,2,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1661
	leftlookupandpush(4161,t3_14,transarray[74],NULL,2,0);
	pushrhs(gpxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1662
	leftlookupandpush(4440,t3_14,transarray[36],NULL,2,0);
	pushrhs(gapxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1665
	leftlookupandpush(4835,t3_9,transarray[36],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1666
	leftlookupandpush(4836,t3_9,transarray[37],NULL,2,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1683
	leftlookupandpush(4008,t3_4,transarray[36],NULL,2,0);
	pushrhs(gaucww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x1684
	leftlookupandpush(3864,t3_8,transarray[37],NULL,2,0);
	pushrhs(gucww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1685
	leftlookupandpush(4012,t3_3,transarray[36],NULL,2,0);
	pushrhs(gaucuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1686
	leftlookupandpush(4013,t3_6,transarray[37],NULL,2,0);
	pushrhs(gucuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1687
	leftlookupandpush(4014,t3_7,transarray[37],NULL,2,0);
	pushrhs(gucwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1691
	leftlookupandpush(4841,t3_1,transarray[36],NULL,2,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x1692
	leftlookupandpush(4842,t3_1,transarray[37],NULL,2,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2002
	pushlhs(t1_2,0,0,0);
	pushrhs(gupcw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2024
	leftlookupandpush(4522,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2025
	leftlookupandpush(4523,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2027
	leftlookupandpush(4524,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2028
	leftlookupandpush(4525,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2030
	leftlookupandpush(4526,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2032
	leftlookupandpush(4329,t3_21,transarray[36],NULL,2,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2033
	leftlookupandpush(4275,t3_27,transarray[37],NULL,2,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2034
	leftlookupandpush(4331,t3_20,transarray[36],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2035
	leftlookupandpush(4333,t3_26,transarray[37],NULL,2,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2047
	leftlookupandpush(4529,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2048
	leftlookupandpush(4530,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2049
	leftlookupandpush(4335,t3_19,transarray[38],NULL,2,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2050
	leftlookupandpush(4337,t3_25,transarray[37],NULL,2,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2066
	leftlookupandpush(4532,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2068
	leftlookupandpush(3857,t3_4,transarray[38],NULL,2,0);
	pushrhs(gauhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-0.5,0);
	//x2069
	leftlookupandpush(4191,t3_3,transarray[38],NULL,2,0);
	pushrhs(gauhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2072
	leftlookupandpush(4535,t3_1,transarray[38],NULL,2,0);
	pushrhs(gauhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2328
	pushlhs(t1_2,0,0,0);
	pushrhs(gpucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2348
	leftlookupandpush(4545,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x2351
	leftlookupandpush(4555,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x2354
	leftlookupandpush(4556,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x2358
	leftlookupandpush(4419,t3_21,transarray[37],NULL,2,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2359
	leftlookupandpush(4435,t3_27,transarray[36],NULL,2,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2360
	leftlookupandpush(4438,t3_20,transarray[37],NULL,2,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2361
	leftlookupandpush(4441,t3_26,transarray[36],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2372
	leftlookupandpush(4557,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x2375
	leftlookupandpush(4452,t3_19,transarray[39],NULL,2,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2376
	leftlookupandpush(4455,t3_25,transarray[36],NULL,2,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2392
	leftlookupandpush(4562,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x2395
	leftlookupandpush(3852,t3_8,transarray[39],NULL,2,0);
	pushrhs(guhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2396
	leftlookupandpush(4189,t3_6,transarray[39],NULL,2,0);
	pushrhs(guhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2397
	leftlookupandpush(4190,t3_7,transarray[39],NULL,2,0);
	pushrhs(guhwu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2398
	leftlookupandpush(4496,t3_1,transarray[39],NULL,2,0);
	pushrhs(guhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2742
	pushlhs(t1_2,0,0,0);
	pushrhs(guucw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x2745
	pushlhs(t2_17,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2746
	pushlhs(t2_14,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2747
	pushlhs(t2_16,1,0,0);
	pushrhs(guuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2748
	pushlhs(t2_11,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2749
	pushlhs(t2_15,1,0,0);
	pushrhs(guuwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x2797
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2798
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxhc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2813
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2814
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxhc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2817
	leftlookupandpush(4507,t3_14,transarray[111],NULL,2,0);
	pushrhs(gahxpc,2,0,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,-1.0,0);
	//x2818
	leftlookupandpush(4493,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x3070
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3071
	pushlhs(t2_41,1,0,0);
	pushrhs(gppuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3088
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3089
	pushlhs(t2_38,1,0,0);
	pushrhs(gpppw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3097
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x3116
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3123
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3124
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3131
	leftlookupandpush(4586,t3_25,transarray[31],NULL,3,0);
	pushrhs(fhw,1,0,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x3132
	leftlookupandpush(4938,t3_25,transarray[31],NULL,3,0);
	pushrhs(fhw,1,0,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x3143
	leftlookupandpush(4495,t3_25,transarray[39],NULL,2,0);
	pushrhs(gphpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x3144
	leftlookupandpush(4534,t3_25,transarray[38],NULL,2,0);
	pushrhs(gaphpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x3147
	leftlookupandpush(4941,t3_25,transarray[38],NULL,2,0);
	pushrhs(gaphpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x3148
	leftlookupandpush(4940,t3_25,transarray[39],NULL,2,0);
	pushrhs(gphpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x3151
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3152
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3168
	leftlookupandpush(4193,t3_25,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3169
	leftlookupandpush(4511,t3_25,transarray[40],NULL,2,0);
	pushrhs(gahcwc,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3173
	leftlookupandpush(4947,t3_25,transarray[40],NULL,2,0);
	pushrhs(gahcwc,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3174
	leftlookupandpush(4946,t3_25,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3512
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3513
	pushlhs(t2_41,1,0,0);
	pushrhs(gpuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3516
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3517
	pushlhs(t2_38,1,0,0);
	pushrhs(gpupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x3521
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x3568
	leftlookupandpush(4942,t3_25,transarray[38],NULL,2,0);
	pushrhs(gauhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x3569
	leftlookupandpush(4943,t3_25,transarray[39],NULL,2,0);
	pushrhs(guhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x3828
	pushlhs(t1_2,0,0,0);
	pushrhs(guuhw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3831
	pushlhs(t2_8,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3832
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3833
	pushlhs(t2_5,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3834
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3835
	pushlhs(t2_2,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3858
	leftlookupandpush(4582,t3_14,transarray[42],NULL,3,0);
	pushrhs(fxp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x3859
	leftlookupandpush(4963,t3_14,transarray[42],NULL,3,0);
	pushrhs(fxp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x3881
	leftlookupandpush(4873,t3_14,transarray[74],NULL,2,0);
	pushrhs(guxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x3882
	leftlookupandpush(4874,t3_14,transarray[36],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3886
	leftlookupandpush(4966,t3_14,transarray[36],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3887
	leftlookupandpush(4965,t3_14,transarray[74],NULL,2,0);
	pushrhs(guxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x3917
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3918
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxhh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3929
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3930
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxhh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3933
	leftlookupandpush(4929,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3934
	leftlookupandpush(4928,t3_14,transarray[111],NULL,2,0);
	pushrhs(gahxph,2,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x3937
	leftlookupandpush(4974,t3_14,transarray[111],NULL,2,0);
	pushrhs(gahxph,2,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x3938
	leftlookupandpush(4973,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4365
	pushlhs(t1_5,0,0,0);
	pushrhs(guucw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x4368
	pushlhs(t2_44,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x4369
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x4370
	pushlhs(t2_41,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x4371
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x4372
	pushlhs(t2_38,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x4414
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4415
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxcc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4432
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4433
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxcc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4699
	pushlhs(t1_2,0,0,0);
	pushrhs(gppcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4747
	leftlookupandpush(3845,t3_23,transarray[40],NULL,2,0);
	pushrhs(gaxxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,0.5,0);
	//x4748
	leftlookupandpush(3872,t3_31,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x4749
	leftlookupandpush(3846,t3_22,transarray[40],NULL,2,0);
	pushrhs(gaxxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,0.5,0);
	//x4750
	leftlookupandpush(3868,t3_30,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x4770
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4771
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxhc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4772
	leftlookupandpush(4019,t3_21,transarray[40],NULL,2,0);
	pushrhs(gacxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4773
	leftlookupandpush(3876,t3_27,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x4774
	leftlookupandpush(3850,t3_29,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x4775
	leftlookupandpush(4020,t3_20,transarray[40],NULL,2,0);
	pushrhs(gacxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4776
	leftlookupandpush(4021,t3_26,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x4777
	leftlookupandpush(4022,t3_28,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	runbatch();
}
