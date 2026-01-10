#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual5(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x10264
	leftlookupandpush(4947,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10265
	leftlookupandpush(4948,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,w,s},6),NULL,(size_t []) {s,s,u,s,w,s},NULL,6,-1.0,0);
	//x10266
	leftlookupandpush(5001,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x10269
	leftlookupandpush(4954,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10270
	leftlookupandpush(4955,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10271
	leftlookupandpush(4956,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10272
	leftlookupandpush(4957,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x10273
	leftlookupandpush(4958,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10274
	leftlookupandpush(3172,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x10275
	leftlookupandpush(4959,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10276
	leftlookupandpush(4960,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10277
	leftlookupandpush(4961,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x10278
	leftlookupandpush(4962,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,-1.0,0);
	//x10279
	leftlookupandpush(5012,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,w,s},6),NULL,(size_t []) {s,u,s,s,w,s},NULL,6,1.0,0);
	//x10286
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,-1.0,0);
	//x10287
	pushlhs(t2_5,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x10301
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x10829
	leftlookupandpush(4751,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxucw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x10832
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x10842
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x10846
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x10847
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x10851
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x10852
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x10853
	leftlookupandpush(3917,t3_21,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x10854
	leftlookupandpush(3918,t3_27,transarray[43],NULL,2,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x10855
	leftlookupandpush(3919,t3_29,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x10856
	leftlookupandpush(3920,t3_20,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x10857
	leftlookupandpush(3921,t3_26,transarray[43],NULL,2,0);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x10858
	leftlookupandpush(3922,t3_28,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x10859
	leftlookupandpush(3923,t3_19,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x10860
	leftlookupandpush(3925,t3_25,transarray[43],NULL,2,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x10861
	leftlookupandpush(3924,t3_25,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x10862
	leftlookupandpush(3926,t3_1,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x10864
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x10865
	leftlookupandpush(4766,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x10866
	leftlookupandpush(4767,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x10867
	leftlookupandpush(4768,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x10868
	leftlookupandpush(4769,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x10869
	leftlookupandpush(4770,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x10870
	leftlookupandpush(4771,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x10871
	leftlookupandpush(4772,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x10872
	leftlookupandpush(4773,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x10873
	leftlookupandpush(4698,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x10874
	leftlookupandpush(5017,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,c},6),NULL,(size_t []) {s,s,s,u,w,c},NULL,6,-1.0,0);
	//x10937
	leftlookupandpush(5044,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,u},6),NULL,(size_t []) {s,s,s,u,w,u},NULL,6,-1.0,0);
	//x10939
	leftlookupandpush(5045,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,s},6),NULL,(size_t []) {s,s,s,u,w,s},NULL,6,-1.0,0);
	//x10999
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(564)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x11001
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(451)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x11009
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(452),gxpcw,retrieveres(281),retrieveres(453),retrieveres(454),retrieveres(455),retrieveres(456),retrieveres(457)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[21],NULL,NULL,NULL,NULL,NULL},NULL,8),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x11015
	leftlookupandpush(5046,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,c},6),NULL,(size_t []) {s,s,s,x,c,c},NULL,6,1.0,0);
	//x11018
	leftlookupandpush(4776,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(478),retrieveres(351),retrieveres(479),retrieveres(480),retrieveres(481),gaxxhc},(double []) {-2.0,1.0,-2.0,-2.0,-2.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[22]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,x},6),NULL,(size_t []) {c,s,s,c,s,x},NULL,6,1.0,0);
	//x11029
	leftlookupandpush(1119,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhhw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x11030
	leftlookupandpush(5052,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwh},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x11032
	pushlhs(t1_2,0,0,0);
	pushrhs(gpxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x11041
	leftlookupandpush(4596,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11042
	leftlookupandpush(4597,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11043
	leftlookupandpush(4598,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11049
	leftlookupandpush(4136,t3_21,transarray[40],NULL,2,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11050
	leftlookupandpush(4137,t3_27,transarray[39],NULL,2,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11051
	leftlookupandpush(4138,t3_20,transarray[40],NULL,2,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11052
	leftlookupandpush(4139,t3_26,transarray[39],NULL,2,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11053
	leftlookupandpush(4599,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11056
	leftlookupandpush(4141,t3_19,transarray[42],NULL,2,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11057
	leftlookupandpush(4142,t3_25,transarray[39],NULL,2,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11058
	leftlookupandpush(4600,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11061
	leftlookupandpush(4144,t3_8,transarray[42],NULL,2,0);
	pushrhs(gxhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11062
	leftlookupandpush(4145,t3_6,transarray[42],NULL,2,0);
	pushrhs(gxhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11063
	leftlookupandpush(4146,t3_7,transarray[42],NULL,2,0);
	pushrhs(gxhwu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11064
	leftlookupandpush(4147,t3_1,transarray[42],NULL,2,0);
	pushrhs(gxhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11065
	pushlhs(t1_2,0,0,0);
	pushrhs(gxpcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,-1.0,0);
	//x11074
	leftlookupandpush(4602,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x11075
	leftlookupandpush(4603,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11076
	leftlookupandpush(4604,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x11077
	leftlookupandpush(4605,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11078
	leftlookupandpush(4606,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x11082
	leftlookupandpush(4119,t3_21,transarray[39],NULL,2,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11083
	leftlookupandpush(4120,t3_27,transarray[40],NULL,2,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x11084
	leftlookupandpush(4121,t3_20,transarray[39],NULL,2,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11085
	leftlookupandpush(4122,t3_26,transarray[40],NULL,2,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x11086
	leftlookupandpush(4607,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x11087
	leftlookupandpush(4608,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxccw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11089
	leftlookupandpush(4125,t3_19,transarray[41],NULL,2,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11090
	leftlookupandpush(4126,t3_25,transarray[40],NULL,2,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x11091
	leftlookupandpush(4609,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x11093
	leftlookupandpush(4128,t3_4,transarray[41],NULL,2,0);
	pushrhs(gaxhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,0.5,0);
	//x11094
	leftlookupandpush(4129,t3_3,transarray[41],NULL,2,0);
	pushrhs(gaxhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11095
	leftlookupandpush(4130,t3_1,transarray[41],NULL,2,0);
	pushrhs(gaxhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x11096
	pushlhs(t1_2,0,0,0);
	pushrhs(gxucw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,1.0,0);
	//x11097
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(273),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x11098
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x11099
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x11100
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x11101
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x11102
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,1.0,0);
	//x11106
	leftlookupandpush(5050,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,-1.0,0);
	//x11108
	leftlookupandpush(4752,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x11109
	leftlookupandpush(4753,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x11110
	leftlookupandpush(4754,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x11111
	leftlookupandpush(4755,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x11112
	leftlookupandpush(4756,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x11113
	leftlookupandpush(4757,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x11114
	leftlookupandpush(4571,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x11120
	leftlookupandpush(5096,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x11121
	leftlookupandpush(5097,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x11122
	leftlookupandpush(5098,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x11123
	leftlookupandpush(5099,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x11124
	leftlookupandpush(5100,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x11125
	leftlookupandpush(5101,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x11126
	leftlookupandpush(5102,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x11130
	leftlookupandpush(5095,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,-1.0,0);
	//x11132
	leftlookupandpush(5103,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x11133
	leftlookupandpush(5104,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x11134
	leftlookupandpush(5105,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x11135
	leftlookupandpush(5106,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x11136
	leftlookupandpush(5107,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x11137
	leftlookupandpush(5108,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x11138
	leftlookupandpush(5109,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x11142
	leftlookupandpush(5110,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,1.0,0);
	//x11144
	leftlookupandpush(5111,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x11145
	leftlookupandpush(5112,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x11146
	leftlookupandpush(5113,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x11147
	leftlookupandpush(5114,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x11148
	leftlookupandpush(5115,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x11149
	leftlookupandpush(5116,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x11150
	leftlookupandpush(5117,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x11154
	leftlookupandpush(5118,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,-1.0,0);
	//x11156
	leftlookupandpush(5119,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x11157
	leftlookupandpush(5120,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x11158
	leftlookupandpush(5121,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x11159
	leftlookupandpush(5122,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x11160
	leftlookupandpush(5123,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x11161
	leftlookupandpush(5124,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x11162
	leftlookupandpush(5125,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x11166
	leftlookupandpush(5126,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x11168
	leftlookupandpush(5127,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x11169
	leftlookupandpush(5128,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x11170
	leftlookupandpush(5129,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x11171
	leftlookupandpush(5130,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x11172
	leftlookupandpush(5131,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x11173
	leftlookupandpush(5132,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x11174
	leftlookupandpush(5133,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x11176
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcw,retrieveres(281)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,-1.0,0);
	//x11179
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11180
	pushlhs(t2_41,1,0,0);
	pushrhs(gpxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11183
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11184
	pushlhs(t2_38,1,0,0);
	pushrhs(gpxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11187
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x11202
	leftlookupandpush(3375,t3_25,transarray[41],NULL,2,0);
	pushrhs(gaxhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x11203
	leftlookupandpush(3376,t3_25,transarray[42],NULL,2,0);
	pushrhs(gxhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x11205
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcw,retrieveres(465)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x11208
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x11209
	pushlhs(t2_41,1,0,0);
	pushrhs(gxpuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x11212
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x11213
	pushlhs(t2_38,1,0,0);
	pushrhs(gxppw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x11216
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,-1.0,0);
	//x11231
	leftlookupandpush(5149,t3_25,transarray[42],NULL,2,0);
	pushrhs(gxhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11232
	leftlookupandpush(5148,t3_25,transarray[41],NULL,2,0);
	pushrhs(gaxhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x11237
	leftlookupandpush(5053,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x11238
	leftlookupandpush(5158,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x11243
	leftlookupandpush(5159,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x11244
	leftlookupandpush(5160,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x11249
	leftlookupandpush(5161,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x11250
	leftlookupandpush(5162,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x11255
	leftlookupandpush(5163,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x11256
	leftlookupandpush(5164,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x11261
	leftlookupandpush(5165,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x11262
	leftlookupandpush(5166,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x11267
	leftlookupandpush(5167,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x11268
	leftlookupandpush(5168,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x11270
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcw,gaxxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x11271
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcu,gaxxcu},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x11272
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcp,gaxxcp},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x11273
	pushlhs(t2_53,0,0,0);
	pushrhs(gxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11274
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gaxxww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x11275
	pushlhs(t2_50,0,0,0);
	pushrhs(gxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11276
	pushlhs(t2_52,0,0,0);
	pushrhs(gxxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11277
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gaxxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11278
	pushlhs(t2_49,0,0,0);
	pushrhs(gxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11279
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gaxxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x11280
	pushlhs(t2_47,0,0,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11281
	pushlhs(t2_51,0,0,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11282
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11283
	pushlhs(t2_46,0,0,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11284
	pushlhs(t2_48,0,0,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11285
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11286
	pushlhs(t2_45,0,0,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11287
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxccw,gacxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x11288
	pushlhs(t2_44,0,0,0);
	pushrhs(gxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11289
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gaxcww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-0.5,0);
	//x11290
	leftlookupandpush(4347,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11291
	pushlhs(t2_41,0,0,0);
	pushrhs(gxcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11292
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gaxcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11293
	leftlookupandpush(4350,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11294
	pushlhs(t2_38,0,0,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11295
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11296
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcw,gahxcw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[6]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {x,c},2),NULL,(size_t []) {x,c},NULL,2,1.0,0);
	//x11297
	leftlookupandpush(4353,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11298
	leftlookupandpush(4354,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gaxhww,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,0.5,0);
	//x11299
	leftlookupandpush(4355,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11300
	leftlookupandpush(4356,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11301
	leftlookupandpush(4357,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gaxhuw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x11302
	leftlookupandpush(4358,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11303
	leftlookupandpush(4359,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x11304
	leftlookupandpush(4360,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gaxhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x11305
	pushlhs(t1_5,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x11306
	pushlhs(t1_5,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x11308
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x11309
	leftlookupandpush(5035,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11310
	leftlookupandpush(5036,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11311
	leftlookupandpush(5037,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11312
	leftlookupandpush(5038,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11313
	leftlookupandpush(5039,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11314
	leftlookupandpush(5040,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11315
	leftlookupandpush(5041,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x11316
	leftlookupandpush(5042,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11317
	leftlookupandpush(5043,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x11319
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x11320
	leftlookupandpush(4760,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11321
	leftlookupandpush(4761,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11322
	leftlookupandpush(4762,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11323
	leftlookupandpush(4763,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11324
	leftlookupandpush(4764,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x11325
	leftlookupandpush(5051,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,s},6),NULL,(size_t []) {c,s,s,x,s,s},NULL,6,-1.0,0);
	//x11447
	pushlhs(t3_25,3,0,0);
	pushrhs(gaxxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,x,x},6),NULL,(size_t []) {c,s,c,s,x,x},NULL,6,0.5,0);
	//x11451
	leftlookupandpush(1795,t3_25,transarray[13],NULL,3,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,x,x},6),NULL,(size_t []) {c,s,c,s,x,x},NULL,6,1.0,0);
	//x11452
	pushlhs(t3_25,4,0,0);
	pushrhs(gxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,w},8),NULL,(size_t []) {c,s,c,s,s,x,x,w},NULL,8,-1.0,0);
	//x11453
	pushlhs(t3_25,4,0,0);
	pushrhs(gaxxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,w},8),NULL,(size_t []) {c,s,c,s,s,x,x,w},NULL,8,0.5,0);
	//x11454
	pushlhs(t3_25,4,0,0);
	pushrhs(gxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,u},8),NULL,(size_t []) {c,s,c,s,s,x,x,u},NULL,8,-1.0,0);
	//x11455
	pushlhs(t3_25,4,0,0);
	pushrhs(gaxxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,u},8),NULL,(size_t []) {c,s,c,s,s,x,x,u},NULL,8,-0.5,0);
	//x11456
	pushlhs(t3_25,4,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,s},8),NULL,(size_t []) {c,s,c,s,s,x,x,s},NULL,8,-1.0,0);
	//x11457
	pushlhs(t3_25,4,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,x,s},8),NULL,(size_t []) {c,s,c,s,s,x,x,s},NULL,8,-0.5,0);
	//x11459
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,c},4),NULL,(size_t []) {c,x,x,c},NULL,4,1.0,0);
	//x11460
	pushlhs(t2_44,1,0,0);
	pushrhs(gxxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x11461
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x11462
	pushlhs(t2_41,1,0,0);
	pushrhs(gxxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x11463
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x11464
	pushlhs(t2_38,1,0,0);
	pushrhs(gxxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,x},4),NULL,(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x11465
	pushlhs(t2_38,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,s},6),NULL,(size_t []) {c,c,s,x,x,s},NULL,6,-1.0,0);
	//x11466
	pushlhs(t2_38,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,s},6),NULL,(size_t []) {c,c,s,x,x,s},NULL,6,-1.0,0);
	//x11470
	leftlookupandpush(5134,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,-1.0,0);
	//x11472
	leftlookupandpush(5135,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x11473
	leftlookupandpush(5136,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x11474
	leftlookupandpush(5137,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x11475
	leftlookupandpush(5138,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x11476
	leftlookupandpush(5139,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x11477
	leftlookupandpush(5140,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x11478
	leftlookupandpush(5141,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x11482
	leftlookupandpush(5240,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,w},6),NULL,(size_t []) {s,s,s,c,c,w},NULL,6,1.0,0);
	//x11484
	leftlookupandpush(5241,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x11485
	leftlookupandpush(5242,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x11486
	leftlookupandpush(5243,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x11487
	leftlookupandpush(5244,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x11488
	leftlookupandpush(5245,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x11489
	leftlookupandpush(5246,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x11490
	leftlookupandpush(5247,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x11495
	leftlookupandpush(5169,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x11496
	leftlookupandpush(5256,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x11501
	leftlookupandpush(5257,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x11502
	leftlookupandpush(5258,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x11503
	pushlhs(t1_5,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x11516
	pushlhs(t3_25,3,0,0);
	pushrhs(gacxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,x},6),NULL,(size_t []) {c,s,c,s,c,x},NULL,6,1.0,0);
	//x11520
	leftlookupandpush(5225,t3_25,transarray[13],NULL,3,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,c,x},6),NULL,(size_t []) {c,s,c,s,c,x},NULL,6,1.0,0);
	//x11524
	leftlookupandpush(5262,t3_25,transarray[13],NULL,3,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,x,c},6),NULL,(size_t []) {c,s,c,s,x,c},NULL,6,1.0,0);
	//x11525
	pushlhs(t3_25,4,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,w},8),NULL,(size_t []) {c,s,c,s,s,x,c,w},NULL,8,-1.0,0);
	//x11526
	pushlhs(t3_25,4,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,w},8),NULL,(size_t []) {c,s,c,s,s,c,x,w},NULL,8,-1.0,0);
	//x11527
	pushlhs(t3_25,4,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,w},8),NULL,(size_t []) {c,s,c,s,s,c,x,w},NULL,8,1.0,0);
	//x11528
	pushlhs(t3_25,4,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,u},8),NULL,(size_t []) {c,s,c,s,s,x,c,u},NULL,8,-1.0,0);
	//x11529
	pushlhs(t3_25,4,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,u},8),NULL,(size_t []) {c,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x11530
	pushlhs(t3_25,4,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,u},8),NULL,(size_t []) {c,s,c,s,s,c,x,u},NULL,8,-1.0,0);
	//x11531
	pushlhs(t3_25,4,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,s},8),NULL,(size_t []) {c,s,c,s,s,c,x,s},NULL,8,-1.0,0);
	//x11532
	pushlhs(t3_25,4,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,c,s},8),NULL,(size_t []) {c,s,c,s,s,x,c,s},NULL,8,-1.0,0);
	//x11533
	pushlhs(t3_25,4,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,x,s},8),NULL,(size_t []) {c,s,c,s,s,c,x,s},NULL,8,-1.0,0);
	//x11535
	pushlhs(t1_5,0,0,0);
	pushrhs(gxccw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,c},4),NULL,(size_t []) {c,x,c,c},NULL,4,1.0,0);
	//x11536
	pushlhs(t2_44,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x11537
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x11538
	pushlhs(t2_41,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x11539
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x11540
	pushlhs(t2_38,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x11542
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxcw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x11543
	pushlhs(t2_44,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x11544
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x11545
	pushlhs(t2_41,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x11546
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x11547
	pushlhs(t2_38,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x11548
	pushlhs(t2_38,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,s},6),NULL,(size_t []) {c,c,s,c,x,s},NULL,6,-1.0,0);
	//x11549
	pushlhs(t2_38,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,c,s},6),NULL,(size_t []) {c,c,s,x,c,s},NULL,6,-1.0,0);
	//x11550
	pushlhs(t2_38,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,c,s},6),NULL,(size_t []) {c,c,s,x,c,s},NULL,6,-1.0,0);
	//x11551
	pushlhs(t2_38,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,s},6),NULL,(size_t []) {c,c,s,c,x,s},NULL,6,-1.0,0);
	//x11552
	pushlhs(t3_25,4,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,w},8),NULL,(size_t []) {c,s,c,s,s,c,c,w},NULL,8,-1.0,0);
	//x11553
	pushlhs(t3_25,4,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,c,w},8),NULL,(size_t []) {c,s,c,s,s,c,c,w},NULL,8,0.5,0);
	//x11557
	leftlookupandpush(5248,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x11559
	leftlookupandpush(5249,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11560
	leftlookupandpush(5250,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x11561
	leftlookupandpush(5251,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11562
	leftlookupandpush(5252,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x11563
	leftlookupandpush(5253,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x11564
	leftlookupandpush(5254,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x11568
	leftlookupandpush(5291,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x11570
	leftlookupandpush(5292,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x11571
	leftlookupandpush(5293,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x11572
	leftlookupandpush(5294,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x11573
	leftlookupandpush(5295,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x11574
	leftlookupandpush(5296,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11575
	leftlookupandpush(5297,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x11576
	leftlookupandpush(5255,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11581
	leftlookupandpush(5259,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,w},6),NULL,(size_t []) {c,c,s,s,s,w},NULL,6,1.0,0);
	//x11583
	pushlhs(t1_6,0,0,1);
	pushrhs(gaxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x11584
	leftlookupandpush(5208,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11585
	leftlookupandpush(5209,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11586
	leftlookupandpush(5210,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11587
	leftlookupandpush(5211,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11588
	leftlookupandpush(5212,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11589
	leftlookupandpush(5213,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11590
	leftlookupandpush(5214,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x11591
	leftlookupandpush(5215,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11593
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhwc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,-1.0,0);
	//x11594
	leftlookupandpush(5218,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x11595
	leftlookupandpush(5219,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x11596
	leftlookupandpush(5220,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x11597
	leftlookupandpush(5221,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x11598
	leftlookupandpush(5222,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x11599
	pushlhs(t1_5,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,-1.0,0);
	//x11600
	leftlookupandpush(5223,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,w,s},6),NULL,(size_t []) {c,s,s,s,w,s},NULL,6,1.0,0);
	//x11601
	leftlookupandpush(5323,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x11611
	pushlhs(t1_2,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x11613
	pushlhs(t1_6,0,0,1);
	pushrhs(gxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x11614
	leftlookupandpush(5308,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11615
	leftlookupandpush(5309,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11616
	leftlookupandpush(5310,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11617
	leftlookupandpush(5311,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11618
	leftlookupandpush(5312,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11619
	leftlookupandpush(5313,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x11620
	leftlookupandpush(5314,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x11621
	leftlookupandpush(5216,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x11622
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x11623
	leftlookupandpush(5324,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,-1.0,0);
	//x11626
	pushlhs(t3_25,3,0,0);
	pushrhs(gahxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x11630
	leftlookupandpush(5263,t3_25,transarray[13],NULL,3,0);
	pushrhs(ghxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x11634
	leftlookupandpush(5338,t3_25,transarray[13],NULL,3,0);
	pushrhs(gxhpw,1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,x,s},6),NULL,(size_t []) {c,s,c,s,x,s},NULL,6,1.0,0);
	//x11635
	pushlhs(t3_25,4,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,s,w},8),NULL,(size_t []) {c,s,c,s,s,x,s,w},NULL,8,-1.0,0);
	//x11636
	pushlhs(t3_25,4,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,w},8),NULL,(size_t []) {c,s,c,s,s,s,x,w},NULL,8,-1.0,0);
	//x11637
	pushlhs(t3_25,4,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,w},8),NULL,(size_t []) {c,s,c,s,s,s,x,w},NULL,8,1.0,0);
	//x11638
	pushlhs(t3_25,4,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,s,u},8),NULL,(size_t []) {c,s,c,s,s,x,s,u},NULL,8,-1.0,0);
	//x11639
	pushlhs(t3_25,4,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,u},8),NULL,(size_t []) {c,s,c,s,s,s,x,u},NULL,8,-1.0,0);
	//x11640
	pushlhs(t3_25,4,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,u},8),NULL,(size_t []) {c,s,c,s,s,s,x,u},NULL,8,-1.0,0);
	//x11641
	pushlhs(t3_25,4,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,s},8),NULL,(size_t []) {c,s,c,s,s,s,x,s},NULL,8,-1.0,0);
	//x11642
	pushlhs(t3_25,4,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x,s,s},8),NULL,(size_t []) {c,s,c,s,s,x,s,s},NULL,8,-1.0,0);
	//x11643
	pushlhs(t3_25,4,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,x,s},8),NULL,(size_t []) {c,s,c,s,s,s,x,s},NULL,8,-1.0,0);
	//x11644
	pushlhs(t1_2,0,0,0);
	pushrhs(ghxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x11646
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11647
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11648
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11649
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11650
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x11651
	pushlhs(t1_2,0,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x11653
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x11654
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x11655
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x11656
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x11657
	pushlhs(t2_15,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x11658
	leftlookupandpush(4812,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x11659
	leftlookupandpush(5361,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,-1.0,0);
	//x11660
	pushlhs(t2_11,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x11661
	pushlhs(t2_11,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x11663
	pushlhs(t1_5,0,0,0);
	pushrhs(gxhcw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,c},4),NULL,(size_t []) {c,x,s,c},NULL,4,1.0,0);
	//x11664
	pushlhs(t2_44,1,0,0);
	pushrhs(ghxww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x11665
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x11666
	pushlhs(t2_41,1,0,0);
	pushrhs(ghxuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x11667
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x11668
	pushlhs(t2_38,1,0,0);
	pushrhs(ghxpw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x11669
	pushlhs(t2_38,2,0,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,-1.0,0);
	//x11670
	pushlhs(t2_38,2,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,s,w},6),NULL,(size_t []) {c,c,s,x,s,w},NULL,6,1.0,0);
	//x11671
	pushlhs(t2_38,2,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,-1.0,0);
	//x11672
	pushlhs(t2_38,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x11673
	pushlhs(t2_38,2,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,s,u},6),NULL,(size_t []) {c,c,s,x,s,u},NULL,6,-1.0,0);
	//x11674
	pushlhs(t2_38,2,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,-1.0,0);
	//x11675
	pushlhs(t2_38,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x11676
	pushlhs(t2_38,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,-1.0,0);
	//x11683
	pushlhs(t3_25,4,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c,s,w},8),NULL,(size_t []) {c,s,c,s,s,c,s,w},NULL,8,-1.0,0);
	//x11684
	pushlhs(t3_25,4,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,w},8),NULL,(size_t []) {c,s,c,s,s,s,c,w},NULL,8,-1.0,0);
	//x11685
	pushlhs(t3_25,4,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,c,w},8),NULL,(size_t []) {c,s,c,s,s,s,c,w},NULL,8,1.0,0);
	//x11686
	pushlhs(t2_38,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,-1.0,0);
	//x11687
	pushlhs(t2_38,2,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,s,w},6),NULL,(size_t []) {c,c,s,c,s,w},NULL,6,1.0,0);
	//x11688
	pushlhs(t2_38,2,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,-1.0,0);
	//x11689
	pushlhs(t3_25,4,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s,s,w},8),NULL,(size_t []) {c,s,c,s,s,s,s,w},NULL,8,-1.0,0);
	//x11690
	leftlookupandpush(5362,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x11691
	pushlhs(t2_11,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x11692
	pushlhs(t2hat_1,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x12304
	pushlhs(t2_2,2,0,0);
	pushrhs(guuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,w},6),NULL,(size_t []) {s,s,s,u,u,w},NULL,6,1.0,0);
	//x12305
	pushlhs(t1_2,0,0,0);
	pushrhs(gpuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12309
	leftlookupandpush(5055,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12312
	leftlookupandpush(5056,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12315
	leftlookupandpush(5057,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12319
	leftlookupandpush(4823,t3_30,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12320
	leftlookupandpush(5062,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12325
	leftlookupandpush(4824,t3_26,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12326
	leftlookupandpush(4825,t3_28,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12327
	leftlookupandpush(5065,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12331
	leftlookupandpush(4826,t3_12,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12332
	leftlookupandpush(4827,t3_15,transarray[43],NULL,2,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12333
	leftlookupandpush(4828,t3_11,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12334
	leftlookupandpush(4829,t3_14,transarray[43],NULL,2,0);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12335
	leftlookupandpush(4830,t3_9,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12336
	leftlookupandpush(4831,t3_3,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12337
	leftlookupandpush(4832,t3_6,transarray[43],NULL,2,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12338
	pushlhs(t1_2,0,0,0);
	pushrhs(guuww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,1.0,0);
	//x12339
	pushlhs(t1_2,0,0,0);
	pushrhs(gupww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12343
	leftlookupandpush(5071,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12344
	leftlookupandpush(5072,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12346
	leftlookupandpush(5073,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12347
	leftlookupandpush(5074,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12349
	leftlookupandpush(5075,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12352
	leftlookupandpush(4814,t3_22,transarray[47],NULL,2,0);
	pushrhs(gaxxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-0.5,0);
	//x12353
	leftlookupandpush(5080,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12354
	leftlookupandpush(5081,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12358
	leftlookupandpush(4815,t3_20,transarray[47],NULL,2,0);
	pushrhs(gacxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12359
	leftlookupandpush(5084,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12363
	leftlookupandpush(4816,t3_12,transarray[43],NULL,2,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12364
	leftlookupandpush(4817,t3_15,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12365
	leftlookupandpush(4818,t3_11,transarray[47],NULL,2,0);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12366
	leftlookupandpush(4819,t3_14,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12367
	leftlookupandpush(4820,t3_9,transarray[47],NULL,2,0);
	pushrhs(gahxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12368
	leftlookupandpush(4821,t3_3,transarray[43],NULL,2,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x12369
	leftlookupandpush(4822,t3_6,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12370
	pushlhs(t1_2,0,0,0);
	pushrhs(guuww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,w},4),NULL,(size_t []) {s,u,u,w},NULL,4,-1.0,0);
	//x12387
	pushlhs(arraytranspose(t3_30,transarray[51],NULL),2,1,0);
	pushrhs(gxxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12393
	pushlhs(arraytranspose(t3_26,transarray[51],NULL),2,1,0);
	pushrhs(gcxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12394
	pushlhs(arraytranspose(t3_28,transarray[51],NULL),2,1,0);
	pushrhs(gxcpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12398
	pushlhs(arraytranspose(t3_16,transarray[51],NULL),2,1,0);
	pushrhs(ghxww,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12399
	pushlhs(arraytranspose(t3_14,transarray[51],NULL),2,1,0);
	pushrhs(ghxuw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12400
	pushlhs(arraytranspose(t3_9,transarray[51],NULL),2,1,0);
	pushrhs(ghxpw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12401
	pushlhs(arraytranspose(t3_7,transarray[51],NULL),2,1,0);
	pushrhs(ghcww,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x12403
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,1.0,0);
	//x12405
	leftlookupandpush(5327,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x12406
	leftlookupandpush(5328,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x12407
	leftlookupandpush(5329,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x12408
	leftlookupandpush(5330,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x12409
	leftlookupandpush(5331,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x12411
	leftlookupandpush(5332,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x12412
	leftlookupandpush(5333,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x12415
	leftlookupandpush(5315,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x12416
	leftlookupandpush(5334,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x12435
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxww,gauxww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12436
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu,gauxuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12437
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,gauxpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12438
	leftlookupandpush(4835,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12439
	leftlookupandpush(4836,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,0.5,0);
	//x12440
	leftlookupandpush(2974,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12441
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x12442
	pushlhs(t2_73,2,0,1);
	pushrhs(gxxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12443
	pushlhs(t2hat_20,2,0,1);
	pushrhs(gaxxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x12444
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucww,gaucww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12445
	leftlookupandpush(4841,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12446
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12447
	leftlookupandpush(4843,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12448
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12449
	leftlookupandpush(4844,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12450
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12451
	pushlhs(t2_46,2,0,1);
	pushrhs(gcxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12452
	leftlookupandpush(4848,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12453
	pushlhs(t2hat_15,2,0,1);
	pushrhs(gacxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12454
	leftlookupandpush(4850,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12455
	leftlookupandpush(4851,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,0.5,0);
	//x12456
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhww,gauhww},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[8]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12457
	leftlookupandpush(4852,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12458
	pushlhs(t2_25,2,0,1);
	pushrhs(ghxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12459
	leftlookupandpush(4854,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(gahxww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12460
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12461
	leftlookupandpush(4855,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12462
	pushlhs(t2hat_7,2,0,1);
	pushrhs(gahxuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12463
	pushlhs(t2_19,2,0,1);
	pushrhs(ghxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12464
	leftlookupandpush(4859,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12465
	pushlhs(t2hat_5,2,0,1);
	pushrhs(gahxpw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12466
	leftlookupandpush(4861,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12467
	pushlhs(t2_16,2,0,1);
	pushrhs(ghcww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12468
	leftlookupandpush(4863,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(gahcww,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x12469
	leftlookupandpush(4864,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x12506
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x12508
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12509
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12510
	pushlhs(t2_48,1,0,1);
	pushrhs(gcxpw,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x12511
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12512
	pushlhs(t2_21,1,0,1);
	pushrhs(ghxpw,1,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x12513
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x12515
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x12516
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x12517
	pushlhs(t2_48,1,0,1);
	pushrhs(gcxwp,1,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x12518
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x12519
	pushlhs(t2_21,1,0,1);
	pushrhs(ghxwp,1,0,0);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x12522
	pushlhs(t2hat_20,1,0,1);
	pushrhs(gaxxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,0.5,0);
	//x12523
	pushlhs(t2hat_15,1,0,1);
	pushrhs(gacxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12524
	pushlhs(t2hat_5,1,0,1);
	pushrhs(gahxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x12525
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(642),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x12528
	pushlhs(t2_2,2,0,0);
	pushrhs(gxucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,c},6),NULL,(size_t []) {s,s,s,x,u,c},NULL,6,-1.0,0);
	//x12529
	leftlookupandpush(4623,t3_8,transarray[13],NULL,3,0);
	pushrhs(guxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x12530
	leftlookupandpush(4624,t3_6,transarray[13],NULL,3,0);
	pushrhs(guxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x12531
	leftlookupandpush(4625,t3_7,transarray[13],NULL,3,0);
	pushrhs(guxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x12532
	leftlookupandpush(4626,t3_1,transarray[13],NULL,3,0);
	pushrhs(guxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,-1.0,0);
	//x12534
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(449),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,1.0,0);
	//x12535
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(226),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x12536
	leftlookupandpush(5386,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(273),guxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x12537
	pushlhs(t2_2,2,0,0);
	pushrhs(guxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,c},6),NULL,(size_t []) {s,s,s,u,x,c},NULL,6,-1.0,0);
	//x12538
	leftlookupandpush(5495,t3_8,transarray[13],NULL,3,0);
	pushrhs(gxuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x12539
	leftlookupandpush(5496,t3_6,transarray[13],NULL,3,0);
	pushrhs(gxuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x12540
	leftlookupandpush(5497,t3_7,transarray[13],NULL,3,0);
	pushrhs(gxuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x12541
	leftlookupandpush(5498,t3_1,transarray[13],NULL,3,0);
	pushrhs(gxupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,u},6),NULL,(size_t []) {s,s,c,s,x,u},NULL,6,-1.0,0);
	//x12543
	pushlhs(t1_2,0,0,0);
	pushrhs(gxuhw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,1.0,0);
	//x12545
	pushlhs(t2_8,1,0,0);
	pushrhs(guxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12546
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12547
	pushlhs(t2_5,1,0,0);
	pushrhs(guxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12548
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12549
	pushlhs(t2_2,1,0,0);
	pushrhs(guxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12560
	leftlookupandpush(4882,t3_12,transarray[40],NULL,2,0);
	pushrhs(gxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12561
	leftlookupandpush(4883,t3_15,transarray[39],NULL,2,0);
	pushrhs(gaxxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12562
	leftlookupandpush(4884,t3_16,transarray[49],NULL,2,0);
	pushrhs(gxxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x12563
	leftlookupandpush(4885,t3_11,transarray[49],NULL,2,0);
	pushrhs(gxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x12564
	leftlookupandpush(4887,t3_14,transarray[39],NULL,2,0);
	pushrhs(gaxxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12565
	leftlookupandpush(4886,t3_14,transarray[49],NULL,2,0);
	pushrhs(gxxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x12566
	leftlookupandpush(4888,t3_9,transarray[49],NULL,2,0);
	pushrhs(gxxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x12570
	leftlookupandpush(4889,t3_3,transarray[40],NULL,2,0);
	pushrhs(gxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12571
	leftlookupandpush(4890,t3_6,transarray[39],NULL,2,0);
	pushrhs(gaxcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x12572
	leftlookupandpush(4891,t3_7,transarray[49],NULL,2,0);
	pushrhs(gxcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x12652
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x12657
	leftlookupandpush(4987,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x12658
	leftlookupandpush(4988,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x12659
	leftlookupandpush(4989,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x12660
	leftlookupandpush(4990,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x12661
	leftlookupandpush(4991,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x12662
	leftlookupandpush(4992,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x12663
	leftlookupandpush(4993,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x12669
	leftlookupandpush(5524,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x12670
	leftlookupandpush(5525,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x12671
	leftlookupandpush(5526,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x12672
	leftlookupandpush(5527,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x12673
	leftlookupandpush(5528,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,-1.0,0);
	//x12674
	leftlookupandpush(5529,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x12675
	leftlookupandpush(5530,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x12680
	pushlhs(arraytranspose(t3_16,transarray[52],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x12681
	pushlhs(arraytranspose(t3_14,transarray[52],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x12682
	pushlhs(arraytranspose(t3_9,transarray[52],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x12683
	pushlhs(arraytranspose(t3_7,transarray[52],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x12684
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x12689
	leftlookupandpush(5531,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x12690
	leftlookupandpush(5532,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x12691
	leftlookupandpush(5533,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x12692
	leftlookupandpush(5534,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x12693
	leftlookupandpush(5535,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x12694
	leftlookupandpush(5536,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x12695
	leftlookupandpush(5537,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x12696
	pushlhs(t2_2,2,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,u},6),NULL,(size_t []) {s,s,s,x,u,u},NULL,6,-1.0,0);
	//x12701
	leftlookupandpush(5543,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x12702
	leftlookupandpush(5544,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x12703
	leftlookupandpush(5545,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x12704
	leftlookupandpush(5546,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxuu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x12705
	leftlookupandpush(5547,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x12706
	leftlookupandpush(5548,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x12707
	leftlookupandpush(5549,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x12712
	leftlookupandpush(5538,t3_16,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x12713
	leftlookupandpush(5539,t3_14,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x12714
	leftlookupandpush(5540,t3_9,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x12715
	leftlookupandpush(5541,t3_7,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x12716
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x12721
	leftlookupandpush(5551,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x12722
	leftlookupandpush(5552,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x12723
	leftlookupandpush(5553,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x12724
	leftlookupandpush(5554,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x12725
	leftlookupandpush(5556,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x12726
	leftlookupandpush(5557,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x12727
	pushlhs(t2_2,2,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,u,s},6),NULL,(size_t []) {s,s,s,x,u,s},NULL,6,-1.0,0);
	//x12732
	leftlookupandpush(5563,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x12733
	leftlookupandpush(5564,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x12734
	leftlookupandpush(5565,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x12735
	leftlookupandpush(5566,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x12736
	leftlookupandpush(5555,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x12737
	leftlookupandpush(5567,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x12738
	leftlookupandpush(5568,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x12743
	leftlookupandpush(5558,t3_16,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x12744
	leftlookupandpush(5559,t3_14,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x12745
	leftlookupandpush(5560,t3_9,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x12746
	leftlookupandpush(5561,t3_7,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x12748
	pushlhs(t1_2,0,0,0);
	pushrhs(gxucw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,c},4),NULL,(size_t []) {s,x,u,c},NULL,4,-1.0,0);
	//x12749
	pushlhs(t2_17,1,0,0);
	pushrhs(guxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x12750
	pushlhs(t2_14,1,0,0);
	pushrhs(guxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x12751
	pushlhs(t2_16,1,0,0);
	pushrhs(guxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x12752
	pushlhs(t2_11,1,0,0);
	pushrhs(guxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x12753
	pushlhs(t2_15,1,0,0);
	pushrhs(guxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,-1.0,0);
	//x12810
	leftlookupandpush(5501,t2_15,transarray[1],NULL,2,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,w},6),NULL,(size_t []) {s,c,s,u,x,w},NULL,6,1.0,0);
	//x12812
	leftlookupandpush(5587,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,w},6),NULL,(size_t []) {s,c,s,x,u,w},NULL,6,-1.0,0);
	//x12814
	leftlookupandpush(5588,t2_15,transarray[1],NULL,2,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,w},6),NULL,(size_t []) {s,c,s,u,x,w},NULL,6,1.0,0);
	//x12816
	leftlookupandpush(5589,t2_15,transarray[1],NULL,2,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,u},6),NULL,(size_t []) {s,c,s,u,x,u},NULL,6,1.0,0);
	//x12818
	leftlookupandpush(5590,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,u},6),NULL,(size_t []) {s,c,s,x,u,u},NULL,6,1.0,0);
	//x12820
	leftlookupandpush(5591,t2_15,transarray[1],NULL,2,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,u},6),NULL,(size_t []) {s,c,s,u,x,u},NULL,6,1.0,0);
	//x12822
	leftlookupandpush(5592,t2_15,transarray[1],NULL,2,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x12824
	leftlookupandpush(5593,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,1.0,0);
	//x12826
	leftlookupandpush(5594,t2_15,transarray[1],NULL,2,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x12827
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477)},(double []) {1.0},(size_t *[]) {transarray[32]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x12828
	pushlhs(t1_2,0,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12830
	leftlookupandpush(5003,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12831
	leftlookupandpush(5004,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12832
	leftlookupandpush(5005,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12833
	leftlookupandpush(5006,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12834
	leftlookupandpush(5007,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12835
	leftlookupandpush(5009,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12836
	leftlookupandpush(5010,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12837
	leftlookupandpush(5011,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12838
	leftlookupandpush(5013,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,s},6),NULL,(size_t []) {s,u,s,x,s,s},NULL,6,-1.0,0);
	//x12885
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,w},6),NULL,(size_t []) {s,c,s,u,x,w},NULL,6,-1.0,0);
	//x12887
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gauxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,w},6),NULL,(size_t []) {s,c,s,u,x,w},NULL,6,-1.0,0);
	//x12889
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,w},6),NULL,(size_t []) {s,c,s,x,u,w},NULL,6,1.0,0);
	//x12891
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,u},6),NULL,(size_t []) {s,c,s,u,x,u},NULL,6,-1.0,0);
	//x12893
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,u},6),NULL,(size_t []) {s,c,s,u,x,u},NULL,6,-1.0,0);
	//x12895
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,u},6),NULL,(size_t []) {s,c,s,x,u,u},NULL,6,-1.0,0);
	//x12897
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,-1.0,0);
	//x12899
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,-1.0,0);
	//x12901
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,-1.0,0);
	//x12903
	pushlhs(t1_2,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12905
	leftlookupandpush(4996,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12906
	leftlookupandpush(4997,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12907
	leftlookupandpush(4998,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12908
	leftlookupandpush(4999,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12909
	leftlookupandpush(5000,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12910
	pushlhs(t1_2,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {s,x,u,s},4),NULL,(size_t []) {s,x,u,s},NULL,4,1.0,0);
	//x12912
	leftlookupandpush(5598,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12913
	leftlookupandpush(5599,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12914
	leftlookupandpush(5600,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12915
	leftlookupandpush(5601,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12916
	leftlookupandpush(5008,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x12917
	leftlookupandpush(5603,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12918
	leftlookupandpush(5604,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12919
	leftlookupandpush(5605,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x12920
	leftlookupandpush(5002,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,1.0,0);
	//x12921
	leftlookupandpush(1773,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,1.0,0);
	//x12958
	pushlhs(t1_5,0,0,0);
	pushrhs(guxww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x12964
	pushlhs(t1_5,0,0,0);
	pushrhs(guxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x12970
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,-1.0,0);
	//x12972
	pushlhs(t1_5,0,0,0);
	pushrhs(gapxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x12973
	pushlhs(t1_5,0,0,0);
	pushrhs(gxppw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x12977
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,-1.0,0);
	//x12979
	leftlookupandpush(5434,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12981
	leftlookupandpush(5435,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12983
	leftlookupandpush(5436,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12985
	leftlookupandpush(5437,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12988
	leftlookupandpush(5439,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12990
	leftlookupandpush(5440,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x12992
	leftlookupandpush(5441,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x12994
	leftlookupandpush(5442,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x12995
	pushlhs(t1_5,0,0,0);
	pushrhs(gxupw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,s},4),NULL,(size_t []) {c,x,u,s},NULL,4,-1.0,0);
	//x13005
	pushlhs(t2_2,2,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x13010
	leftlookupandpush(5570,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x13011
	leftlookupandpush(5571,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x13012
	leftlookupandpush(5572,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x13013
	leftlookupandpush(5573,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x13014
	leftlookupandpush(5574,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x13015
	leftlookupandpush(5575,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x13016
	leftlookupandpush(5576,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x13017
	pushlhs(t2_2,2,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,u,w},6),NULL,(size_t []) {s,s,s,c,u,w},NULL,6,-1.0,0);
	//x13022
	leftlookupandpush(5649,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x13023
	leftlookupandpush(5650,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x13024
	leftlookupandpush(5651,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x13025
	leftlookupandpush(5652,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x13026
	leftlookupandpush(5653,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x13027
	leftlookupandpush(5654,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x13028
	leftlookupandpush(5655,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x13033
	leftlookupandpush(5577,t3_16,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x13034
	leftlookupandpush(5578,t3_14,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x13035
	leftlookupandpush(5579,t3_9,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x13036
	leftlookupandpush(5580,t3_7,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x13037
	leftlookupandpush(5595,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,w},6),NULL,(size_t []) {s,c,s,u,c,w},NULL,6,1.0,0);
	//x13039
	leftlookupandpush(5668,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,w},6),NULL,(size_t []) {s,c,s,c,u,w},NULL,6,-1.0,0);
	//x13041
	leftlookupandpush(5669,t2_15,transarray[1],NULL,2,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,w},6),NULL,(size_t []) {s,c,s,u,c,w},NULL,6,1.0,0);
	//x13043
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,w},6),NULL,(size_t []) {s,c,s,u,c,w},NULL,6,-1.0,0);
	//x13045
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,w},6),NULL,(size_t []) {s,c,s,u,c,w},NULL,6,-1.0,0);
	//x13047
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gcuww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,w},6),NULL,(size_t []) {s,c,s,c,u,w},NULL,6,1.0,0);
	//x13049
	pushlhs(t1_5,0,0,0);
	pushrhs(gucww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,-1.0,0);
	//x13059
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxchw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x13060
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gcxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x13063
	leftlookupandpush(5670,t2_15,transarray[1],NULL,2,0);
	pushrhs(gcxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x13064
	leftlookupandpush(5677,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxchw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x13075
	pushlhs(t2_2,2,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x13080
	leftlookupandpush(5657,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x13081
	leftlookupandpush(5658,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x13082
	leftlookupandpush(5659,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x13083
	leftlookupandpush(5660,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x13084
	leftlookupandpush(5661,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x13085
	leftlookupandpush(5662,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x13086
	leftlookupandpush(5663,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x13087
	pushlhs(t2_2,2,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,-1.0,0);
	//x13092
	leftlookupandpush(5680,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x13093
	leftlookupandpush(5681,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x13094
	leftlookupandpush(5682,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x13095
	leftlookupandpush(5683,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x13096
	leftlookupandpush(5684,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x13097
	leftlookupandpush(5685,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x13098
	leftlookupandpush(5686,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x13103
	leftlookupandpush(5664,t3_16,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x13104
	leftlookupandpush(5665,t3_14,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x13105
	leftlookupandpush(5666,t3_9,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x13106
	leftlookupandpush(5667,t3_7,transarray[52],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x13107
	leftlookupandpush(5678,t2_15,transarray[1],NULL,2,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,w},6),NULL,(size_t []) {s,c,s,u,s,w},NULL,6,1.0,0);
	//x13109
	leftlookupandpush(5699,t2_15,transarray[1],NULL,2,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,w},6),NULL,(size_t []) {s,c,s,u,s,w},NULL,6,1.0,0);
	//x13110
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(483)},(double []) {1.0},(size_t *[]) {transarray[32]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,w},6),NULL,(size_t []) {u,s,c,s,s,w},NULL,6,-1.0,0);
	//x13111
	pushlhs(t1_2,0,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x13113
	leftlookupandpush(5623,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13114
	leftlookupandpush(5624,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13115
	leftlookupandpush(5625,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13116
	leftlookupandpush(5626,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x13117
	leftlookupandpush(5602,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13118
	leftlookupandpush(5627,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x13119
	leftlookupandpush(5628,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13120
	leftlookupandpush(5629,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13121
	leftlookupandpush(5630,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13129
	leftlookupandpush(5606,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,w,s},6),NULL,(size_t []) {s,u,s,s,w,s},NULL,6,1.0,0);
	//x13130
	leftlookupandpush(5712,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,-1.0,0);
	//x13131
	pushlhs(t2hat_1,2,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,w},6),NULL,(size_t []) {s,c,s,u,s,w},NULL,6,-1.0,0);
	//x13132
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(484)},(double []) {1.0},(size_t *[]) {transarray[32]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,w},6),NULL,(size_t []) {u,s,c,s,s,w},NULL,6,-1.0,0);
	//x13133
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,w},6),NULL,(size_t []) {s,c,s,u,s,w},NULL,6,-1.0,0);
	//x13135
	pushlhs(t1_2,0,0,0);
	pushrhs(guhww,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x13137
	leftlookupandpush(5617,t2_25,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13138
	leftlookupandpush(5618,t2_22,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13139
	leftlookupandpush(5619,t2_19,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13140
	leftlookupandpush(5620,t2_16,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13141
	leftlookupandpush(5621,t2_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x13153
	leftlookupandpush(5631,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x13154
	leftlookupandpush(5723,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,w,s},6),NULL,(size_t []) {s,s,u,s,w,s},NULL,6,-1.0,0);
	//x13155
	leftlookupandpush(5632,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x13160
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxhhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x13161
	pushlhs(t2hat_1,2,0,0);
	pushrhs(ghxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x13164
	leftlookupandpush(5700,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghxhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x13165
	leftlookupandpush(5728,t2_15,transarray[1],NULL,2,0);
	pushrhs(gxhhw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,-1.0,0);
	//x13176
	pushlhs(t2_5,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x13177
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,-1.0,0);
	//x13178
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x13187
	leftlookupandpush(5729,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x13194
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x13195
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	runbatch();
	//x8397
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(689),retrieveres(693),retrieveres(983),retrieveres(985),retrieveres(987),retrieveres(714),retrieveres(696),retrieveres(1085),retrieveres(1088),retrieveres(829),retrieveres(1091),retrieveres(830),retrieveres(4015),retrieveres(4016),retrieveres(744),retrieveres(1623),retrieveres(1134),retrieveres(1475),retrieveres(1295),retrieveres(1094),retrieveres(1787),retrieveres(1366),retrieveres(708),retrieveres(831),retrieveres(989),retrieveres(927),retrieveres(832),retrieveres(833),retrieveres(991),retrieveres(834),retrieveres(993),retrieveres(1184),retrieveres(1541),retrieveres(1573),retrieveres(4017),retrieveres(1278),retrieveres(1426),retrieveres(995),retrieveres(1372),retrieveres(4018),retrieveres(4019),retrieveres(4020),retrieveres(4021),retrieveres(835),retrieveres(836),retrieveres(837),retrieveres(1186),retrieveres(997),retrieveres(1303),retrieveres(4022),retrieveres(4023),retrieveres(838),retrieveres(839),retrieveres(840),retrieveres(1308),retrieveres(1097)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[27],transarray[53],transarray[53],transarray[53],transarray[54],transarray[55],transarray[56],transarray[56],transarray[56],transarray[56],transarray[56],transarray[28],transarray[57],transarray[58],transarray[59],transarray[58],transarray[59],transarray[59],transarray[58],transarray[59],transarray[58],transarray[60],transarray[61],transarray[61],transarray[62],transarray[61],transarray[61],transarray[62],transarray[61],transarray[62],transarray[63],transarray[64],transarray[64],transarray[65],transarray[66],transarray[67],transarray[66],transarray[67],transarray[57],transarray[68],transarray[57],transarray[68],transarray[61],transarray[61],transarray[62],transarray[64],transarray[66],transarray[67],transarray[57],transarray[68],transarray[61],transarray[61],transarray[62],transarray[64],transarray[66]},NULL,56),0,0,1);
	queueremoval(689);
	queueremoval(693);
	queueremoval(983);
	queueremoval(985);
	queueremoval(987);
	queueremoval(714);
	queueremoval(696);
	queueremoval(1085);
	queueremoval(1088);
	queueremoval(829);
	queueremoval(1091);
	queueremoval(830);
	queueremoval(4015);
	queueremoval(4016);
	queueremoval(744);
	queueremoval(1623);
	queueremoval(1134);
	queueremoval(1475);
	queueremoval(1295);
	queueremoval(1094);
	queueremoval(1787);
	queueremoval(1366);
	queueremoval(708);
	queueremoval(831);
	queueremoval(989);
	queueremoval(927);
	queueremoval(832);
	queueremoval(833);
	queueremoval(991);
	queueremoval(834);
	queueremoval(993);
	queueremoval(1184);
	queueremoval(1541);
	queueremoval(1573);
	queueremoval(4017);
	queueremoval(1278);
	queueremoval(1426);
	queueremoval(995);
	queueremoval(1372);
	queueremoval(4018);
	queueremoval(4019);
	queueremoval(4020);
	queueremoval(4021);
	queueremoval(835);
	queueremoval(836);
	queueremoval(837);
	queueremoval(1186);
	queueremoval(997);
	queueremoval(1303);
	queueremoval(4022);
	queueremoval(4023);
	queueremoval(838);
	queueremoval(839);
	queueremoval(840);
	queueremoval(1308);
	queueremoval(1097);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x6488
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(2044),retrieveres(3736),retrieveres(3737),retrieveres(739),retrieveres(777),retrieveres(3738),retrieveres(3739),retrieveres(825),retrieveres(826),retrieveres(3740),retrieveres(827),retrieveres(828),retrieveres(3741),retrieveres(3742),retrieveres(3743),retrieveres(3744),retrieveres(3745),retrieveres(972),retrieveres(3746),retrieveres(3747),retrieveres(1446),retrieveres(3748),retrieveres(3749),retrieveres(3750),retrieveres(3751),retrieveres(3752),retrieveres(3753),retrieveres(3754),retrieveres(3755),retrieveres(3756),retrieveres(3757),retrieveres(3758),retrieveres(974),retrieveres(3759),retrieveres(1453),retrieveres(3760),retrieveres(3761),retrieveres(3762),retrieveres(3763),retrieveres(3764),retrieveres(3765),retrieveres(3766),retrieveres(3767),retrieveres(3768)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9]},NULL,45),2,1,1);
	queueremoval(3736);
	queueremoval(3737);
	queueremoval(739);
	queueremoval(777);
	queueremoval(3738);
	queueremoval(3739);
	queueremoval(825);
	queueremoval(826);
	queueremoval(3740);
	queueremoval(827);
	queueremoval(828);
	queueremoval(3741);
	queueremoval(3742);
	queueremoval(3743);
	queueremoval(3744);
	queueremoval(3745);
	queueremoval(972);
	queueremoval(3746);
	queueremoval(3747);
	queueremoval(1446);
	queueremoval(3748);
	queueremoval(3749);
	queueremoval(3750);
	queueremoval(3751);
	queueremoval(3752);
	queueremoval(3753);
	queueremoval(3754);
	queueremoval(3755);
	queueremoval(3756);
	queueremoval(3757);
	queueremoval(3758);
	queueremoval(974);
	queueremoval(3759);
	queueremoval(1453);
	queueremoval(3760);
	queueremoval(3761);
	queueremoval(3762);
	queueremoval(3763);
	queueremoval(3764);
	queueremoval(3765);
	queueremoval(3766);
	queueremoval(3767);
	queueremoval(3768);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2076
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2121),retrieveres(2122),retrieveres(740),retrieveres(2448),retrieveres(2449),retrieveres(2450),retrieveres(1139),retrieveres(2451),retrieveres(2452),retrieveres(2453),retrieveres(1143),retrieveres(2454),gxphh,retrieveres(770),retrieveres(1057),retrieveres(1147),retrieveres(1150),retrieveres(2455),retrieveres(2456),retrieveres(2457),retrieveres(2458),retrieveres(2459),retrieveres(2460),retrieveres(2461),retrieveres(2462),retrieveres(2463),retrieveres(2464),retrieveres(2465),retrieveres(2466),retrieveres(2467),retrieveres(2468),retrieveres(2469),retrieveres(2470),retrieveres(957),retrieveres(778),retrieveres(2471),retrieveres(2472),retrieveres(2473),retrieveres(2474),retrieveres(2475),retrieveres(2476),retrieveres(2477),retrieveres(2478),retrieveres(959),retrieveres(779)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[3],transarray[26],transarray[69],transarray[69],transarray[69],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[23],transarray[21],transarray[23],transarray[21],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[69],transarray[70],transarray[70],transarray[23],transarray[21],transarray[23],transarray[21],transarray[21],transarray[23],transarray[21],transarray[69],transarray[70]},NULL,45),0,0,1);
	queueremoval(740);
	queueremoval(2448);
	queueremoval(2449);
	queueremoval(2450);
	queueremoval(1139);
	queueremoval(2451);
	queueremoval(2452);
	queueremoval(2453);
	queueremoval(1143);
	queueremoval(2454);
	queueremoval(1057);
	queueremoval(1147);
	queueremoval(1150);
	queueremoval(2455);
	queueremoval(2456);
	queueremoval(2457);
	queueremoval(2458);
	queueremoval(2459);
	queueremoval(2460);
	queueremoval(2461);
	queueremoval(2462);
	queueremoval(2463);
	queueremoval(2464);
	queueremoval(2465);
	queueremoval(2466);
	queueremoval(2467);
	queueremoval(2468);
	queueremoval(2469);
	queueremoval(2470);
	queueremoval(957);
	queueremoval(778);
	queueremoval(2471);
	queueremoval(2472);
	queueremoval(2473);
	queueremoval(2474);
	queueremoval(2475);
	queueremoval(2476);
	queueremoval(2477);
	queueremoval(2478);
	queueremoval(959);
	queueremoval(779);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8374
	pushlhs(arraytranspose(t2_16,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(3865),retrieveres(775),retrieveres(1075),retrieveres(748),retrieveres(1076),retrieveres(1621),retrieveres(1742),retrieveres(1079),retrieveres(1293),retrieveres(1164),retrieveres(1082),retrieveres(1298),retrieveres(1753),retrieveres(3866),retrieveres(3867),retrieveres(3868),retrieveres(3869),retrieveres(1168),retrieveres(1360),retrieveres(1639),retrieveres(1461),retrieveres(1722),retrieveres(3870),retrieveres(3871),retrieveres(3872),retrieveres(3873),retrieveres(3874),retrieveres(3875),retrieveres(3876),retrieveres(3877),retrieveres(3878),retrieveres(3879),retrieveres(1468),retrieveres(1648),retrieveres(1657),retrieveres(1775),retrieveres(3880),retrieveres(3881),retrieveres(3882),retrieveres(3883),retrieveres(3884),retrieveres(3885),retrieveres(3886),retrieveres(3887)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[10],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[9],transarray[2],transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],NULL,transarray[2],transarray[1],transarray[11],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9],NULL,transarray[2],transarray[1],transarray[11],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9],transarray[8]},NULL,45),2,1,1);
	queueremoval(1168);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x11697
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(3865),retrieveres(775),retrieveres(1075),retrieveres(748),retrieveres(1076),retrieveres(1621),retrieveres(1742),retrieveres(1079),retrieveres(1293),retrieveres(1164),retrieveres(1082),retrieveres(1298),retrieveres(1753),retrieveres(3866),retrieveres(3867),retrieveres(3868),retrieveres(3869),retrieveres(1336),retrieveres(1360),retrieveres(1639),retrieveres(1461),retrieveres(1722),retrieveres(3870),retrieveres(3871),retrieveres(3872),retrieveres(3873),retrieveres(3874),retrieveres(3875),retrieveres(3876),retrieveres(3877),retrieveres(3878),retrieveres(3879),retrieveres(1468),retrieveres(1648),retrieveres(1657),retrieveres(1775),retrieveres(3880),retrieveres(3881),retrieveres(3882),retrieveres(3883),retrieveres(3884),retrieveres(3885),retrieveres(3886),retrieveres(3887)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[10],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[9],transarray[2],transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],NULL,transarray[2],transarray[1],transarray[11],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9],NULL,transarray[2],transarray[1],transarray[11],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9],transarray[8]},NULL,45),2,1,1);
	queueremoval(3865);
	queueremoval(775);
	queueremoval(1075);
	queueremoval(748);
	queueremoval(1076);
	queueremoval(1621);
	queueremoval(1742);
	queueremoval(1079);
	queueremoval(1293);
	queueremoval(1164);
	queueremoval(1082);
	queueremoval(1298);
	queueremoval(1753);
	queueremoval(3866);
	queueremoval(3867);
	queueremoval(3868);
	queueremoval(3869);
	queueremoval(1336);
	queueremoval(1360);
	queueremoval(1639);
	queueremoval(1461);
	queueremoval(1722);
	queueremoval(3870);
	queueremoval(3871);
	queueremoval(3872);
	queueremoval(3873);
	queueremoval(3874);
	queueremoval(3875);
	queueremoval(3876);
	queueremoval(3877);
	queueremoval(3878);
	queueremoval(3879);
	queueremoval(1468);
	queueremoval(1648);
	queueremoval(1657);
	queueremoval(1775);
	queueremoval(3880);
	queueremoval(3881);
	queueremoval(3882);
	queueremoval(3883);
	queueremoval(3884);
	queueremoval(3885);
	queueremoval(3886);
	queueremoval(3887);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x8399
	pushlhs(arraytranspose(t2_48,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1155),retrieveres(4047),retrieveres(750),retrieveres(1744),retrieveres(4048),retrieveres(4049),retrieveres(1190),retrieveres(1675),retrieveres(4050),retrieveres(4051),retrieveres(1313),retrieveres(1732),gxphh,retrieveres(771),retrieveres(1378),retrieveres(1534),retrieveres(1384),retrieveres(1194),retrieveres(1684),retrieveres(1754),retrieveres(1496),retrieveres(1597),retrieveres(4052),retrieveres(4053),retrieveres(4054),retrieveres(4055),retrieveres(4056),retrieveres(4057),retrieveres(4058),retrieveres(4059),retrieveres(4060),retrieveres(4061),retrieveres(4062),retrieveres(1106),retrieveres(1198),retrieveres(1109),retrieveres(4063),retrieveres(4064),retrieveres(4065),retrieveres(4066),retrieveres(4067),retrieveres(4068),retrieveres(4069),retrieveres(1112),retrieveres(1202)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],NULL,transarray[11],transarray[1],transarray[11],NULL,transarray[2],transarray[1],transarray[11],NULL,transarray[2],transarray[22],transarray[8],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[7],transarray[7],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[7],transarray[10]},NULL,45),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x13218
	pushlhs(arraytranspose(t2_49,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1155),retrieveres(4047),retrieveres(750),retrieveres(1744),retrieveres(4048),retrieveres(4049),retrieveres(1190),retrieveres(1675),retrieveres(4050),retrieveres(4051),retrieveres(1313),retrieveres(1732),gxphh,retrieveres(771),retrieveres(1378),retrieveres(1534),retrieveres(1384),retrieveres(1194),retrieveres(1684),retrieveres(1754),retrieveres(1496),retrieveres(1597),retrieveres(4052),retrieveres(4053),retrieveres(4054),retrieveres(4055),retrieveres(4056),retrieveres(4057),retrieveres(4058),retrieveres(4059),retrieveres(4060),retrieveres(4061),retrieveres(4062),retrieveres(1106),retrieveres(1198),retrieveres(1109),retrieveres(4063),retrieveres(4064),retrieveres(4065),retrieveres(4066),retrieveres(4067),retrieveres(4068),retrieveres(4069),retrieveres(1112),retrieveres(1202)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],NULL,transarray[11],transarray[1],transarray[11],NULL,transarray[2],transarray[1],transarray[11],NULL,transarray[2],transarray[22],transarray[8],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],transarray[2],NULL,transarray[2],NULL,transarray[7],transarray[7],transarray[10],NULL,transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[7],transarray[10]},NULL,45),2,1,1);
	queueremoval(1155);
	queueremoval(4047);
	queueremoval(750);
	queueremoval(1744);
	queueremoval(4048);
	queueremoval(4049);
	queueremoval(1190);
	queueremoval(1675);
	queueremoval(4050);
	queueremoval(4051);
	queueremoval(1313);
	queueremoval(1732);
	queueremoval(771);
	queueremoval(1378);
	queueremoval(1534);
	queueremoval(1384);
	queueremoval(1194);
	queueremoval(1684);
	queueremoval(1754);
	queueremoval(1496);
	queueremoval(1597);
	queueremoval(4052);
	queueremoval(4053);
	queueremoval(4054);
	queueremoval(4055);
	queueremoval(4056);
	queueremoval(4057);
	queueremoval(4058);
	queueremoval(4059);
	queueremoval(4060);
	queueremoval(4061);
	queueremoval(4062);
	queueremoval(1106);
	queueremoval(1198);
	queueremoval(1109);
	queueremoval(4063);
	queueremoval(4064);
	queueremoval(4065);
	queueremoval(4066);
	queueremoval(4067);
	queueremoval(4068);
	queueremoval(4069);
	queueremoval(1112);
	queueremoval(1202);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x8369
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(3829),retrieveres(774),retrieveres(1154),retrieveres(757),retrieveres(1525),retrieveres(1517),retrieveres(1353),retrieveres(1156),retrieveres(1069),retrieveres(1283),retrieveres(1160),retrieveres(1072),retrieveres(1533),retrieveres(3830),retrieveres(3831),retrieveres(3832),retrieveres(3833),retrieveres(1549),retrieveres(1630),retrieveres(1288),retrieveres(1702),retrieveres(1557),retrieveres(3834),retrieveres(3835),retrieveres(3836),retrieveres(3837),retrieveres(3838),retrieveres(3839),retrieveres(3840),retrieveres(3841),retrieveres(3842),retrieveres(3843),retrieveres(1454),retrieveres(1565),retrieveres(1712),retrieveres(1764),retrieveres(3844),retrieveres(3845),retrieveres(3846),retrieveres(3847),retrieveres(3848),retrieveres(3849),retrieveres(3850),retrieveres(3851)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9]},NULL,45),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x9383
	leftlookupandpush(4798,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(3829),retrieveres(774),retrieveres(1154),retrieveres(757),retrieveres(1525),retrieveres(1517),retrieveres(1353),retrieveres(1156),retrieveres(1069),retrieveres(1283),retrieveres(1160),retrieveres(1072),retrieveres(1533),retrieveres(3830),retrieveres(3831),retrieveres(3832),retrieveres(3833),retrieveres(1549),retrieveres(1630),retrieveres(1288),retrieveres(1702),retrieveres(1557),retrieveres(3834),retrieveres(3835),retrieveres(3836),retrieveres(3837),retrieveres(3838),retrieveres(3839),retrieveres(3840),retrieveres(3841),retrieveres(3842),retrieveres(3843),retrieveres(1454),retrieveres(1565),retrieveres(1712),retrieveres(1764),retrieveres(3844),retrieveres(3845),retrieveres(3846),retrieveres(3847),retrieveres(3848),retrieveres(3849),retrieveres(3850),retrieveres(3851)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[9]},NULL,45),2,1,1);
	queueremoval(3829);
	queueremoval(774);
	queueremoval(1154);
	queueremoval(757);
	queueremoval(1525);
	queueremoval(1517);
	queueremoval(1353);
	queueremoval(1156);
	queueremoval(1069);
	queueremoval(1283);
	queueremoval(1160);
	queueremoval(1072);
	queueremoval(1533);
	queueremoval(3830);
	queueremoval(3831);
	queueremoval(3832);
	queueremoval(3833);
	queueremoval(1549);
	queueremoval(1630);
	queueremoval(1288);
	queueremoval(1702);
	queueremoval(1557);
	queueremoval(3834);
	queueremoval(3835);
	queueremoval(3836);
	queueremoval(3837);
	queueremoval(3838);
	queueremoval(3839);
	queueremoval(3840);
	queueremoval(3841);
	queueremoval(3842);
	queueremoval(3843);
	queueremoval(1454);
	queueremoval(1565);
	queueremoval(1712);
	queueremoval(1764);
	queueremoval(3844);
	queueremoval(3845);
	queueremoval(3846);
	queueremoval(3847);
	queueremoval(3848);
	queueremoval(3849);
	queueremoval(3850);
	queueremoval(3851);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[1],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x8398
	pushlhs(arraytranspose(t2hat_15,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1359),retrieveres(4024),retrieveres(758),retrieveres(1624),retrieveres(4025),retrieveres(4026),retrieveres(1581),retrieveres(1476),retrieveres(4027),retrieveres(4028),retrieveres(1589),retrieveres(1788),gxphh,retrieveres(773),retrieveres(1542),retrieveres(1574),retrieveres(1482),retrieveres(1433),retrieveres(1427),retrieveres(1489),retrieveres(1373),retrieveres(1666),retrieveres(4029),retrieveres(4030),retrieveres(4031),retrieveres(4032),retrieveres(4033),retrieveres(4034),retrieveres(4035),retrieveres(4036),retrieveres(4037),retrieveres(4038),retrieveres(4039),retrieveres(1187),retrieveres(1100),retrieveres(1304),retrieveres(4040),retrieveres(4041),retrieveres(4042),retrieveres(4043),retrieveres(4044),retrieveres(4045),retrieveres(4046),retrieveres(1309),retrieveres(1103)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[3],transarray[26],transarray[69],transarray[69],transarray[69],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[23],transarray[21],transarray[23],transarray[21],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[69],transarray[70],transarray[70],transarray[23],transarray[21],transarray[23],transarray[21],transarray[21],transarray[23],transarray[21],transarray[69],transarray[70]},NULL,45),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x10315
	pushlhs(arraytranspose(t2hat_17,transarray[3],redarray[7]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1359),retrieveres(4024),retrieveres(758),retrieveres(1624),retrieveres(4025),retrieveres(4026),retrieveres(1581),retrieveres(1476),retrieveres(4027),retrieveres(4028),retrieveres(1589),retrieveres(1788),gxphh,retrieveres(773),retrieveres(1542),retrieveres(1574),retrieveres(1482),retrieveres(1433),retrieveres(1427),retrieveres(1489),retrieveres(1373),retrieveres(1666),retrieveres(4029),retrieveres(4030),retrieveres(4031),retrieveres(4032),retrieveres(4033),retrieveres(4034),retrieveres(4035),retrieveres(4036),retrieveres(4037),retrieveres(4038),retrieveres(4039),retrieveres(1187),retrieveres(1100),retrieveres(1304),retrieveres(4040),retrieveres(4041),retrieveres(4042),retrieveres(4043),retrieveres(4044),retrieveres(4045),retrieveres(4046),retrieveres(1309),retrieveres(1103)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[3],transarray[26],transarray[69],transarray[69],transarray[69],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[23],transarray[21],transarray[23],transarray[21],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[69],transarray[70],transarray[70],transarray[23],transarray[21],transarray[23],transarray[21],transarray[21],transarray[23],transarray[21],transarray[69],transarray[70]},NULL,45),0,0,1);
	queueremoval(1359);
	queueremoval(4024);
	queueremoval(758);
	queueremoval(1624);
	queueremoval(4025);
	queueremoval(4026);
	queueremoval(1581);
	queueremoval(1476);
	queueremoval(4027);
	queueremoval(4028);
	queueremoval(1589);
	queueremoval(1788);
	queueremoval(773);
	queueremoval(1542);
	queueremoval(1574);
	queueremoval(1482);
	queueremoval(1433);
	queueremoval(1427);
	queueremoval(1489);
	queueremoval(1373);
	queueremoval(1666);
	queueremoval(4029);
	queueremoval(4030);
	queueremoval(4031);
	queueremoval(4032);
	queueremoval(4033);
	queueremoval(4034);
	queueremoval(4035);
	queueremoval(4036);
	queueremoval(4037);
	queueremoval(4038);
	queueremoval(4039);
	queueremoval(1187);
	queueremoval(1100);
	queueremoval(1304);
	queueremoval(4040);
	queueremoval(4041);
	queueremoval(4042);
	queueremoval(4043);
	queueremoval(4044);
	queueremoval(4045);
	queueremoval(4046);
	queueremoval(1309);
	queueremoval(1103);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[3],(size_t []) {c,u,u,s,s,s},redarray[2],6,1.0,0);
	//x756
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(731),fxc,retrieveres(1942),retrieveres(1983),retrieveres(1944),retrieveres(1984),retrieveres(1985),retrieveres(1986),retrieveres(1987),retrieveres(1988),retrieveres(1989),retrieveres(1990),retrieveres(1991),retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1996),retrieveres(1997),retrieveres(1945),retrieveres(1998),retrieveres(1999),retrieveres(2000),retrieveres(2001),retrieveres(2002),retrieveres(2003),retrieveres(2004),retrieveres(2005),retrieveres(1946),retrieveres(2006),retrieveres(2007),retrieveres(2008),retrieveres(2009),retrieveres(2010),retrieveres(2011),retrieveres(2012),retrieveres(2013)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(731);
	queueremoval(1983);
	queueremoval(1984);
	queueremoval(1985);
	queueremoval(1986);
	queueremoval(1987);
	queueremoval(1988);
	queueremoval(1989);
	queueremoval(1990);
	queueremoval(1991);
	queueremoval(1992);
	queueremoval(1993);
	queueremoval(1994);
	queueremoval(1995);
	queueremoval(1996);
	queueremoval(1997);
	queueremoval(1998);
	queueremoval(1999);
	queueremoval(2000);
	queueremoval(2001);
	queueremoval(2002);
	queueremoval(2003);
	queueremoval(2004);
	queueremoval(2005);
	queueremoval(2006);
	queueremoval(2007);
	queueremoval(2008);
	queueremoval(2009);
	queueremoval(2010);
	queueremoval(2011);
	queueremoval(2012);
	queueremoval(2013);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x13206
	pushlhs(arraytranspose(t3_7,transarray[72],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(733),retrieveres(5443),retrieveres(5444),retrieveres(5445),retrieveres(5446),retrieveres(5447),retrieveres(5448),retrieveres(5449),retrieveres(5450),retrieveres(5451),retrieveres(5452),retrieveres(5453),retrieveres(5454),retrieveres(5455),retrieveres(5456),retrieveres(5457),retrieveres(5458),retrieveres(5459),retrieveres(5460),retrieveres(5461),retrieveres(5462),retrieveres(5463),retrieveres(5464),retrieveres(5465),retrieveres(5466),retrieveres(5467),retrieveres(5468),retrieveres(5469),retrieveres(5470),retrieveres(5471),retrieveres(5472),retrieveres(5473),retrieveres(5474),retrieveres(5475),retrieveres(5476),retrieveres(5477)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(733);
	queueremoval(5443);
	queueremoval(5444);
	queueremoval(5445);
	queueremoval(5446);
	queueremoval(5447);
	queueremoval(5448);
	queueremoval(5449);
	queueremoval(5450);
	queueremoval(5451);
	queueremoval(5452);
	queueremoval(5453);
	queueremoval(5454);
	queueremoval(5455);
	queueremoval(5456);
	queueremoval(5457);
	queueremoval(5458);
	queueremoval(5459);
	queueremoval(5460);
	queueremoval(5461);
	queueremoval(5462);
	queueremoval(5463);
	queueremoval(5464);
	queueremoval(5465);
	queueremoval(5466);
	queueremoval(5467);
	queueremoval(5468);
	queueremoval(5469);
	queueremoval(5470);
	queueremoval(5471);
	queueremoval(5472);
	queueremoval(5473);
	queueremoval(5474);
	queueremoval(5475);
	queueremoval(5476);
	queueremoval(5477);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x11730
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(734),fxc,retrieveres(5170),retrieveres(5171),retrieveres(5172),retrieveres(5173),retrieveres(5174),retrieveres(5175),retrieveres(5176),retrieveres(5177),retrieveres(5178),retrieveres(5179),retrieveres(5180),retrieveres(5181),retrieveres(5182),retrieveres(5183),retrieveres(5184),retrieveres(5185),retrieveres(5186),retrieveres(5187),retrieveres(5188),retrieveres(5189),retrieveres(5190),retrieveres(5191),retrieveres(5192),retrieveres(5193),retrieveres(5194),retrieveres(5195),retrieveres(5196),retrieveres(5197),retrieveres(5198),retrieveres(5199),retrieveres(5200),retrieveres(5201),retrieveres(5202),retrieveres(5203),retrieveres(5204)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(734);
	queueremoval(5170);
	queueremoval(5171);
	queueremoval(5172);
	queueremoval(5173);
	queueremoval(5174);
	queueremoval(5175);
	queueremoval(5176);
	queueremoval(5177);
	queueremoval(5178);
	queueremoval(5179);
	queueremoval(5180);
	queueremoval(5181);
	queueremoval(5182);
	queueremoval(5183);
	queueremoval(5184);
	queueremoval(5185);
	queueremoval(5186);
	queueremoval(5187);
	queueremoval(5188);
	queueremoval(5189);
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
	queueremoval(5201);
	queueremoval(5202);
	queueremoval(5203);
	queueremoval(5204);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x10308
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(3993),retrieveres(3994),retrieveres(3995),retrieveres(3996),retrieveres(3997),retrieveres(746),retrieveres(4835),retrieveres(4836),retrieveres(4837),retrieveres(4838),retrieveres(4839),retrieveres(4840),retrieveres(4841),retrieveres(4842),retrieveres(4843),retrieveres(4844),retrieveres(4845),retrieveres(4846),retrieveres(4847),retrieveres(4848),retrieveres(4849),retrieveres(4850),retrieveres(4851),retrieveres(4852),retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4860),retrieveres(4861),retrieveres(4862),retrieveres(4863),retrieveres(4864)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),permarray[6],(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x13207
	pushlhs(t3_6,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(746),retrieveres(3993),retrieveres(3994),retrieveres(3995),retrieveres(4835),retrieveres(4836),retrieveres(4837),retrieveres(4838),retrieveres(4839),retrieveres(4840),retrieveres(3996),retrieveres(4841),retrieveres(4842),retrieveres(4843),retrieveres(4844),retrieveres(4845),retrieveres(4846),retrieveres(4847),retrieveres(4848),retrieveres(4849),retrieveres(4850),retrieveres(4851),retrieveres(3997),retrieveres(4852),retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4860),retrieveres(4861),retrieveres(4862),retrieveres(4863),retrieveres(4864)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(746);
	queueremoval(4835);
	queueremoval(4836);
	queueremoval(4837);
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
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),NULL,(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x4311
	leftlookupandpush(5336,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(732),fxc,retrieveres(3230),retrieveres(3231),retrieveres(3232),retrieveres(3233),retrieveres(3234),retrieveres(3235),retrieveres(3236),retrieveres(3237),retrieveres(3238),retrieveres(3239),retrieveres(3240),retrieveres(3241),retrieveres(3242),retrieveres(3243),retrieveres(3244),retrieveres(3245),retrieveres(3246),retrieveres(3247),retrieveres(3248),retrieveres(3249),retrieveres(3250),retrieveres(3251),retrieveres(3252),retrieveres(3253),retrieveres(3254),retrieveres(3255),retrieveres(3256),retrieveres(3257),retrieveres(3258),retrieveres(3259),retrieveres(3260),retrieveres(3261),retrieveres(3262),retrieveres(3263),retrieveres(3264)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4842
	leftlookupandpush(5741,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(732),fxc,retrieveres(3230),retrieveres(3231),retrieveres(3232),retrieveres(3233),retrieveres(3234),retrieveres(3235),retrieveres(3236),retrieveres(3237),retrieveres(3238),retrieveres(3239),retrieveres(3240),retrieveres(3241),retrieveres(3242),retrieveres(3243),retrieveres(3244),retrieveres(3245),retrieveres(3246),retrieveres(3247),retrieveres(3248),retrieveres(3249),retrieveres(3250),retrieveres(3251),retrieveres(3252),retrieveres(3253),retrieveres(3254),retrieveres(3255),retrieveres(3256),retrieveres(3257),retrieveres(3258),retrieveres(3259),retrieveres(3260),retrieveres(3261),retrieveres(3262),retrieveres(3263),retrieveres(3264)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x5943
	leftlookupandpush(5742,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(732),fxc,retrieveres(3230),retrieveres(3231),retrieveres(3232),retrieveres(3233),retrieveres(3234),retrieveres(3235),retrieveres(3236),retrieveres(3237),retrieveres(3238),retrieveres(3239),retrieveres(3240),retrieveres(3241),retrieveres(3242),retrieveres(3243),retrieveres(3244),retrieveres(3245),retrieveres(3246),retrieveres(3247),retrieveres(3248),retrieveres(3249),retrieveres(3250),retrieveres(3251),retrieveres(3252),retrieveres(3253),retrieveres(3254),retrieveres(3255),retrieveres(3256),retrieveres(3257),retrieveres(3258),retrieveres(3259),retrieveres(3260),retrieveres(3261),retrieveres(3262),retrieveres(3263),retrieveres(3264)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(732);
	queueremoval(3230);
	queueremoval(3231);
	queueremoval(3232);
	queueremoval(3233);
	queueremoval(3234);
	queueremoval(3235);
	queueremoval(3236);
	queueremoval(3237);
	queueremoval(3238);
	queueremoval(3239);
	queueremoval(3240);
	queueremoval(3241);
	queueremoval(3242);
	queueremoval(3243);
	queueremoval(3244);
	queueremoval(3245);
	queueremoval(3246);
	queueremoval(3247);
	queueremoval(3248);
	queueremoval(3249);
	queueremoval(3250);
	queueremoval(3251);
	queueremoval(3252);
	queueremoval(3253);
	queueremoval(3254);
	queueremoval(3255);
	queueremoval(3256);
	queueremoval(3257);
	queueremoval(3258);
	queueremoval(3259);
	queueremoval(3260);
	queueremoval(3261);
	queueremoval(3262);
	queueremoval(3263);
	queueremoval(3264);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x3732
	leftlookupandpush(5739,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(737),retrieveres(2792),retrieveres(2793),retrieveres(2794),retrieveres(2972),retrieveres(2973),retrieveres(2974),retrieveres(2975),retrieveres(2976),retrieveres(2977),retrieveres(2795),retrieveres(2978),retrieveres(2979),retrieveres(2980),retrieveres(2981),retrieveres(2982),retrieveres(2983),retrieveres(2984),retrieveres(2985),retrieveres(2986),retrieveres(2987),retrieveres(2988),retrieveres(2796),retrieveres(2989),retrieveres(2990),retrieveres(2991),retrieveres(2992),retrieveres(2993),retrieveres(2994),retrieveres(2995),retrieveres(2996),retrieveres(2997),retrieveres(2998),retrieveres(2999),retrieveres(3000),retrieveres(3001)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x5371
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(737),retrieveres(2792),retrieveres(2793),retrieveres(2794),retrieveres(2972),retrieveres(2973),retrieveres(2974),retrieveres(2975),retrieveres(2976),retrieveres(2977),retrieveres(2795),retrieveres(2978),retrieveres(2979),retrieveres(2980),retrieveres(2981),retrieveres(2982),retrieveres(2983),retrieveres(2984),retrieveres(2985),retrieveres(2986),retrieveres(2987),retrieveres(2988),retrieveres(2796),retrieveres(2989),retrieveres(2990),retrieveres(2991),retrieveres(2992),retrieveres(2993),retrieveres(2994),retrieveres(2995),retrieveres(2996),retrieveres(2997),retrieveres(2998),retrieveres(2999),retrieveres(3000),retrieveres(3001)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5934
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(737),retrieveres(2792),retrieveres(2793),retrieveres(2794),retrieveres(2972),retrieveres(2973),retrieveres(2974),retrieveres(2975),retrieveres(2976),retrieveres(2977),retrieveres(2795),retrieveres(2978),retrieveres(2979),retrieveres(2980),retrieveres(2981),retrieveres(2982),retrieveres(2983),retrieveres(2984),retrieveres(2985),retrieveres(2986),retrieveres(2987),retrieveres(2988),retrieveres(2796),retrieveres(2989),retrieveres(2990),retrieveres(2991),retrieveres(2992),retrieveres(2993),retrieveres(2994),retrieveres(2995),retrieveres(2996),retrieveres(2997),retrieveres(2998),retrieveres(2999),retrieveres(3000),retrieveres(3001)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(737);
	queueremoval(2972);
	queueremoval(2973);
	queueremoval(2974);
	queueremoval(2975);
	queueremoval(2976);
	queueremoval(2977);
	queueremoval(2978);
	queueremoval(2979);
	queueremoval(2980);
	queueremoval(2981);
	queueremoval(2982);
	queueremoval(2983);
	queueremoval(2984);
	queueremoval(2985);
	queueremoval(2986);
	queueremoval(2987);
	queueremoval(2988);
	queueremoval(2989);
	queueremoval(2990);
	queueremoval(2991);
	queueremoval(2992);
	queueremoval(2993);
	queueremoval(2994);
	queueremoval(2995);
	queueremoval(2996);
	queueremoval(2997);
	queueremoval(2998);
	queueremoval(2999);
	queueremoval(3000);
	queueremoval(3001);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x3733
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(742),retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(3002),retrieveres(3003),retrieveres(3004),retrieveres(3005),retrieveres(3006),retrieveres(3007),retrieveres(2441),retrieveres(3008),retrieveres(3009),retrieveres(3010),retrieveres(3011),retrieveres(3012),retrieveres(3013),retrieveres(3014),retrieveres(3015),retrieveres(3016),retrieveres(3017),retrieveres(3018),retrieveres(2442),retrieveres(3019),retrieveres(3020),retrieveres(3021),retrieveres(3022),retrieveres(3023),retrieveres(3024),retrieveres(3025),retrieveres(3026),retrieveres(3027),retrieveres(3028),retrieveres(3029),retrieveres(3030),retrieveres(3031)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x5372
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(742),retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(3002),retrieveres(3003),retrieveres(3004),retrieveres(3005),retrieveres(3006),retrieveres(3007),retrieveres(2441),retrieveres(3008),retrieveres(3009),retrieveres(3010),retrieveres(3011),retrieveres(3012),retrieveres(3013),retrieveres(3014),retrieveres(3015),retrieveres(3016),retrieveres(3017),retrieveres(3018),retrieveres(2442),retrieveres(3019),retrieveres(3020),retrieveres(3021),retrieveres(3022),retrieveres(3023),retrieveres(3024),retrieveres(3025),retrieveres(3026),retrieveres(3027),retrieveres(3028),retrieveres(3029),retrieveres(3030),retrieveres(3031)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5935
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fuw,retrieveres(742),retrieveres(2438),retrieveres(2439),retrieveres(2440),retrieveres(3002),retrieveres(3003),retrieveres(3004),retrieveres(3005),retrieveres(3006),retrieveres(3007),retrieveres(2441),retrieveres(3008),retrieveres(3009),retrieveres(3010),retrieveres(3011),retrieveres(3012),retrieveres(3013),retrieveres(3014),retrieveres(3015),retrieveres(3016),retrieveres(3017),retrieveres(3018),retrieveres(2442),retrieveres(3019),retrieveres(3020),retrieveres(3021),retrieveres(3022),retrieveres(3023),retrieveres(3024),retrieveres(3025),retrieveres(3026),retrieveres(3027),retrieveres(3028),retrieveres(3029),retrieveres(3030),retrieveres(3031)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(742);
	queueremoval(3002);
	queueremoval(3003);
	queueremoval(3004);
	queueremoval(3005);
	queueremoval(3006);
	queueremoval(3007);
	queueremoval(3008);
	queueremoval(3009);
	queueremoval(3010);
	queueremoval(3011);
	queueremoval(3012);
	queueremoval(3013);
	queueremoval(3014);
	queueremoval(3015);
	queueremoval(3016);
	queueremoval(3017);
	queueremoval(3018);
	queueremoval(3019);
	queueremoval(3020);
	queueremoval(3021);
	queueremoval(3022);
	queueremoval(3023);
	queueremoval(3024);
	queueremoval(3025);
	queueremoval(3026);
	queueremoval(3027);
	queueremoval(3028);
	queueremoval(3029);
	queueremoval(3030);
	queueremoval(3031);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x8443
	pushlhs(arraytranspose(t3_9,transarray[73],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735),fxc,retrieveres(4326),retrieveres(4327),retrieveres(4328),retrieveres(4329),retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341),retrieveres(4342),retrieveres(4343),retrieveres(4344),retrieveres(4345),retrieveres(4346),retrieveres(4347),retrieveres(4348),retrieveres(4349),retrieveres(4350),retrieveres(4351),retrieveres(4352),retrieveres(4353),retrieveres(4354),retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4358),retrieveres(4359),retrieveres(4360)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x9409
	pushlhs(arraytranspose(t3_20,transarray[73],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxc,retrieveres(4326),retrieveres(4327),retrieveres(4328),retrieveres(4343),retrieveres(4352),retrieveres(735),retrieveres(4329),retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341),retrieveres(4342),retrieveres(4344),retrieveres(4345),retrieveres(4346),retrieveres(4347),retrieveres(4348),retrieveres(4349),retrieveres(4350),retrieveres(4351),retrieveres(4353),retrieveres(4354),retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4358),retrieveres(4359),retrieveres(4360)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71]},NULL,37),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[0],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x10336
	pushlhs(arraytranspose(t3_11,transarray[73],redarray[6]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735),fxc,retrieveres(4326),retrieveres(4327),retrieveres(4328),retrieveres(4329),retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341),retrieveres(4342),retrieveres(4343),retrieveres(4344),retrieveres(4345),retrieveres(4346),retrieveres(4347),retrieveres(4348),retrieveres(4349),retrieveres(4350),retrieveres(4351),retrieveres(4352),retrieveres(4353),retrieveres(4354),retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4358),retrieveres(4359),retrieveres(4360)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),c},5),permarray[9],(size_t []) {s,s,s,u,u,c},redarray[6],6,1.0,0);
	//x11741
	pushlhs(arraytranspose(t3_26,transarray[73],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735),fxc,retrieveres(4326),retrieveres(4327),retrieveres(4328),retrieveres(4329),retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341),retrieveres(4342),retrieveres(4343),retrieveres(4344),retrieveres(4345),retrieveres(4346),retrieveres(4347),retrieveres(4348),retrieveres(4349),retrieveres(4350),retrieveres(4351),retrieveres(4352),retrieveres(4353),retrieveres(4354),retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4358),retrieveres(4359),retrieveres(4360)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x13258
	pushlhs(arraytranspose(t3_14,transarray[73],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735),fxc,retrieveres(4326),retrieveres(4327),retrieveres(4328),retrieveres(4329),retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341),retrieveres(4342),retrieveres(4343),retrieveres(4344),retrieveres(4345),retrieveres(4346),retrieveres(4347),retrieveres(4348),retrieveres(4349),retrieveres(4350),retrieveres(4351),retrieveres(4352),retrieveres(4353),retrieveres(4354),retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4358),retrieveres(4359),retrieveres(4360)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(735);
	queueremoval(4326);
	queueremoval(4327);
	queueremoval(4328);
	queueremoval(4329);
	queueremoval(4330);
	queueremoval(4331);
	queueremoval(4332);
	queueremoval(4333);
	queueremoval(4334);
	queueremoval(4335);
	queueremoval(4336);
	queueremoval(4337);
	queueremoval(4338);
	queueremoval(4339);
	queueremoval(4340);
	queueremoval(4341);
	queueremoval(4342);
	queueremoval(4343);
	queueremoval(4344);
	queueremoval(4345);
	queueremoval(4346);
	queueremoval(4347);
	queueremoval(4348);
	queueremoval(4349);
	queueremoval(4350);
	queueremoval(4351);
	queueremoval(4352);
	queueremoval(4353);
	queueremoval(4354);
	queueremoval(4355);
	queueremoval(4356);
	queueremoval(4357);
	queueremoval(4358);
	queueremoval(4359);
	queueremoval(4360);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x2664
	leftlookupandpush(5724,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),fxc,retrieveres(2630),retrieveres(2631),retrieveres(2632),retrieveres(2633),retrieveres(2634),retrieveres(2635),retrieveres(2636),retrieveres(2637),retrieveres(2638),retrieveres(2639),retrieveres(2640),retrieveres(2641),retrieveres(2642),retrieveres(2643),retrieveres(2644),retrieveres(2645),retrieveres(2646),retrieveres(2647),retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3211
	leftlookupandpush(5713,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),fxc,retrieveres(2630),retrieveres(2631),retrieveres(2632),retrieveres(2633),retrieveres(2634),retrieveres(2635),retrieveres(2636),retrieveres(2637),retrieveres(2638),retrieveres(2639),retrieveres(2640),retrieveres(2641),retrieveres(2642),retrieveres(2643),retrieveres(2644),retrieveres(2645),retrieveres(2646),retrieveres(2647),retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3751
	pushlhs(arraytranspose(t2_22,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),fxc,retrieveres(2630),retrieveres(2631),retrieveres(2632),retrieveres(2633),retrieveres(2634),retrieveres(2635),retrieveres(2636),retrieveres(2637),retrieveres(2638),retrieveres(2639),retrieveres(2640),retrieveres(2641),retrieveres(2642),retrieveres(2643),retrieveres(2644),retrieveres(2645),retrieveres(2646),retrieveres(2647),retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x4320
	leftlookupandpush(5752,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),fxc,retrieveres(2630),retrieveres(2631),retrieveres(2632),retrieveres(2633),retrieveres(2634),retrieveres(2635),retrieveres(2636),retrieveres(2637),retrieveres(2638),retrieveres(2639),retrieveres(2640),retrieveres(2641),retrieveres(2642),retrieveres(2643),retrieveres(2644),retrieveres(2645),retrieveres(2646),retrieveres(2647),retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4852
	pushlhs(arraytranspose(t2_46,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),fxc,retrieveres(2630),retrieveres(2631),retrieveres(2632),retrieveres(2633),retrieveres(2634),retrieveres(2635),retrieveres(2636),retrieveres(2637),retrieveres(2638),retrieveres(2639),retrieveres(2640),retrieveres(2641),retrieveres(2642),retrieveres(2643),retrieveres(2644),retrieveres(2645),retrieveres(2646),retrieveres(2647),retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x5953
	leftlookupandpush(5754,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738),fxc,retrieveres(2630),retrieveres(2631),retrieveres(2632),retrieveres(2633),retrieveres(2634),retrieveres(2635),retrieveres(2636),retrieveres(2637),retrieveres(2638),retrieveres(2639),retrieveres(2640),retrieveres(2641),retrieveres(2642),retrieveres(2643),retrieveres(2644),retrieveres(2645),retrieveres(2646),retrieveres(2647),retrieveres(2648),retrieveres(2649),retrieveres(2650),retrieveres(2651),retrieveres(2652),retrieveres(2653),retrieveres(2654),retrieveres(2655),retrieveres(2656),retrieveres(2657),retrieveres(2658),retrieveres(2659),retrieveres(2660),retrieveres(2661),retrieveres(2662),retrieveres(2663),retrieveres(2664)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,37),0,1,1);
	queueremoval(738);
	queueremoval(2633);
	queueremoval(2634);
	queueremoval(2635);
	queueremoval(2636);
	queueremoval(2637);
	queueremoval(2638);
	queueremoval(2639);
	queueremoval(2640);
	queueremoval(2641);
	queueremoval(2642);
	queueremoval(2643);
	queueremoval(2644);
	queueremoval(2645);
	queueremoval(2646);
	queueremoval(2648);
	queueremoval(2649);
	queueremoval(2650);
	queueremoval(2651);
	queueremoval(2652);
	queueremoval(2653);
	queueremoval(2654);
	queueremoval(2655);
	queueremoval(2657);
	queueremoval(2658);
	queueremoval(2659);
	queueremoval(2660);
	queueremoval(2661);
	queueremoval(2662);
	queueremoval(2663);
	queueremoval(2664);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x11711
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5047),retrieveres(683),retrieveres(5048),retrieveres(716),retrieveres(698),retrieveres(1087),retrieveres(1026),retrieveres(1090),retrieveres(1028),retrieveres(1093),retrieveres(5049),retrieveres(686),retrieveres(747),retrieveres(1795),retrieveres(1370),retrieveres(707),retrieveres(5050),retrieveres(1122),retrieveres(1125),retrieveres(5051),retrieveres(1697),retrieveres(1610),retrieveres(1617),retrieveres(1233),retrieveres(1031),retrieveres(1411),retrieveres(1237),retrieveres(1033),retrieveres(1099),retrieveres(1119),retrieveres(5052),retrieveres(5053),retrieveres(1240)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[18],transarray[19],transarray[39],transarray[14],transarray[74],NULL,transarray[74],NULL,transarray[74],transarray[75],transarray[76],transarray[77],transarray[78],transarray[77],transarray[79],transarray[80],transarray[81],transarray[81],transarray[82],transarray[83],transarray[84],transarray[83],transarray[84],transarray[81],transarray[83],transarray[84],transarray[81],transarray[85],transarray[40],transarray[86],transarray[49],transarray[83]},NULL,33),4,1,1);
	queueremoval(5047);
	queueremoval(683);
	queueremoval(5048);
	queueremoval(716);
	queueremoval(698);
	queueremoval(1087);
	queueremoval(1026);
	queueremoval(1090);
	queueremoval(1028);
	queueremoval(1093);
	queueremoval(5049);
	queueremoval(686);
	queueremoval(747);
	queueremoval(1795);
	queueremoval(1370);
	queueremoval(707);
	queueremoval(5050);
	queueremoval(1122);
	queueremoval(1125);
	queueremoval(5051);
	queueremoval(1697);
	queueremoval(1610);
	queueremoval(1617);
	queueremoval(1233);
	queueremoval(1031);
	queueremoval(1411);
	queueremoval(1237);
	queueremoval(1033);
	queueremoval(1099);
	queueremoval(1119);
	queueremoval(5052);
	queueremoval(5053);
	queueremoval(1240);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x11694
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(706),retrieveres(1121),retrieveres(5018),retrieveres(763),retrieveres(1529),retrieveres(1520),retrieveres(1354),retrieveres(1158),retrieveres(1070),retrieveres(1284),retrieveres(1162),retrieveres(1073),retrieveres(5019),retrieveres(1554),retrieveres(1634),retrieveres(1289),retrieveres(5020),retrieveres(5021),retrieveres(1459),retrieveres(1569),retrieveres(1270),retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025),retrieveres(5026),retrieveres(5027),retrieveres(5028),retrieveres(5029),retrieveres(5030),retrieveres(5031),retrieveres(5032),retrieveres(5033)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[11],NULL,transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],NULL,transarray[9],transarray[8],transarray[8],transarray[2],NULL,transarray[9],transarray[8],transarray[8],transarray[2],NULL,transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9]},NULL,34),2,1,1);
	queueremoval(706);
	queueremoval(1121);
	queueremoval(5018);
	queueremoval(763);
	queueremoval(1529);
	queueremoval(1520);
	queueremoval(1354);
	queueremoval(1158);
	queueremoval(1070);
	queueremoval(1284);
	queueremoval(1162);
	queueremoval(1073);
	queueremoval(5019);
	queueremoval(1554);
	queueremoval(1634);
	queueremoval(1289);
	queueremoval(5020);
	queueremoval(5021);
	queueremoval(1459);
	queueremoval(1569);
	queueremoval(1270);
	queueremoval(5022);
	queueremoval(5023);
	queueremoval(5024);
	queueremoval(5025);
	queueremoval(5026);
	queueremoval(5027);
	queueremoval(5028);
	queueremoval(5029);
	queueremoval(5030);
	queueremoval(5031);
	queueremoval(5032);
	queueremoval(5033);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x13217
	leftlookupandpush(5745,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1276),retrieveres(5507),retrieveres(768),retrieveres(5508),retrieveres(5509),retrieveres(5510),retrieveres(5511),retrieveres(5512),gxuhh,retrieveres(709),retrieveres(1547),retrieveres(1579),retrieveres(1487),retrieveres(1438),retrieveres(1432),retrieveres(1494),retrieveres(1377),retrieveres(1673),retrieveres(1331),retrieveres(5513),retrieveres(5514),retrieveres(5515),retrieveres(5516),retrieveres(5517),retrieveres(5518),retrieveres(5519),retrieveres(1189),retrieveres(1102),retrieveres(1307),retrieveres(5520),retrieveres(5521),retrieveres(5522),retrieveres(1312),retrieveres(1105)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[3],transarray[26],transarray[69],transarray[69],transarray[69],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[21],transarray[23],transarray[21],transarray[21],transarray[23],transarray[21],transarray[21],transarray[69],transarray[70],transarray[70],transarray[21],transarray[23],transarray[21],transarray[69],transarray[70]},NULL,34),0,0,1);
	queueremoval(1276);
	queueremoval(5507);
	queueremoval(768);
	queueremoval(5508);
	queueremoval(5509);
	queueremoval(5510);
	queueremoval(5511);
	queueremoval(5512);
	queueremoval(709);
	queueremoval(1547);
	queueremoval(1579);
	queueremoval(1487);
	queueremoval(1438);
	queueremoval(1432);
	queueremoval(1494);
	queueremoval(1377);
	queueremoval(1673);
	queueremoval(1331);
	queueremoval(5513);
	queueremoval(5514);
	queueremoval(5515);
	queueremoval(5516);
	queueremoval(5517);
	queueremoval(5518);
	queueremoval(5519);
	queueremoval(1189);
	queueremoval(1102);
	queueremoval(1307);
	queueremoval(5520);
	queueremoval(5521);
	queueremoval(5522);
	queueremoval(1312);
	queueremoval(1105);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x13198
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(5390),retrieveres(1274),retrieveres(711),retrieveres(766),retrieveres(5391),retrieveres(1523),retrieveres(1356),retrieveres(5392),retrieveres(1071),retrieveres(1286),retrieveres(5393),retrieveres(1074),retrieveres(1129),retrieveres(1546),retrieveres(5394),retrieveres(5395),retrieveres(1637),retrieveres(1290),retrieveres(1709),retrieveres(1562),retrieveres(5396),retrieveres(5397),retrieveres(5398),retrieveres(1571),retrieveres(1719),retrieveres(1772),retrieveres(5399),retrieveres(5400),retrieveres(5401),retrieveres(5402),retrieveres(5403),retrieveres(5404),retrieveres(5405)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[7],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[2],transarray[9],transarray[9],transarray[8],transarray[8],transarray[2],NULL,transarray[9],transarray[9],transarray[9],transarray[8],transarray[2],NULL,transarray[9],transarray[8],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8]},NULL,34),2,1,1);
	queueremoval(5390);
	queueremoval(1274);
	queueremoval(711);
	queueremoval(766);
	queueremoval(5391);
	queueremoval(1523);
	queueremoval(1356);
	queueremoval(5392);
	queueremoval(1071);
	queueremoval(1286);
	queueremoval(5393);
	queueremoval(1074);
	queueremoval(1129);
	queueremoval(1546);
	queueremoval(5394);
	queueremoval(5395);
	queueremoval(1637);
	queueremoval(1290);
	queueremoval(1709);
	queueremoval(1562);
	queueremoval(5396);
	queueremoval(5397);
	queueremoval(5398);
	queueremoval(1571);
	queueremoval(1719);
	queueremoval(1772);
	queueremoval(5399);
	queueremoval(5400);
	queueremoval(5401);
	queueremoval(5402);
	queueremoval(5403);
	queueremoval(5404);
	queueremoval(5405);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x10304
	leftlookupandpush(5755,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guphw,retrieveres(3888),retrieveres(3889),retrieveres(752),retrieveres(1078),retrieveres(1628),retrieveres(3890),retrieveres(1081),retrieveres(1297),retrieveres(3891),retrieveres(1084),retrieveres(1182),retrieveres(3892),retrieveres(1757),retrieveres(4823),retrieveres(1170),retrieveres(1365),retrieveres(3893),retrieveres(1725),retrieveres(1464),retrieveres(4824),retrieveres(4825),retrieveres(3894),retrieveres(1778),retrieveres(1661),retrieveres(4826),retrieveres(4827),retrieveres(4828),retrieveres(4829),retrieveres(4830),retrieveres(4831),retrieveres(4832),retrieveres(715),retrieveres(1472)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[10],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[2],transarray[9],transarray[8],transarray[8],transarray[9],transarray[2],NULL,transarray[9],transarray[9],transarray[9],transarray[2],NULL,transarray[9],transarray[8],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[7],transarray[8]},NULL,34),2,1,1);
	queueremoval(752);
	queueremoval(1078);
	queueremoval(1628);
	queueremoval(1081);
	queueremoval(1297);
	queueremoval(1084);
	queueremoval(1182);
	queueremoval(1757);
	queueremoval(4823);
	queueremoval(1170);
	queueremoval(1365);
	queueremoval(1725);
	queueremoval(1464);
	queueremoval(4824);
	queueremoval(4825);
	queueremoval(1778);
	queueremoval(1661);
	queueremoval(4826);
	queueremoval(4827);
	queueremoval(4828);
	queueremoval(4829);
	queueremoval(4830);
	queueremoval(4831);
	queueremoval(4832);
	queueremoval(715);
	queueremoval(1472);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[11],(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x11712
	leftlookupandpush(5774,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5054),retrieveres(717),retrieveres(764),retrieveres(1530),retrieveres(1585),retrieveres(1159),retrieveres(1593),retrieveres(1163),gxphc,retrieveres(1030),retrieveres(5055),retrieveres(5056),retrieveres(5057),retrieveres(1436),retrieveres(1430),retrieveres(1492),retrieveres(1376),retrieveres(1671),retrieveres(5058),retrieveres(5059),retrieveres(5060),retrieveres(5061),retrieveres(5062),retrieveres(1101),retrieveres(1306),retrieveres(5063),retrieveres(5064),retrieveres(5065),retrieveres(1104),retrieveres(1120),retrieveres(5066),retrieveres(5067),retrieveres(5068),retrieveres(5069)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[26],transarray[69],transarray[69],transarray[69],transarray[69],transarray[69],transarray[69],transarray[7],transarray[9],transarray[10],transarray[10],transarray[10],transarray[22],transarray[22],transarray[22],transarray[22],transarray[22],transarray[69],transarray[26],transarray[69],transarray[26],transarray[10],transarray[22],transarray[22],transarray[69],transarray[26],transarray[10],transarray[22],transarray[22],transarray[69],transarray[69],transarray[69],transarray[69]},NULL,34),0,0,1);
	queueremoval(5054);
	queueremoval(717);
	queueremoval(764);
	queueremoval(1530);
	queueremoval(1585);
	queueremoval(1159);
	queueremoval(1593);
	queueremoval(1163);
	queueremoval(1030);
	queueremoval(5055);
	queueremoval(5056);
	queueremoval(5057);
	queueremoval(1436);
	queueremoval(1430);
	queueremoval(1492);
	queueremoval(1376);
	queueremoval(1671);
	queueremoval(5058);
	queueremoval(5059);
	queueremoval(5060);
	queueremoval(5061);
	queueremoval(5062);
	queueremoval(1101);
	queueremoval(1306);
	queueremoval(5063);
	queueremoval(5064);
	queueremoval(5065);
	queueremoval(1104);
	queueremoval(1120);
	queueremoval(5066);
	queueremoval(5067);
	queueremoval(5068);
	queueremoval(5069);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x8385
	leftlookupandpush(5748,t3_7,transarray[72],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(723),retrieveres(3929),retrieveres(3930),retrieveres(3931),retrieveres(3932),retrieveres(3933),retrieveres(3934),retrieveres(3935),retrieveres(3936),retrieveres(3937),retrieveres(3938),retrieveres(3939),retrieveres(3940),retrieveres(3941),retrieveres(3942),retrieveres(3943),retrieveres(3944),retrieveres(3945),retrieveres(3946),retrieveres(3947),retrieveres(3948),retrieveres(3949),retrieveres(3950),retrieveres(3951),retrieveres(3952),retrieveres(3953),retrieveres(3954),retrieveres(3955),retrieveres(3956),retrieveres(3957),retrieveres(3958),retrieveres(3959),retrieveres(3960)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(723);
	queueremoval(3929);
	queueremoval(3930);
	queueremoval(3931);
	queueremoval(3932);
	queueremoval(3933);
	queueremoval(3934);
	queueremoval(3935);
	queueremoval(3936);
	queueremoval(3937);
	queueremoval(3938);
	queueremoval(3939);
	queueremoval(3940);
	queueremoval(3941);
	queueremoval(3942);
	queueremoval(3943);
	queueremoval(3944);
	queueremoval(3945);
	queueremoval(3946);
	queueremoval(3947);
	queueremoval(3948);
	queueremoval(3949);
	queueremoval(3950);
	queueremoval(3951);
	queueremoval(3952);
	queueremoval(3953);
	queueremoval(3954);
	queueremoval(3955);
	queueremoval(3956);
	queueremoval(3957);
	queueremoval(3958);
	queueremoval(3959);
	queueremoval(3960);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x8386
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(724),retrieveres(3961),retrieveres(3962),retrieveres(3963),retrieveres(3964),retrieveres(3965),retrieveres(3966),retrieveres(3967),retrieveres(3968),retrieveres(3969),retrieveres(3970),retrieveres(3971),retrieveres(3972),retrieveres(3973),retrieveres(3974),retrieveres(3975),retrieveres(3976),retrieveres(3977),retrieveres(3978),retrieveres(3979),retrieveres(3980),retrieveres(3981),retrieveres(3982),retrieveres(3983),retrieveres(3984),retrieveres(3985),retrieveres(3986),retrieveres(3987),retrieveres(3988),retrieveres(3989),retrieveres(3990),retrieveres(3991),retrieveres(3992)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(724);
	queueremoval(3961);
	queueremoval(3962);
	queueremoval(3963);
	queueremoval(3964);
	queueremoval(3965);
	queueremoval(3966);
	queueremoval(3967);
	queueremoval(3968);
	queueremoval(3969);
	queueremoval(3970);
	queueremoval(3971);
	queueremoval(3972);
	queueremoval(3973);
	queueremoval(3974);
	queueremoval(3975);
	queueremoval(3976);
	queueremoval(3977);
	queueremoval(3978);
	queueremoval(3979);
	queueremoval(3980);
	queueremoval(3981);
	queueremoval(3982);
	queueremoval(3983);
	queueremoval(3984);
	queueremoval(3985);
	queueremoval(3986);
	queueremoval(3987);
	queueremoval(3988);
	queueremoval(3989);
	queueremoval(3990);
	queueremoval(3991);
	queueremoval(3992);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x8424
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),fxh,retrieveres(4196),retrieveres(4197),retrieveres(4198),retrieveres(4199),retrieveres(4200),retrieveres(4201),retrieveres(4202),retrieveres(4203),retrieveres(4204),retrieveres(4205),retrieveres(4206),retrieveres(4207),retrieveres(4208),retrieveres(4209),retrieveres(4210),retrieveres(4211),retrieveres(4212),retrieveres(4213),retrieveres(4214),retrieveres(4215),retrieveres(4216),retrieveres(4217),retrieveres(4218),retrieveres(4219),retrieveres(4220),retrieveres(4221),retrieveres(4222),retrieveres(4223),retrieveres(4224),retrieveres(4225),retrieveres(4226),retrieveres(4227)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(725);
	queueremoval(4196);
	queueremoval(4197);
	queueremoval(4198);
	queueremoval(4199);
	queueremoval(4200);
	queueremoval(4201);
	queueremoval(4202);
	queueremoval(4203);
	queueremoval(4204);
	queueremoval(4205);
	queueremoval(4206);
	queueremoval(4207);
	queueremoval(4208);
	queueremoval(4209);
	queueremoval(4210);
	queueremoval(4211);
	queueremoval(4212);
	queueremoval(4213);
	queueremoval(4214);
	queueremoval(4215);
	queueremoval(4216);
	queueremoval(4217);
	queueremoval(4218);
	queueremoval(4219);
	queueremoval(4220);
	queueremoval(4221);
	queueremoval(4222);
	queueremoval(4223);
	queueremoval(4224);
	queueremoval(4225);
	queueremoval(4226);
	queueremoval(4227);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x8435
	leftlookupandpush(5762,t3_20,transarray[73],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(726),fxh,retrieveres(4276),retrieveres(4277),retrieveres(4278),retrieveres(4279),retrieveres(4280),retrieveres(4281),retrieveres(4282),retrieveres(4283),retrieveres(4284),retrieveres(4285),retrieveres(4286),retrieveres(4287),retrieveres(4288),retrieveres(4289),retrieveres(4290),retrieveres(4291),retrieveres(4292),retrieveres(4293),retrieveres(4294),retrieveres(4295),retrieveres(4296),retrieveres(4297),retrieveres(4298),retrieveres(4299),retrieveres(4300),retrieveres(4301),retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(726);
	queueremoval(4276);
	queueremoval(4277);
	queueremoval(4278);
	queueremoval(4279);
	queueremoval(4280);
	queueremoval(4281);
	queueremoval(4282);
	queueremoval(4283);
	queueremoval(4284);
	queueremoval(4285);
	queueremoval(4286);
	queueremoval(4287);
	queueremoval(4288);
	queueremoval(4289);
	queueremoval(4290);
	queueremoval(4291);
	queueremoval(4292);
	queueremoval(4293);
	queueremoval(4294);
	queueremoval(4295);
	queueremoval(4296);
	queueremoval(4297);
	queueremoval(4298);
	queueremoval(4299);
	queueremoval(4300);
	queueremoval(4301);
	queueremoval(4302);
	queueremoval(4303);
	queueremoval(4304);
	queueremoval(4305);
	queueremoval(4306);
	queueremoval(4307);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x111
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(728),fxh,retrieveres(1816),retrieveres(1817),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829),retrieveres(1830),retrieveres(1831),retrieveres(1832),retrieveres(1833),retrieveres(1834),retrieveres(1835),retrieveres(1836),retrieveres(1837),retrieveres(1838),retrieveres(1839),retrieveres(1840),retrieveres(1841),retrieveres(1842),retrieveres(1843),retrieveres(1844),retrieveres(1845),retrieveres(1846),retrieveres(1847)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(728);
	queueremoval(1817);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x539
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(729),retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801),retrieveres(1928),retrieveres(1929),retrieveres(1930),retrieveres(1931),retrieveres(1803),retrieveres(1804),retrieveres(1805),retrieveres(1932),retrieveres(1933),retrieveres(1934),retrieveres(1935),retrieveres(1936),retrieveres(1806),retrieveres(1807),retrieveres(1808),retrieveres(1809),retrieveres(1810),retrieveres(1811),retrieveres(1937),retrieveres(1938),retrieveres(1939),retrieveres(1940),retrieveres(1941),retrieveres(1812),retrieveres(1813),retrieveres(1814),retrieveres(1815)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(729);
	queueremoval(1928);
	queueremoval(1929);
	queueremoval(1930);
	queueremoval(1931);
	queueremoval(1932);
	queueremoval(1933);
	queueremoval(1934);
	queueremoval(1935);
	queueremoval(1936);
	queueremoval(1937);
	queueremoval(1938);
	queueremoval(1939);
	queueremoval(1940);
	queueremoval(1941);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x332
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(730),fxh,retrieveres(1816),retrieveres(1904),retrieveres(1818),retrieveres(1819),retrieveres(1820),retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829),retrieveres(1830),retrieveres(1831),retrieveres(1832),retrieveres(1833),retrieveres(1834),retrieveres(1835),retrieveres(1836),retrieveres(1837),retrieveres(1838),retrieveres(1839),retrieveres(1840),retrieveres(1841),retrieveres(1842),retrieveres(1843),retrieveres(1844),retrieveres(1845),retrieveres(1846),retrieveres(1847)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(730);
	queueremoval(1816);
	queueremoval(1904);
	queueremoval(1818);
	queueremoval(1819);
	queueremoval(1820);
	queueremoval(1821);
	queueremoval(1822);
	queueremoval(1823);
	queueremoval(1824);
	queueremoval(1825);
	queueremoval(1826);
	queueremoval(1827);
	queueremoval(1828);
	queueremoval(1829);
	queueremoval(1830);
	queueremoval(1831);
	queueremoval(1832);
	queueremoval(1833);
	queueremoval(1834);
	queueremoval(1835);
	queueremoval(1836);
	queueremoval(1837);
	queueremoval(1838);
	queueremoval(1839);
	queueremoval(1840);
	queueremoval(1841);
	queueremoval(1842);
	queueremoval(1843);
	queueremoval(1844);
	queueremoval(1845);
	queueremoval(1846);
	queueremoval(1847);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x3201
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2803),retrieveres(2804),retrieveres(736),retrieveres(961),retrieveres(963),retrieveres(780),retrieveres(965),retrieveres(781),gxphc,retrieveres(2805),retrieveres(2806),retrieveres(2807),retrieveres(2808),retrieveres(2809),retrieveres(782),retrieveres(2810),retrieveres(2811),retrieveres(2812),retrieveres(2813),retrieveres(2814),retrieveres(2815),retrieveres(2816),retrieveres(783),retrieveres(2817),retrieveres(2818),retrieveres(2819),retrieveres(2820),retrieveres(784),retrieveres(2821),retrieveres(2822),retrieveres(2823),retrieveres(2824),retrieveres(2825),retrieveres(2826)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22],transarray[23],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[21],transarray[21],transarray[21],transarray[2],NULL,transarray[2],NULL,transarray[7],transarray[7],transarray[21],transarray[2],NULL,transarray[7],transarray[7],transarray[21],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,34),2,1,1);
	queueremoval(2803);
	queueremoval(736);
	queueremoval(961);
	queueremoval(963);
	queueremoval(780);
	queueremoval(965);
	queueremoval(781);
	queueremoval(2805);
	queueremoval(2806);
	queueremoval(2807);
	queueremoval(2808);
	queueremoval(2809);
	queueremoval(782);
	queueremoval(2810);
	queueremoval(2811);
	queueremoval(2812);
	queueremoval(2813);
	queueremoval(2814);
	queueremoval(2815);
	queueremoval(2816);
	queueremoval(783);
	queueremoval(2817);
	queueremoval(2818);
	queueremoval(2819);
	queueremoval(2820);
	queueremoval(784);
	queueremoval(2821);
	queueremoval(2822);
	queueremoval(2823);
	queueremoval(2824);
	queueremoval(2825);
	queueremoval(2826);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x8382
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(704),retrieveres(3910),retrieveres(3911),retrieveres(749),retrieveres(1077),retrieveres(1622),retrieveres(1743),retrieveres(1080),retrieveres(1294),retrieveres(1165),retrieveres(1083),retrieveres(1299),retrieveres(3912),retrieveres(1169),retrieveres(1361),retrieveres(1640),retrieveres(3913),retrieveres(3914),retrieveres(1172),retrieveres(1176),retrieveres(1649),retrieveres(3915),retrieveres(3916),retrieveres(3917),retrieveres(3918),retrieveres(3919),retrieveres(3920),retrieveres(3921),retrieveres(3922),retrieveres(3923),retrieveres(3924),retrieveres(3925),retrieveres(3926)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[11],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[9],transarray[11],transarray[8],transarray[8],transarray[9],transarray[1],transarray[11],transarray[8],transarray[8],transarray[9],transarray[1],transarray[11],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[9],transarray[8],transarray[9]},NULL,34),2,1,1);
	queueremoval(1172);
	pushres(initializeanything((size_t []) {s,s,u,s,s,c},6),NULL,(size_t []) {s,s,u,s,s,c},NULL,6,1.0,0);
	//x9396
	leftlookupandpush(5753,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4131),gxphc,retrieveres(4132),retrieveres(999),retrieveres(1535),retrieveres(1001),retrieveres(1195),retrieveres(4133),retrieveres(4134),retrieveres(4135),retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(1199),retrieveres(4140),retrieveres(4141),retrieveres(4142),retrieveres(1115),retrieveres(4143),retrieveres(4144),retrieveres(4145),retrieveres(4146),retrieveres(4147),retrieveres(710),retrieveres(751),retrieveres(1746),retrieveres(1677),retrieveres(1166),retrieveres(1734),retrieveres(1300),retrieveres(1687),retrieveres(1107),retrieveres(1113)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[7],transarray[9],transarray[22],transarray[22],transarray[22],transarray[22],transarray[10],transarray[10],transarray[10],transarray[69],transarray[26],transarray[69],transarray[26],transarray[22],transarray[10],transarray[69],transarray[26],transarray[22],transarray[10],transarray[69],transarray[69],transarray[69],transarray[69],transarray[26],transarray[69],transarray[25],transarray[25],transarray[25],transarray[25],transarray[25],transarray[22],transarray[22],transarray[22]},NULL,34),0,0,1);
	queueremoval(1687);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x10316
	leftlookupandpush(5787,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4070),retrieveres(4071),retrieveres(4072),retrieveres(4073),retrieveres(4074),retrieveres(4075),retrieveres(4076),gxuhh,retrieveres(1539),retrieveres(1196),retrieveres(1207),retrieveres(4882),retrieveres(4883),retrieveres(4884),retrieveres(4885),retrieveres(4886),retrieveres(4887),retrieveres(4888),retrieveres(1201),retrieveres(4889),retrieveres(4890),retrieveres(4891),retrieveres(753),retrieveres(705),retrieveres(1381),retrieveres(1387),retrieveres(1689),retrieveres(1758),retrieveres(1498),retrieveres(1599),retrieveres(1108),retrieveres(1110),retrieveres(1114),retrieveres(1203)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22],transarray[7],transarray[7],transarray[7],transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[7],transarray[2],NULL,transarray[2],NULL,transarray[8],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[7],transarray[10],transarray[7],transarray[10]},NULL,34),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x13219
	leftlookupandpush(5770,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4070),retrieveres(4071),retrieveres(753),retrieveres(4072),retrieveres(4073),retrieveres(4074),retrieveres(4075),retrieveres(4076),gxuhh,retrieveres(705),retrieveres(1381),retrieveres(1539),retrieveres(1387),retrieveres(1196),retrieveres(1689),retrieveres(1207),retrieveres(1758),retrieveres(1498),retrieveres(1599),retrieveres(4882),retrieveres(4883),retrieveres(4884),retrieveres(4885),retrieveres(4886),retrieveres(4887),retrieveres(4888),retrieveres(1108),retrieveres(1201),retrieveres(1110),retrieveres(4889),retrieveres(4890),retrieveres(4891),retrieveres(1114),retrieveres(1203)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],NULL,transarray[11],transarray[1],transarray[11],transarray[1],transarray[11],transarray[22],transarray[8],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[2],NULL,transarray[2],transarray[2],transarray[2],NULL,transarray[2],transarray[7],transarray[7],transarray[10],transarray[2],NULL,transarray[2],transarray[7],transarray[10]},NULL,34),2,1,1);
	queueremoval(753);
	queueremoval(705);
	queueremoval(1381);
	queueremoval(1539);
	queueremoval(1387);
	queueremoval(1196);
	queueremoval(1689);
	queueremoval(1207);
	queueremoval(1758);
	queueremoval(1498);
	queueremoval(1599);
	queueremoval(4882);
	queueremoval(4883);
	queueremoval(4884);
	queueremoval(4885);
	queueremoval(4886);
	queueremoval(4887);
	queueremoval(4888);
	queueremoval(1108);
	queueremoval(1201);
	queueremoval(1110);
	queueremoval(4889);
	queueremoval(4890);
	queueremoval(4891);
	queueremoval(1114);
	queueremoval(1203);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x8416
	leftlookupandpush(5767,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(4131),retrieveres(751),retrieveres(1746),retrieveres(1677),retrieveres(1166),retrieveres(1734),retrieveres(1300),gxphc,retrieveres(4132),retrieveres(999),retrieveres(1535),retrieveres(1001),retrieveres(1195),retrieveres(1003),retrieveres(4133),retrieveres(4134),retrieveres(4135),retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(1107),retrieveres(1199),retrieveres(4140),retrieveres(4141),retrieveres(4142),retrieveres(1113),retrieveres(1115),retrieveres(4143),retrieveres(4144),retrieveres(4145),retrieveres(4146),retrieveres(4147)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22],transarray[23],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[21],transarray[21],transarray[21],transarray[2],NULL,transarray[2],NULL,transarray[7],transarray[7],transarray[21],transarray[2],NULL,transarray[7],transarray[7],transarray[21],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,34),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x13230
	leftlookupandpush(5768,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(710),retrieveres(4131),retrieveres(751),retrieveres(1746),retrieveres(1677),retrieveres(1166),retrieveres(1734),retrieveres(1300),gxphc,retrieveres(4132),retrieveres(999),retrieveres(1535),retrieveres(1001),retrieveres(1195),retrieveres(1003),retrieveres(4133),retrieveres(4134),retrieveres(4135),retrieveres(4136),retrieveres(4137),retrieveres(4138),retrieveres(4139),retrieveres(1107),retrieveres(1199),retrieveres(4140),retrieveres(4141),retrieveres(4142),retrieveres(1113),retrieveres(1115),retrieveres(4143),retrieveres(4144),retrieveres(4145),retrieveres(4146),retrieveres(4147)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22],transarray[23],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[21],transarray[21],transarray[21],transarray[2],NULL,transarray[2],NULL,transarray[7],transarray[7],transarray[21],transarray[2],NULL,transarray[7],transarray[7],transarray[21],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,34),2,1,1);
	queueremoval(710);
	queueremoval(4131);
	queueremoval(751);
	queueremoval(1746);
	queueremoval(1677);
	queueremoval(1166);
	queueremoval(1734);
	queueremoval(1300);
	queueremoval(4132);
	queueremoval(999);
	queueremoval(1535);
	queueremoval(1001);
	queueremoval(1195);
	queueremoval(1003);
	queueremoval(4133);
	queueremoval(4134);
	queueremoval(4135);
	queueremoval(4136);
	queueremoval(4137);
	queueremoval(4138);
	queueremoval(4139);
	queueremoval(1107);
	queueremoval(1199);
	queueremoval(4140);
	queueremoval(4141);
	queueremoval(4142);
	queueremoval(1113);
	queueremoval(1115);
	queueremoval(4143);
	queueremoval(4144);
	queueremoval(4145);
	queueremoval(4146);
	queueremoval(4147);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x9388
	leftlookupandpush(5776,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(3910),retrieveres(3911),retrieveres(749),retrieveres(1077),retrieveres(1622),retrieveres(1743),retrieveres(1080),retrieveres(1294),retrieveres(1165),retrieveres(1083),retrieveres(1299),retrieveres(3912),retrieveres(1169),retrieveres(1361),retrieveres(1640),retrieveres(3913),retrieveres(3914),retrieveres(1176),retrieveres(3915),retrieveres(3916),retrieveres(3917),retrieveres(3918),retrieveres(3919),retrieveres(3920),retrieveres(3921),retrieveres(3922),retrieveres(3923),retrieveres(3924),retrieveres(3925),retrieveres(3926),retrieveres(704),retrieveres(1470),retrieveres(1649)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[9],transarray[11],transarray[8],transarray[8],transarray[9],transarray[1],transarray[11],transarray[8],transarray[1],transarray[11],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9]},NULL,34),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[0],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x11705
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcw,retrieveres(704),retrieveres(3910),retrieveres(3911),retrieveres(749),retrieveres(1077),retrieveres(1622),retrieveres(1743),retrieveres(1080),retrieveres(1294),retrieveres(1165),retrieveres(1083),retrieveres(1299),retrieveres(3912),retrieveres(1169),retrieveres(1361),retrieveres(1640),retrieveres(3913),retrieveres(3914),retrieveres(1470),retrieveres(1176),retrieveres(1649),retrieveres(3915),retrieveres(3916),retrieveres(3917),retrieveres(3918),retrieveres(3919),retrieveres(3920),retrieveres(3921),retrieveres(3922),retrieveres(3923),retrieveres(3924),retrieveres(3925),retrieveres(3926)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[11],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[9],transarray[11],transarray[8],transarray[8],transarray[9],transarray[1],transarray[11],transarray[8],transarray[8],transarray[9],transarray[1],transarray[11],transarray[9],transarray[8],transarray[9],transarray[9],transarray[8],transarray[9],transarray[9],transarray[9],transarray[8],transarray[9]},NULL,34),2,1,1);
	queueremoval(704);
	queueremoval(3910);
	queueremoval(3911);
	queueremoval(749);
	queueremoval(1077);
	queueremoval(1622);
	queueremoval(1743);
	queueremoval(1080);
	queueremoval(1294);
	queueremoval(1165);
	queueremoval(1083);
	queueremoval(1299);
	queueremoval(3912);
	queueremoval(1169);
	queueremoval(1361);
	queueremoval(1640);
	queueremoval(3913);
	queueremoval(3914);
	queueremoval(1470);
	queueremoval(1176);
	queueremoval(1649);
	queueremoval(3915);
	queueremoval(3916);
	queueremoval(3917);
	queueremoval(3918);
	queueremoval(3919);
	queueremoval(3920);
	queueremoval(3921);
	queueremoval(3922);
	queueremoval(3923);
	queueremoval(3924);
	queueremoval(3925);
	queueremoval(3926);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x1383
	leftlookupandpush(5298,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),fxh,retrieveres(2197),retrieveres(2198),retrieveres(2199),retrieveres(2200),retrieveres(2201),retrieveres(2202),retrieveres(2203),retrieveres(2204),retrieveres(2205),retrieveres(2206),retrieveres(2207),retrieveres(2208),retrieveres(2209),retrieveres(2210),retrieveres(2211),retrieveres(2212),retrieveres(2213),retrieveres(2214),retrieveres(2215),retrieveres(2216),retrieveres(2217),retrieveres(2218),retrieveres(2219),retrieveres(2220),retrieveres(2221),retrieveres(2222),retrieveres(2223),retrieveres(2224),retrieveres(2225),retrieveres(2226),retrieveres(2227),retrieveres(2228)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2088
	leftlookupandpush(5766,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),fxh,retrieveres(2197),retrieveres(2198),retrieveres(2199),retrieveres(2200),retrieveres(2201),retrieveres(2202),retrieveres(2203),retrieveres(2204),retrieveres(2205),retrieveres(2206),retrieveres(2207),retrieveres(2208),retrieveres(2209),retrieveres(2210),retrieveres(2211),retrieveres(2212),retrieveres(2213),retrieveres(2214),retrieveres(2215),retrieveres(2216),retrieveres(2217),retrieveres(2218),retrieveres(2219),retrieveres(2220),retrieveres(2221),retrieveres(2222),retrieveres(2223),retrieveres(2224),retrieveres(2225),retrieveres(2226),retrieveres(2227),retrieveres(2228)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5390
	leftlookupandpush(5791,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),fxh,retrieveres(2197),retrieveres(2198),retrieveres(2199),retrieveres(2200),retrieveres(2201),retrieveres(2202),retrieveres(2203),retrieveres(2204),retrieveres(2205),retrieveres(2206),retrieveres(2207),retrieveres(2208),retrieveres(2209),retrieveres(2210),retrieveres(2211),retrieveres(2212),retrieveres(2213),retrieveres(2214),retrieveres(2215),retrieveres(2216),retrieveres(2217),retrieveres(2218),retrieveres(2219),retrieveres(2220),retrieveres(2221),retrieveres(2222),retrieveres(2223),retrieveres(2224),retrieveres(2225),retrieveres(2226),retrieveres(2227),retrieveres(2228)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(722);
	queueremoval(2197);
	queueremoval(2198);
	queueremoval(2199);
	queueremoval(2200);
	queueremoval(2201);
	queueremoval(2202);
	queueremoval(2203);
	queueremoval(2204);
	queueremoval(2205);
	queueremoval(2206);
	queueremoval(2207);
	queueremoval(2208);
	queueremoval(2209);
	queueremoval(2210);
	queueremoval(2211);
	queueremoval(2212);
	queueremoval(2213);
	queueremoval(2214);
	queueremoval(2215);
	queueremoval(2216);
	queueremoval(2217);
	queueremoval(2218);
	queueremoval(2219);
	queueremoval(2220);
	queueremoval(2221);
	queueremoval(2222);
	queueremoval(2223);
	queueremoval(2224);
	queueremoval(2225);
	queueremoval(2226);
	queueremoval(2227);
	queueremoval(2228);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x1354
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(720),retrieveres(2077),retrieveres(2078),retrieveres(2079),retrieveres(2080),retrieveres(2081),retrieveres(2082),retrieveres(2083),retrieveres(2084),retrieveres(2085),retrieveres(2086),retrieveres(2087),retrieveres(2088),retrieveres(2089),retrieveres(2090),retrieveres(2091),retrieveres(2092),retrieveres(2093),retrieveres(2094),retrieveres(2095),retrieveres(2096),retrieveres(2097),retrieveres(2098),retrieveres(2099),retrieveres(2100),retrieveres(2101),retrieveres(2102),retrieveres(2103),retrieveres(2104),retrieveres(2105),retrieveres(2106),retrieveres(2107),retrieveres(2108)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3194
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(720),retrieveres(2077),retrieveres(2078),retrieveres(2079),retrieveres(2080),retrieveres(2081),retrieveres(2082),retrieveres(2083),retrieveres(2084),retrieveres(2085),retrieveres(2086),retrieveres(2087),retrieveres(2088),retrieveres(2089),retrieveres(2090),retrieveres(2091),retrieveres(2092),retrieveres(2093),retrieveres(2094),retrieveres(2095),retrieveres(2096),retrieveres(2097),retrieveres(2098),retrieveres(2099),retrieveres(2100),retrieveres(2101),retrieveres(2102),retrieveres(2103),retrieveres(2104),retrieveres(2105),retrieveres(2106),retrieveres(2107),retrieveres(2108)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4271
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(720),retrieveres(2077),retrieveres(2078),retrieveres(2079),retrieveres(2080),retrieveres(2081),retrieveres(2082),retrieveres(2083),retrieveres(2084),retrieveres(2085),retrieveres(2086),retrieveres(2087),retrieveres(2088),retrieveres(2089),retrieveres(2090),retrieveres(2091),retrieveres(2092),retrieveres(2093),retrieveres(2094),retrieveres(2095),retrieveres(2096),retrieveres(2097),retrieveres(2098),retrieveres(2099),retrieveres(2100),retrieveres(2101),retrieveres(2102),retrieveres(2103),retrieveres(2104),retrieveres(2105),retrieveres(2106),retrieveres(2107),retrieveres(2108)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x6491
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(720),retrieveres(2077),retrieveres(2078),retrieveres(2079),retrieveres(2080),retrieveres(2081),retrieveres(2082),retrieveres(2083),retrieveres(2084),retrieveres(2085),retrieveres(2086),retrieveres(2087),retrieveres(2088),retrieveres(2089),retrieveres(2090),retrieveres(2091),retrieveres(2092),retrieveres(2093),retrieveres(2094),retrieveres(2095),retrieveres(2096),retrieveres(2097),retrieveres(2098),retrieveres(2099),retrieveres(2100),retrieveres(2101),retrieveres(2102),retrieveres(2103),retrieveres(2104),retrieveres(2105),retrieveres(2106),retrieveres(2107),retrieveres(2108)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(720);
	queueremoval(2077);
	queueremoval(2078);
	queueremoval(2079);
	queueremoval(2080);
	queueremoval(2081);
	queueremoval(2082);
	queueremoval(2083);
	queueremoval(2084);
	queueremoval(2085);
	queueremoval(2086);
	queueremoval(2087);
	queueremoval(2088);
	queueremoval(2089);
	queueremoval(2090);
	queueremoval(2091);
	queueremoval(2092);
	queueremoval(2093);
	queueremoval(2094);
	queueremoval(2095);
	queueremoval(2096);
	queueremoval(2097);
	queueremoval(2098);
	queueremoval(2099);
	queueremoval(2100);
	queueremoval(2101);
	queueremoval(2102);
	queueremoval(2103);
	queueremoval(2104);
	queueremoval(2105);
	queueremoval(2106);
	queueremoval(2107);
	queueremoval(2108);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1353
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(719),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052),retrieveres(2053),retrieveres(2054),retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2064),retrieveres(2065),retrieveres(2066),retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(2073),retrieveres(2074),retrieveres(2075),retrieveres(2076)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2065
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(719),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052),retrieveres(2053),retrieveres(2054),retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2064),retrieveres(2065),retrieveres(2066),retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(2073),retrieveres(2074),retrieveres(2075),retrieveres(2076)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2645
	leftlookupandpush(5792,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(719),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052),retrieveres(2053),retrieveres(2054),retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2064),retrieveres(2065),retrieveres(2066),retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(2073),retrieveres(2074),retrieveres(2075),retrieveres(2076)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4270
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(719),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052),retrieveres(2053),retrieveres(2054),retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2064),retrieveres(2065),retrieveres(2066),retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(2073),retrieveres(2074),retrieveres(2075),retrieveres(2076)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4829
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(719),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052),retrieveres(2053),retrieveres(2054),retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2064),retrieveres(2065),retrieveres(2066),retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(2073),retrieveres(2074),retrieveres(2075),retrieveres(2076)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x6490
	leftlookupandpush(5733,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(719),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052),retrieveres(2053),retrieveres(2054),retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063),retrieveres(2064),retrieveres(2065),retrieveres(2066),retrieveres(2067),retrieveres(2068),retrieveres(2069),retrieveres(2070),retrieveres(2071),retrieveres(2072),retrieveres(2073),retrieveres(2074),retrieveres(2075),retrieveres(2076)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(719);
	queueremoval(2045);
	queueremoval(2046);
	queueremoval(2047);
	queueremoval(2048);
	queueremoval(2049);
	queueremoval(2050);
	queueremoval(2051);
	queueremoval(2052);
	queueremoval(2053);
	queueremoval(2054);
	queueremoval(2055);
	queueremoval(2056);
	queueremoval(2057);
	queueremoval(2058);
	queueremoval(2059);
	queueremoval(2060);
	queueremoval(2061);
	queueremoval(2062);
	queueremoval(2063);
	queueremoval(2064);
	queueremoval(2065);
	queueremoval(2066);
	queueremoval(2067);
	queueremoval(2068);
	queueremoval(2069);
	queueremoval(2070);
	queueremoval(2071);
	queueremoval(2072);
	queueremoval(2073);
	queueremoval(2074);
	queueremoval(2075);
	queueremoval(2076);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1374
	leftlookupandpush(5794,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),fxh,retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(2133),retrieveres(2134),retrieveres(2135),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143),retrieveres(2144),retrieveres(2145),retrieveres(2146),retrieveres(2147),retrieveres(2148),retrieveres(2149),retrieveres(2150),retrieveres(2151),retrieveres(2152),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2078
	leftlookupandpush(5790,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),fxh,retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(2133),retrieveres(2134),retrieveres(2135),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143),retrieveres(2144),retrieveres(2145),retrieveres(2146),retrieveres(2147),retrieveres(2148),retrieveres(2149),retrieveres(2150),retrieveres(2151),retrieveres(2152),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2654
	leftlookupandpush(5788,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),fxh,retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(2133),retrieveres(2134),retrieveres(2135),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143),retrieveres(2144),retrieveres(2145),retrieveres(2146),retrieveres(2147),retrieveres(2148),retrieveres(2149),retrieveres(2150),retrieveres(2151),retrieveres(2152),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x3202
	leftlookupandpush(5789,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),fxh,retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(2133),retrieveres(2134),retrieveres(2135),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143),retrieveres(2144),retrieveres(2145),retrieveres(2146),retrieveres(2147),retrieveres(2148),retrieveres(2149),retrieveres(2150),retrieveres(2151),retrieveres(2152),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3741
	leftlookupandpush(5771,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),fxh,retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(2133),retrieveres(2134),retrieveres(2135),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143),retrieveres(2144),retrieveres(2145),retrieveres(2146),retrieveres(2147),retrieveres(2148),retrieveres(2149),retrieveres(2150),retrieveres(2151),retrieveres(2152),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x5380
	leftlookupandpush(5796,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),fxh,retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(2133),retrieveres(2134),retrieveres(2135),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143),retrieveres(2144),retrieveres(2145),retrieveres(2146),retrieveres(2147),retrieveres(2148),retrieveres(2149),retrieveres(2150),retrieveres(2151),retrieveres(2152),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x6499
	leftlookupandpush(5769,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(721),fxh,retrieveres(2125),retrieveres(2126),retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(2133),retrieveres(2134),retrieveres(2135),retrieveres(2136),retrieveres(2137),retrieveres(2138),retrieveres(2139),retrieveres(2140),retrieveres(2141),retrieveres(2142),retrieveres(2143),retrieveres(2144),retrieveres(2145),retrieveres(2146),retrieveres(2147),retrieveres(2148),retrieveres(2149),retrieveres(2150),retrieveres(2151),retrieveres(2152),retrieveres(2153),retrieveres(2154),retrieveres(2155),retrieveres(2156)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[71],transarray[71],transarray[71],transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[71],NULL,NULL,NULL,NULL,NULL},NULL,34),0,1,1);
	queueremoval(721);
	queueremoval(2125);
	queueremoval(2126);
	queueremoval(2127);
	queueremoval(2128);
	queueremoval(2129);
	queueremoval(2130);
	queueremoval(2131);
	queueremoval(2132);
	queueremoval(2133);
	queueremoval(2134);
	queueremoval(2135);
	queueremoval(2136);
	queueremoval(2137);
	queueremoval(2138);
	queueremoval(2139);
	queueremoval(2140);
	queueremoval(2141);
	queueremoval(2142);
	queueremoval(2143);
	queueremoval(2144);
	queueremoval(2145);
	queueremoval(2146);
	queueremoval(2147);
	queueremoval(2148);
	queueremoval(2149);
	queueremoval(2150);
	queueremoval(2151);
	queueremoval(2152);
	queueremoval(2153);
	queueremoval(2154);
	queueremoval(2155);
	queueremoval(2156);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2652
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(688),retrieveres(2605),retrieveres(741),retrieveres(2606),retrieveres(2607),retrieveres(2608),retrieveres(2609),retrieveres(2610),gxpch,retrieveres(2611),retrieveres(1058),retrieveres(1148),retrieveres(1152),retrieveres(2612),retrieveres(2613),retrieveres(2614),retrieveres(2615),retrieveres(2616),retrieveres(2617),retrieveres(2618),retrieveres(2619),retrieveres(2620),retrieveres(958),retrieveres(2621),retrieveres(2622),retrieveres(2623),retrieveres(2624),retrieveres(960),retrieveres(2625),retrieveres(2626),retrieveres(2627),retrieveres(2628)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[3],transarray[35],transarray[69],transarray[69],transarray[69],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[23],transarray[21],transarray[23],transarray[21],transarray[69],transarray[87],transarray[87],transarray[23],transarray[21],transarray[69],transarray[87],transarray[23],transarray[23],transarray[23]},NULL,32),0,0,1);
	queueremoval(688);
	queueremoval(741);
	queueremoval(2606);
	queueremoval(2607);
	queueremoval(2608);
	queueremoval(2609);
	queueremoval(2610);
	queueremoval(1058);
	queueremoval(1148);
	queueremoval(1152);
	queueremoval(2612);
	queueremoval(2613);
	queueremoval(2614);
	queueremoval(2615);
	queueremoval(2616);
	queueremoval(2617);
	queueremoval(2618);
	queueremoval(2619);
	queueremoval(2620);
	queueremoval(958);
	queueremoval(2621);
	queueremoval(2622);
	queueremoval(2623);
	queueremoval(2624);
	queueremoval(960);
	queueremoval(2625);
	queueremoval(2626);
	queueremoval(2627);
	queueremoval(2628);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x11713
	leftlookupandpush(5809,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5070),retrieveres(691),retrieveres(754),retrieveres(1355),retrieveres(1191),retrieveres(1285),retrieveres(1314),retrieveres(1128),gxpch,retrieveres(874),retrieveres(5071),retrieveres(5072),retrieveres(5073),retrieveres(5074),retrieveres(5075),retrieveres(1760),retrieveres(1500),retrieveres(1601),retrieveres(5076),retrieveres(5077),retrieveres(5078),retrieveres(5079),retrieveres(5080),retrieveres(5081),retrieveres(1111),retrieveres(5082),retrieveres(5083),retrieveres(5084),retrieveres(1204),retrieveres(5085),retrieveres(5086),retrieveres(5087)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[24],transarray[69],transarray[25],transarray[25],transarray[25],transarray[25],transarray[25],transarray[6],transarray[9],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[22],transarray[22],transarray[22],transarray[69],transarray[26],transarray[69],transarray[26],transarray[10],transarray[10],transarray[22],transarray[69],transarray[26],transarray[10],transarray[22],transarray[69],transarray[69],transarray[69]},NULL,32),0,0,1);
	queueremoval(5070);
	queueremoval(691);
	queueremoval(754);
	queueremoval(1355);
	queueremoval(1191);
	queueremoval(1285);
	queueremoval(1314);
	queueremoval(1128);
	queueremoval(874);
	queueremoval(5071);
	queueremoval(5072);
	queueremoval(5073);
	queueremoval(5074);
	queueremoval(5075);
	queueremoval(1760);
	queueremoval(1500);
	queueremoval(1601);
	queueremoval(5076);
	queueremoval(5077);
	queueremoval(5078);
	queueremoval(5079);
	queueremoval(5080);
	queueremoval(5081);
	queueremoval(1111);
	queueremoval(5082);
	queueremoval(5083);
	queueremoval(5084);
	queueremoval(1204);
	queueremoval(5085);
	queueremoval(5086);
	queueremoval(5087);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x13200
	leftlookupandpush(5803,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(5407),retrieveres(1055),retrieveres(692),retrieveres(756),retrieveres(5408),retrieveres(5409),retrieveres(1751),retrieveres(5410),retrieveres(5411),retrieveres(1167),retrieveres(5412),retrieveres(1301),retrieveres(1431),retrieveres(5413),retrieveres(5414),retrieveres(5415),retrieveres(1646),retrieveres(1466),retrieveres(1729),retrieveres(5416),retrieveres(5417),retrieveres(1655),retrieveres(1663),retrieveres(1783),retrieveres(5418),retrieveres(5419),retrieveres(5420),retrieveres(5421),retrieveres(5422),retrieveres(5423),retrieveres(5424)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[10],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[8],transarray[9],NULL,transarray[8],transarray[8],transarray[8],transarray[9],NULL,transarray[2],transarray[8],transarray[8],transarray[9],NULL,transarray[2],transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9]},NULL,32),2,1,1);
	queueremoval(5407);
	queueremoval(1055);
	queueremoval(692);
	queueremoval(756);
	queueremoval(5408);
	queueremoval(5409);
	queueremoval(1751);
	queueremoval(5410);
	queueremoval(5411);
	queueremoval(1167);
	queueremoval(5412);
	queueremoval(1301);
	queueremoval(1431);
	queueremoval(5413);
	queueremoval(5414);
	queueremoval(5415);
	queueremoval(1646);
	queueremoval(1466);
	queueremoval(1729);
	queueremoval(5416);
	queueremoval(5417);
	queueremoval(1655);
	queueremoval(1663);
	queueremoval(1783);
	queueremoval(5418);
	queueremoval(5419);
	queueremoval(5420);
	queueremoval(5421);
	queueremoval(5422);
	queueremoval(5423);
	queueremoval(5424);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x10303
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(3852),retrieveres(3853),retrieveres(3854),retrieveres(3855),retrieveres(3856),retrieveres(3857),retrieveres(3858),retrieveres(4814),retrieveres(3859),retrieveres(3860),retrieveres(4815),retrieveres(3861),retrieveres(4816),retrieveres(4817),retrieveres(4818),retrieveres(4819),retrieveres(4820),retrieveres(4821),retrieveres(4822),retrieveres(695),retrieveres(762),retrieveres(1527),retrieveres(1157),retrieveres(1161),retrieveres(1538),retrieveres(1552),retrieveres(1561),retrieveres(1707),retrieveres(1457),retrieveres(1770),retrieveres(1717)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[9],transarray[8],transarray[9],transarray[8],transarray[8],transarray[9],transarray[10],transarray[8],transarray[9],transarray[9],transarray[9],NULL,transarray[9],NULL,transarray[2],transarray[9],NULL,transarray[2]},NULL,32),2,1,1);
	queueremoval(4814);
	queueremoval(4815);
	queueremoval(4816);
	queueremoval(4817);
	queueremoval(4818);
	queueremoval(4819);
	queueremoval(4820);
	queueremoval(4821);
	queueremoval(4822);
	queueremoval(695);
	queueremoval(762);
	queueremoval(1527);
	queueremoval(1157);
	queueremoval(1161);
	queueremoval(1538);
	queueremoval(1552);
	queueremoval(1561);
	queueremoval(1707);
	queueremoval(1457);
	queueremoval(1770);
	queueremoval(1717);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[12],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x13202
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhw,retrieveres(3895),retrieveres(699),retrieveres(3896),retrieveres(767),retrieveres(1357),retrieveres(1137),retrieveres(3897),retrieveres(3898),retrieveres(1287),retrieveres(889),retrieveres(3899),retrieveres(3900),retrieveres(1130),retrieveres(890),retrieveres(3901),retrieveres(1282),retrieveres(5426),retrieveres(1291),retrieveres(891),retrieveres(3902),retrieveres(3903),retrieveres(1221),retrieveres(5427),retrieveres(5428),retrieveres(1272),retrieveres(3904),retrieveres(1229),retrieveres(5429),retrieveres(5430),retrieveres(5431),retrieveres(5432)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[10],transarray[7],transarray[8],transarray[9],transarray[9],transarray[8],transarray[8],transarray[9],transarray[9],transarray[8],transarray[8],transarray[9],transarray[9],transarray[8],NULL,transarray[8],transarray[9],transarray[9],transarray[8],transarray[8],NULL,transarray[8],transarray[8],transarray[9],transarray[8],NULL,transarray[8],transarray[8],transarray[8],transarray[8]},NULL,32),2,1,1);
	queueremoval(699);
	queueremoval(767);
	queueremoval(1357);
	queueremoval(1137);
	queueremoval(1287);
	queueremoval(889);
	queueremoval(1130);
	queueremoval(890);
	queueremoval(1282);
	queueremoval(5426);
	queueremoval(1291);
	queueremoval(891);
	queueremoval(1221);
	queueremoval(5427);
	queueremoval(5428);
	queueremoval(1272);
	queueremoval(1229);
	queueremoval(5429);
	queueremoval(5430);
	queueremoval(5431);
	queueremoval(5432);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x8415
	leftlookupandpush(5725,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(690),retrieveres(4113),retrieveres(759),retrieveres(1625),retrieveres(1477),retrieveres(1296),retrieveres(1789),retrieveres(1181),gxpch,retrieveres(1185),retrieveres(1543),retrieveres(1576),retrieveres(1484),retrieveres(4114),retrieveres(4115),retrieveres(4116),retrieveres(4117),retrieveres(4118),retrieveres(4119),retrieveres(4120),retrieveres(4121),retrieveres(4122),retrieveres(1188),retrieveres(4123),retrieveres(4124),retrieveres(4125),retrieveres(4126),retrieveres(1310),retrieveres(4127),retrieveres(4128),retrieveres(4129),retrieveres(4130)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[3],transarray[35],transarray[69],transarray[69],transarray[69],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[23],transarray[21],transarray[23],transarray[21],transarray[69],transarray[87],transarray[87],transarray[23],transarray[21],transarray[69],transarray[87],transarray[23],transarray[23],transarray[23]},NULL,32),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x9395
	leftlookupandpush(5777,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4113),gxpch,retrieveres(1185),retrieveres(4114),retrieveres(4115),retrieveres(4116),retrieveres(4117),retrieveres(4118),retrieveres(4119),retrieveres(4120),retrieveres(4121),retrieveres(4122),retrieveres(4123),retrieveres(4124),retrieveres(4125),retrieveres(4126),retrieveres(4127),retrieveres(4128),retrieveres(4129),retrieveres(4130),retrieveres(690),retrieveres(759),retrieveres(1625),retrieveres(1477),retrieveres(1296),retrieveres(1789),retrieveres(1181),retrieveres(1543),retrieveres(1576),retrieveres(1484),retrieveres(1188),retrieveres(1310)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[6],transarray[9],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[69],transarray[26],transarray[69],transarray[26],transarray[10],transarray[10],transarray[69],transarray[26],transarray[10],transarray[69],transarray[69],transarray[69],transarray[24],transarray[69],transarray[69],transarray[69],transarray[69],transarray[69],transarray[69],transarray[22],transarray[22],transarray[22],transarray[22],transarray[22]},NULL,32),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[2],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x10323
	pushlhs(arraytranspose(t2hat_7,transarray[3],redarray[7]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(690),retrieveres(4113),retrieveres(759),retrieveres(1625),retrieveres(1477),retrieveres(1296),retrieveres(1789),retrieveres(1181),gxpch,retrieveres(1185),retrieveres(1543),retrieveres(1576),retrieveres(1484),retrieveres(4114),retrieveres(4115),retrieveres(4116),retrieveres(4117),retrieveres(4118),retrieveres(4119),retrieveres(4120),retrieveres(4121),retrieveres(4122),retrieveres(1188),retrieveres(4123),retrieveres(4124),retrieveres(4125),retrieveres(4126),retrieveres(1310),retrieveres(4127),retrieveres(4128),retrieveres(4129),retrieveres(4130)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[3],transarray[35],transarray[69],transarray[69],transarray[69],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[23],transarray[21],transarray[23],transarray[21],transarray[69],transarray[87],transarray[87],transarray[23],transarray[21],transarray[69],transarray[87],transarray[23],transarray[23],transarray[23]},NULL,32),0,0,1);
	queueremoval(690);
	queueremoval(4113);
	queueremoval(759);
	queueremoval(1625);
	queueremoval(1477);
	queueremoval(1296);
	queueremoval(1789);
	queueremoval(1181);
	queueremoval(1185);
	queueremoval(1543);
	queueremoval(1576);
	queueremoval(1484);
	queueremoval(4114);
	queueremoval(4115);
	queueremoval(4116);
	queueremoval(4117);
	queueremoval(4118);
	queueremoval(4119);
	queueremoval(4120);
	queueremoval(4121);
	queueremoval(4122);
	queueremoval(1188);
	queueremoval(4123);
	queueremoval(4124);
	queueremoval(4125);
	queueremoval(4126);
	queueremoval(1310);
	queueremoval(4127);
	queueremoval(4128);
	queueremoval(4129);
	queueremoval(4130);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[3],(size_t []) {s,u,u,c,s,s},redarray[2],6,1.0,0);
	//x8430
	leftlookupandpush(5795,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(4245),retrieveres(760),retrieveres(1135),retrieveres(1095),retrieveres(1367),gaxphc,retrieveres(1005),retrieveres(1428),retrieveres(1279),retrieveres(1374),retrieveres(996),retrieveres(1328),retrieveres(4246),retrieveres(4247),retrieveres(4248),retrieveres(4249),retrieveres(4250),retrieveres(4251),retrieveres(4252),retrieveres(1305),retrieveres(998),retrieveres(4253),retrieveres(4254),retrieveres(4255),retrieveres(1118),retrieveres(1098),retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259),retrieveres(4260)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[2],transarray[22],transarray[23],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[21],transarray[21],transarray[21],transarray[21],transarray[21],transarray[2],transarray[2],transarray[7],transarray[7],transarray[21],transarray[21],transarray[2],transarray[7],transarray[7],transarray[21],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,32),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x11736
	leftlookupandpush(5810,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(4245),retrieveres(760),retrieveres(1135),retrieveres(1095),retrieveres(1367),gaxphc,retrieveres(1005),retrieveres(1428),retrieveres(1279),retrieveres(1374),retrieveres(996),retrieveres(1328),retrieveres(4246),retrieveres(4247),retrieveres(4248),retrieveres(4249),retrieveres(4250),retrieveres(4251),retrieveres(4252),retrieveres(1305),retrieveres(998),retrieveres(4253),retrieveres(4254),retrieveres(4255),retrieveres(1118),retrieveres(1098),retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259),retrieveres(4260)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[2],transarray[22],transarray[23],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[21],transarray[21],transarray[21],transarray[21],transarray[21],transarray[2],transarray[2],transarray[7],transarray[7],transarray[21],transarray[21],transarray[2],transarray[7],transarray[7],transarray[21],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,32),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x13243
	leftlookupandpush(5812,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(4245),retrieveres(760),retrieveres(1135),retrieveres(1095),retrieveres(1367),gaxphc,retrieveres(1005),retrieveres(1428),retrieveres(1279),retrieveres(1374),retrieveres(996),retrieveres(1328),retrieveres(4246),retrieveres(4247),retrieveres(4248),retrieveres(4249),retrieveres(4250),retrieveres(4251),retrieveres(4252),retrieveres(1305),retrieveres(998),retrieveres(4253),retrieveres(4254),retrieveres(4255),retrieveres(1118),retrieveres(1098),retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259),retrieveres(4260)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[2],transarray[22],transarray[23],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[21],transarray[21],transarray[21],transarray[21],transarray[21],transarray[2],transarray[2],transarray[7],transarray[7],transarray[21],transarray[21],transarray[2],transarray[7],transarray[7],transarray[21],transarray[2],transarray[2],transarray[2],transarray[2]},NULL,32),2,1,1);
	queueremoval(697);
	queueremoval(4245);
	queueremoval(760);
	queueremoval(1135);
	queueremoval(1095);
	queueremoval(1367);
	queueremoval(1005);
	queueremoval(1428);
	queueremoval(1279);
	queueremoval(1374);
	queueremoval(996);
	queueremoval(1328);
	queueremoval(4246);
	queueremoval(4247);
	queueremoval(4248);
	queueremoval(4249);
	queueremoval(4250);
	queueremoval(4251);
	queueremoval(4252);
	queueremoval(1305);
	queueremoval(998);
	queueremoval(4253);
	queueremoval(4254);
	queueremoval(4255);
	queueremoval(1118);
	queueremoval(1098);
	queueremoval(4256);
	queueremoval(4257);
	queueremoval(4258);
	queueremoval(4259);
	queueremoval(4260);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x4840
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3364),retrieveres(3365),retrieveres(743),retrieveres(3366),retrieveres(3367),retrieveres(3368),retrieveres(1141),retrieveres(3369),retrieveres(3370),retrieveres(3371),retrieveres(1144),retrieveres(3372),gxpcc,retrieveres(3229),retrieveres(925),retrieveres(975),retrieveres(977),retrieveres(809),retrieveres(968),retrieveres(810),retrieveres(970),retrieveres(3373),retrieveres(811),retrieveres(812),retrieveres(813),retrieveres(814),retrieveres(815),retrieveres(3374),retrieveres(3375),retrieveres(3376)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[3],transarray[33],transarray[69],transarray[69],transarray[69],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[69],transarray[70],transarray[70],transarray[69],transarray[70],transarray[70],transarray[23],transarray[21]},NULL,30),0,0,1);
	queueremoval(3364);
	queueremoval(3365);
	queueremoval(743);
	queueremoval(3366);
	queueremoval(3367);
	queueremoval(3368);
	queueremoval(1141);
	queueremoval(3369);
	queueremoval(3370);
	queueremoval(3371);
	queueremoval(1144);
	queueremoval(3372);
	queueremoval(925);
	queueremoval(975);
	queueremoval(977);
	queueremoval(809);
	queueremoval(968);
	queueremoval(810);
	queueremoval(970);
	queueremoval(3373);
	queueremoval(811);
	queueremoval(812);
	queueremoval(813);
	queueremoval(814);
	queueremoval(815);
	queueremoval(3374);
	queueremoval(3375);
	queueremoval(3376);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x11722
	leftlookupandpush(5808,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(769),retrieveres(5150),retrieveres(755),retrieveres(1749),retrieveres(5151),retrieveres(5152),retrieveres(1192),retrieveres(1681),retrieveres(5153),retrieveres(5154),retrieveres(1315),retrieveres(1737),gxpcc,retrieveres(5155),retrieveres(1041),retrieveres(1131),retrieveres(1043),retrieveres(878),retrieveres(1045),retrieveres(1514),retrieveres(1252),retrieveres(1255),retrieveres(879),retrieveres(1047),retrieveres(1021),retrieveres(880),retrieveres(881),retrieveres(1023),retrieveres(5156),retrieveres(5157)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],NULL,transarray[11],transarray[1],transarray[11],NULL,transarray[2],transarray[1],transarray[11],NULL,transarray[2],transarray[22],transarray[87],transarray[7],transarray[7],transarray[7],transarray[7],transarray[7],transarray[10],transarray[10],transarray[10],transarray[7],transarray[7],transarray[10],transarray[7],transarray[7],transarray[10],transarray[2],NULL},NULL,30),2,1,1);
	queueremoval(769);
	queueremoval(5150);
	queueremoval(755);
	queueremoval(1749);
	queueremoval(5151);
	queueremoval(5152);
	queueremoval(1192);
	queueremoval(1681);
	queueremoval(5153);
	queueremoval(5154);
	queueremoval(1315);
	queueremoval(1737);
	queueremoval(5155);
	queueremoval(1041);
	queueremoval(1131);
	queueremoval(1043);
	queueremoval(878);
	queueremoval(1045);
	queueremoval(1514);
	queueremoval(1252);
	queueremoval(1255);
	queueremoval(879);
	queueremoval(1047);
	queueremoval(1021);
	queueremoval(880);
	queueremoval(881);
	queueremoval(1023);
	queueremoval(5156);
	queueremoval(5157);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x11721
	leftlookupandpush(5819,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(772),retrieveres(5142),retrieveres(765),retrieveres(1629),retrieveres(5143),retrieveres(5144),retrieveres(1587),retrieveres(1481),retrieveres(5145),retrieveres(5146),retrieveres(1595),retrieveres(1796),gxpcc,retrieveres(5147),retrieveres(1123),retrieveres(1126),retrieveres(1035),retrieveres(1259),retrieveres(1698),retrieveres(1263),retrieveres(1618),retrieveres(1267),retrieveres(1032),retrieveres(1037),retrieveres(1412),retrieveres(1034),retrieveres(1039),retrieveres(1241),retrieveres(5148),retrieveres(5149)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[21],transarray[23],transarray[3],transarray[33],transarray[69],transarray[69],transarray[69],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[69],transarray[70],transarray[70],transarray[69],transarray[70],transarray[70],transarray[23],transarray[21]},NULL,30),0,0,1);
	queueremoval(772);
	queueremoval(5142);
	queueremoval(765);
	queueremoval(1629);
	queueremoval(5143);
	queueremoval(5144);
	queueremoval(1587);
	queueremoval(1481);
	queueremoval(5145);
	queueremoval(5146);
	queueremoval(1595);
	queueremoval(1796);
	queueremoval(5147);
	queueremoval(1123);
	queueremoval(1126);
	queueremoval(1035);
	queueremoval(1259);
	queueremoval(1698);
	queueremoval(1263);
	queueremoval(1618);
	queueremoval(1267);
	queueremoval(1032);
	queueremoval(1037);
	queueremoval(1412);
	queueremoval(1034);
	queueremoval(1039);
	queueremoval(1241);
	queueremoval(5148);
	queueremoval(5149);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x9394
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4699),retrieveres(694),retrieveres(984),retrieveres(986),retrieveres(988),retrieveres(4700),retrieveres(685),retrieveres(745),retrieveres(1792),retrieveres(1368),retrieveres(712),retrieveres(4701),retrieveres(1605),retrieveres(1693),retrieveres(1230),retrieveres(1613),retrieveres(1234),retrieveres(1408),retrieveres(1311),retrieveres(1018)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[88],transarray[62],transarray[62],transarray[62],transarray[76],transarray[83],transarray[89],transarray[64],transarray[89],transarray[90],transarray[91],transarray[83],transarray[84],transarray[83],transarray[84],transarray[83],transarray[84],transarray[92],transarray[83]},NULL,20),0,0,1);
	queueremoval(4699);
	queueremoval(694);
	queueremoval(984);
	queueremoval(986);
	queueremoval(988);
	queueremoval(4700);
	queueremoval(685);
	queueremoval(745);
	queueremoval(1792);
	queueremoval(1368);
	queueremoval(712);
	queueremoval(4701);
	queueremoval(1605);
	queueremoval(1693);
	queueremoval(1230);
	queueremoval(1613);
	queueremoval(1234);
	queueremoval(1408);
	queueremoval(1311);
	queueremoval(1018);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x110
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fpw,retrieveres(1797),retrieveres(1798),retrieveres(1799),retrieveres(1800),retrieveres(1801),retrieveres(1802),retrieveres(1803),retrieveres(1804),retrieveres(1805),retrieveres(1806),retrieveres(1807),retrieveres(1808),retrieveres(1809),retrieveres(1810),retrieveres(1811),retrieveres(1812),retrieveres(1813),retrieveres(1814),retrieveres(1815)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,20),0,1,1);
	queueremoval(1797);
	queueremoval(1798);
	queueremoval(1799);
	queueremoval(1800);
	queueremoval(1801);
	queueremoval(1802);
	queueremoval(1803);
	queueremoval(1804);
	queueremoval(1805);
	queueremoval(1806);
	queueremoval(1807);
	queueremoval(1808);
	queueremoval(1809);
	queueremoval(1810);
	queueremoval(1811);
	queueremoval(1812);
	queueremoval(1813);
	queueremoval(1814);
	queueremoval(1815);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x13203
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucw,retrieveres(892),retrieveres(5433),retrieveres(684),retrieveres(5434),retrieveres(5435),retrieveres(5436),retrieveres(5437),retrieveres(5438),retrieveres(1699),retrieveres(5439),retrieveres(5440),retrieveres(1418),retrieveres(1425),retrieveres(5441),retrieveres(5442),retrieveres(1347),retrieveres(1352)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[10],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],NULL,transarray[8],transarray[8],NULL,transarray[2],transarray[8],transarray[8],NULL,transarray[2]},NULL,18),2,1,1);
	queueremoval(892);
	queueremoval(5433);
	queueremoval(684);
	queueremoval(5434);
	queueremoval(5435);
	queueremoval(5436);
	queueremoval(5437);
	queueremoval(5438);
	queueremoval(1699);
	queueremoval(5439);
	queueremoval(5440);
	queueremoval(1418);
	queueremoval(1425);
	queueremoval(5441);
	queueremoval(5442);
	queueremoval(1347);
	queueremoval(1352);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x13229
	leftlookupandpush(5827,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1277),retrieveres(5581),retrieveres(5582),retrieveres(5583),retrieveres(5584),retrieveres(5585),retrieveres(5586),gxuch,retrieveres(713),retrieveres(1261),retrieveres(1700),retrieveres(1265),retrieveres(1619),retrieveres(1269),retrieveres(1341),retrieveres(1038),retrieveres(1413),retrieveres(1040)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[5],transarray[23],transarray[23],transarray[23],transarray[23],transarray[23],transarray[3],transarray[26],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70]},NULL,18),0,0,1);
	queueremoval(1277);
	queueremoval(5581);
	queueremoval(5582);
	queueremoval(5583);
	queueremoval(5584);
	queueremoval(5585);
	queueremoval(5586);
	queueremoval(713);
	queueremoval(1261);
	queueremoval(1700);
	queueremoval(1265);
	queueremoval(1619);
	queueremoval(1269);
	queueremoval(1341);
	queueremoval(1038);
	queueremoval(1413);
	queueremoval(1040);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x9404
	leftlookupandpush(5822,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4708),retrieveres(761),retrieveres(1136),retrieveres(1096),retrieveres(1369),gaxpcc,retrieveres(4709),retrieveres(1694),retrieveres(1606),retrieveres(1614),retrieveres(1231),retrieveres(1338),retrieveres(1409),retrieveres(1235),retrieveres(1238),retrieveres(1019),retrieveres(4710)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[69],transarray[69],transarray[69],transarray[69],transarray[7],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[69]},NULL,17),0,0,1);
	queueremoval(4708);
	queueremoval(761);
	queueremoval(1136);
	queueremoval(1096);
	queueremoval(1369);
	queueremoval(4709);
	queueremoval(1694);
	queueremoval(1606);
	queueremoval(1614);
	queueremoval(1231);
	queueremoval(1338);
	queueremoval(1409);
	queueremoval(1235);
	queueremoval(1238);
	queueremoval(1019);
	queueremoval(4710);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x13205
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucw,retrieveres(854),retrieveres(687),retrieveres(3928),retrieveres(4690),retrieveres(4691),retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(1612),retrieveres(4695),retrieveres(4696),retrieveres(1245),retrieveres(4697),retrieveres(4698),retrieveres(1249)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[10],NULL,transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],NULL,transarray[8],transarray[8],NULL,transarray[8],transarray[8],NULL},NULL,16),2,1,1);
	queueremoval(687);
	queueremoval(1612);
	queueremoval(1245);
	queueremoval(1249);
	pushres(initializeanything((size_t []) {s,s,u,s,u,c},6),NULL,(size_t []) {s,s,u,s,u,c},NULL,6,1.0,0);
	//x10333
	leftlookupandpush(5832,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4949),retrieveres(4261),retrieveres(4950),retrieveres(4951),retrieveres(4952),gaxuhc,retrieveres(1696),retrieveres(1609),retrieveres(1616),retrieveres(1232),retrieveres(1340),retrieveres(866),retrieveres(1410),retrieveres(1236),retrieveres(727),retrieveres(1239)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[22],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[8],transarray[10]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[13],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x13244
	leftlookupandpush(5826,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4949),retrieveres(4261),retrieveres(4950),retrieveres(4951),retrieveres(4952),gaxuhc,retrieveres(727),retrieveres(1696),retrieveres(1609),retrieveres(1616),retrieveres(1232),retrieveres(1340),retrieveres(866),retrieveres(1410),retrieveres(1236),retrieveres(1239)},(double []) {1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[2],transarray[2],transarray[2],transarray[22],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,16),2,1,1);
	queueremoval(727);
	queueremoval(1696);
	queueremoval(1609);
	queueremoval(1616);
	queueremoval(1232);
	queueremoval(1340);
	queueremoval(866);
	queueremoval(1410);
	queueremoval(1236);
	queueremoval(1239);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x10306
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(4688),retrieveres(3927),retrieveres(4684),retrieveres(4685),retrieveres(4686),retrieveres(1511),retrieveres(4687),retrieveres(1421),retrieveres(1416),retrieveres(4689),retrieveres(1349),retrieveres(1345),retrieveres(4834)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[11],transarray[9],transarray[9],transarray[9],transarray[2],transarray[9],transarray[2],NULL,transarray[9],transarray[2],NULL,transarray[7]},NULL,14),2,1,1);
	queueremoval(1511);
	queueremoval(1421);
	queueremoval(1416);
	queueremoval(1349);
	queueremoval(1345);
	queueremoval(4834);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),permarray[11],(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x10324
	leftlookupandpush(5835,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4702),retrieveres(4148),retrieveres(4703),retrieveres(4704),retrieveres(4705),retrieveres(4706),retrieveres(4707),gxuhc,retrieveres(4934),retrieveres(1512),retrieveres(1250),retrieveres(1254),retrieveres(1020),retrieveres(1022)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[0],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x13231
	leftlookupandpush(5834,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4702),retrieveres(4148),retrieveres(4703),retrieveres(4704),retrieveres(4705),retrieveres(4706),retrieveres(4707),gxuhc,retrieveres(4934),retrieveres(1512),retrieveres(1250),retrieveres(1254),retrieveres(1020),retrieveres(1022)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[21],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[22],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),2,1,1);
	queueremoval(4934);
	queueremoval(1512);
	queueremoval(1250);
	queueremoval(1254);
	queueremoval(1020);
	queueremoval(1022);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x11716
	leftlookupandpush(3730,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21),retrieveres(1531),retrieveres(1521),retrieveres(564),retrieveres(1437),retrieveres(5103),retrieveres(5104),retrieveres(5105),retrieveres(5106),retrieveres(5107),retrieveres(5108),retrieveres(5109)},(double []) {-1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[93],transarray[17],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(21);
	queueremoval(1531);
	queueremoval(1521);
	queueremoval(564);
	queueremoval(1437);
	queueremoval(5103);
	queueremoval(5104);
	queueremoval(5105);
	queueremoval(5106);
	queueremoval(5107);
	queueremoval(5108);
	queueremoval(5109);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x13221
	leftlookupandpush(5839,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(642),retrieveres(1524),retrieveres(928),retrieveres(1548),retrieveres(1439),retrieveres(5531),retrieveres(5532),retrieveres(5533),retrieveres(5534),retrieveres(5535),retrieveres(5536),retrieveres(5537)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[95],transarray[63],transarray[65],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57]},NULL,12),1,0,1);
	queueremoval(642);
	queueremoval(1524);
	queueremoval(928);
	queueremoval(1548);
	queueremoval(1439);
	queueremoval(5531);
	queueremoval(5532);
	queueremoval(5533);
	queueremoval(5534);
	queueremoval(5535);
	queueremoval(5536);
	queueremoval(5537);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10318
	leftlookupandpush(5840,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(448),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),retrieveres(1528),retrieveres(776),retrieveres(1545),retrieveres(1435)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17],transarray[96],transarray[97],transarray[98],transarray[99]},NULL,12),3,1,1);
	queueremoval(4899);
	queueremoval(4900);
	queueremoval(4901);
	queueremoval(4902);
	queueremoval(4903);
	queueremoval(4904);
	queueremoval(4905);
	queueremoval(1528);
	queueremoval(776);
	queueremoval(1545);
	queueremoval(1435);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10317
	leftlookupandpush(3729,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4083),retrieveres(4892),retrieveres(4893),retrieveres(4894),retrieveres(4895),retrieveres(4896),retrieveres(4897),retrieveres(4898),retrieveres(1320),retrieveres(856),retrieveres(1382),retrieveres(1759)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57],transarray[57],transarray[95],transarray[65],transarray[63]},NULL,12),1,0,1);
	queueremoval(4892);
	queueremoval(4893);
	queueremoval(4894);
	queueremoval(4895);
	queueremoval(4896);
	queueremoval(4897);
	queueremoval(4898);
	queueremoval(1320);
	queueremoval(856);
	queueremoval(1382);
	queueremoval(1759);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10319
	leftlookupandpush(3682,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4096),retrieveres(4906),retrieveres(4907),retrieveres(4908),retrieveres(4909),retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(1325),retrieveres(857),retrieveres(1388),retrieveres(1499)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57],transarray[57],transarray[95],transarray[65],transarray[63]},NULL,12),1,0,1);
	queueremoval(4906);
	queueremoval(4907);
	queueremoval(4908);
	queueremoval(4909);
	queueremoval(4910);
	queueremoval(4911);
	queueremoval(4912);
	queueremoval(1325);
	queueremoval(857);
	queueremoval(1388);
	queueremoval(1499);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10320
	leftlookupandpush(3683,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4097),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),retrieveres(4917),retrieveres(4918),retrieveres(4919),retrieveres(1584),retrieveres(858),retrieveres(1578),retrieveres(1491)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17],transarray[96],transarray[97],transarray[98],transarray[99]},NULL,12),3,1,1);
	queueremoval(4913);
	queueremoval(4914);
	queueremoval(4915);
	queueremoval(4916);
	queueremoval(4917);
	queueremoval(4918);
	queueremoval(4919);
	queueremoval(1584);
	queueremoval(858);
	queueremoval(1578);
	queueremoval(1491);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10321
	leftlookupandpush(3631,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4111),retrieveres(4920),retrieveres(4921),retrieveres(4922),retrieveres(4923),retrieveres(4924),retrieveres(4925),retrieveres(4926),retrieveres(1398),retrieveres(859),retrieveres(1690),retrieveres(1600)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57],transarray[57],transarray[95],transarray[65],transarray[63]},NULL,12),1,0,1);
	queueremoval(4920);
	queueremoval(4921);
	queueremoval(4922);
	queueremoval(4923);
	queueremoval(4924);
	queueremoval(4925);
	queueremoval(4926);
	queueremoval(1398);
	queueremoval(859);
	queueremoval(1690);
	queueremoval(1600);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10344
	leftlookupandpush(3731,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4447),retrieveres(1212),retrieveres(4964),retrieveres(4965),retrieveres(4966),retrieveres(4967),retrieveres(4968),retrieveres(4969),retrieveres(4970),retrieveres(1335),retrieveres(867),retrieveres(1726)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[65],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57],transarray[57],transarray[95],transarray[63]},NULL,12),1,0,1);
	queueremoval(1212);
	queueremoval(4964);
	queueremoval(4965);
	queueremoval(4966);
	queueremoval(4967);
	queueremoval(4968);
	queueremoval(4969);
	queueremoval(4970);
	queueremoval(1335);
	queueremoval(867);
	queueremoval(1726);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10345
	leftlookupandpush(3732,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4448),retrieveres(4971),retrieveres(4972),retrieveres(4973),retrieveres(4974),retrieveres(4975),retrieveres(4976),retrieveres(4977),retrieveres(1553),retrieveres(868),retrieveres(1708),retrieveres(1215)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17],transarray[96],transarray[97],transarray[98],transarray[99]},NULL,12),3,1,1);
	queueremoval(4971);
	queueremoval(4972);
	queueremoval(4973);
	queueremoval(4974);
	queueremoval(4975);
	queueremoval(4976);
	queueremoval(4977);
	queueremoval(1553);
	queueremoval(868);
	queueremoval(1708);
	queueremoval(1215);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10351
	leftlookupandpush(3728,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4561),retrieveres(1224),retrieveres(1779),retrieveres(4980),retrieveres(4981),retrieveres(4982),retrieveres(4983),retrieveres(4984),retrieveres(4985),retrieveres(4986),retrieveres(1473),retrieveres(871)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[65],transarray[63],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57],transarray[57],transarray[95]},NULL,12),1,0,1);
	queueremoval(1224);
	queueremoval(1779);
	queueremoval(4980);
	queueremoval(4981);
	queueremoval(4982);
	queueremoval(4983);
	queueremoval(4984);
	queueremoval(4985);
	queueremoval(4986);
	queueremoval(1473);
	queueremoval(871);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x10352
	leftlookupandpush(3717,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4562),retrieveres(4987),retrieveres(4988),retrieveres(4989),retrieveres(4990),retrieveres(4991),retrieveres(4992),retrieveres(4993),retrieveres(1458),retrieveres(872),retrieveres(1718),retrieveres(1404)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17],transarray[96],transarray[97],transarray[98],transarray[99]},NULL,12),3,1,1);
	queueremoval(4987);
	queueremoval(4988);
	queueremoval(4989);
	queueremoval(4990);
	queueremoval(4991);
	queueremoval(4992);
	queueremoval(4993);
	queueremoval(1458);
	queueremoval(872);
	queueremoval(1718);
	queueremoval(1404);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x11715
	leftlookupandpush(5842,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(875),retrieveres(1321),retrieveres(1748),retrieveres(5095),retrieveres(1761),retrieveres(5096),retrieveres(5097),retrieveres(5098),retrieveres(5099),retrieveres(5100),retrieveres(5101),retrieveres(5102)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[96],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(875);
	queueremoval(1321);
	queueremoval(1748);
	queueremoval(5095);
	queueremoval(1761);
	queueremoval(5096);
	queueremoval(5097);
	queueremoval(5098);
	queueremoval(5099);
	queueremoval(5100);
	queueremoval(5101);
	queueremoval(5102);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x11717
	leftlookupandpush(5843,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(876),retrieveres(1326),retrieveres(1680),retrieveres(5110),retrieveres(1501),retrieveres(5111),retrieveres(5112),retrieveres(5113),retrieveres(5114),retrieveres(5115),retrieveres(5116),retrieveres(5117)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[96],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(876);
	queueremoval(1326);
	queueremoval(1680);
	queueremoval(5110);
	queueremoval(1501);
	queueremoval(5111);
	queueremoval(5112);
	queueremoval(5113);
	queueremoval(5114);
	queueremoval(5115);
	queueremoval(5116);
	queueremoval(5117);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x11719
	leftlookupandpush(5845,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(877),retrieveres(1399),retrieveres(1736),retrieveres(5126),retrieveres(1602),retrieveres(5127),retrieveres(5128),retrieveres(5129),retrieveres(5130),retrieveres(5131),retrieveres(5132),retrieveres(5133)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[96],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(877);
	queueremoval(1399);
	queueremoval(1736);
	queueremoval(5126);
	queueremoval(1602);
	queueremoval(5127);
	queueremoval(5128);
	queueremoval(5129);
	queueremoval(5130);
	queueremoval(5131);
	queueremoval(5132);
	queueremoval(5133);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x11760
	leftlookupandpush(5846,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(882),retrieveres(1337),retrieveres(1644),retrieveres(5240),retrieveres(1727),retrieveres(5241),retrieveres(5242),retrieveres(5243),retrieveres(5244),retrieveres(5245),retrieveres(5246),retrieveres(5247)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[96],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(882);
	queueremoval(1337);
	queueremoval(1644);
	queueremoval(5240);
	queueremoval(1727);
	queueremoval(5241);
	queueremoval(5242);
	queueremoval(5243);
	queueremoval(5244);
	queueremoval(5245);
	queueremoval(5246);
	queueremoval(5247);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x11761
	leftlookupandpush(5847,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(1555),retrieveres(1635),retrieveres(5248),retrieveres(1216),retrieveres(5249),retrieveres(5250),retrieveres(5251),retrieveres(5252),retrieveres(5253),retrieveres(5254),retrieveres(5255)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[93],transarray[17],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(883);
	queueremoval(1555);
	queueremoval(1635);
	queueremoval(5248);
	queueremoval(1216);
	queueremoval(5249);
	queueremoval(5250);
	queueremoval(5251);
	queueremoval(5252);
	queueremoval(5253);
	queueremoval(5254);
	queueremoval(5255);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x11789
	leftlookupandpush(5849,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(886),retrieveres(1460),retrieveres(1570),retrieveres(5298),retrieveres(1406),retrieveres(5299),retrieveres(5300),retrieveres(5301),retrieveres(5302),retrieveres(5303),retrieveres(5304),retrieveres(5305)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[93],transarray[17],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(886);
	queueremoval(1460);
	queueremoval(1570);
	queueremoval(5298);
	queueremoval(1406);
	queueremoval(5299);
	queueremoval(5300);
	queueremoval(5301);
	queueremoval(5302);
	queueremoval(5303);
	queueremoval(5304);
	queueremoval(5305);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x13220
	leftlookupandpush(5850,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5523),retrieveres(1752),retrieveres(893),retrieveres(1383),retrieveres(1763),retrieveres(5524),retrieveres(5525),retrieveres(5526),retrieveres(5527),retrieveres(5528),retrieveres(5529),retrieveres(5530)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[97],transarray[99],transarray[98],NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17]},NULL,12),3,1,1);
	queueremoval(5523);
	queueremoval(1752);
	queueremoval(893);
	queueremoval(1383);
	queueremoval(1763);
	queueremoval(5524);
	queueremoval(5525);
	queueremoval(5526);
	queueremoval(5527);
	queueremoval(5528);
	queueremoval(5529);
	queueremoval(5530);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x13223
	leftlookupandpush(5851,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5542),retrieveres(1683),retrieveres(894),retrieveres(1389),retrieveres(1502),retrieveres(5543),retrieveres(5544),retrieveres(5545),retrieveres(5546),retrieveres(5547),retrieveres(5548),retrieveres(5549)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[97],transarray[99],transarray[98],NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17]},NULL,12),3,1,1);
	queueremoval(5542);
	queueremoval(1683);
	queueremoval(894);
	queueremoval(1389);
	queueremoval(1502);
	queueremoval(5543);
	queueremoval(5544);
	queueremoval(5545);
	queueremoval(5546);
	queueremoval(5547);
	queueremoval(5548);
	queueremoval(5549);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x13292
	leftlookupandpush(5853,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5648),retrieveres(1647),retrieveres(915),retrieveres(1213),retrieveres(1730),retrieveres(5649),retrieveres(5650),retrieveres(5651),retrieveres(5652),retrieveres(5653),retrieveres(5654),retrieveres(5655)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[97],transarray[99],transarray[98],NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17]},NULL,12),3,1,1);
	queueremoval(5648);
	queueremoval(1647);
	queueremoval(915);
	queueremoval(1213);
	queueremoval(1730);
	queueremoval(5649);
	queueremoval(5650);
	queueremoval(5651);
	queueremoval(5652);
	queueremoval(5653);
	queueremoval(5654);
	queueremoval(5655);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x13324
	leftlookupandpush(5848,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5679),retrieveres(1656),retrieveres(922),retrieveres(1225),retrieveres(1784),retrieveres(5680),retrieveres(5681),retrieveres(5682),retrieveres(5683),retrieveres(5684),retrieveres(5685),retrieveres(5686)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[97],transarray[99],transarray[98],NULL,transarray[17],NULL,transarray[17],NULL,NULL,transarray[17]},NULL,12),3,1,1);
	queueremoval(5679);
	queueremoval(1656);
	queueremoval(922);
	queueremoval(1225);
	queueremoval(1784);
	queueremoval(5680);
	queueremoval(5681);
	queueremoval(5682);
	queueremoval(5683);
	queueremoval(5684);
	queueremoval(5685);
	queueremoval(5686);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x13224
	leftlookupandpush(5844,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5550),retrieveres(1395),retrieveres(992),retrieveres(1580),retrieveres(1495),retrieveres(5551),retrieveres(5552),retrieveres(5553),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5557)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[95],transarray[63],transarray[65],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57]},NULL,12),1,0,1);
	queueremoval(5550);
	queueremoval(1395);
	queueremoval(992);
	queueremoval(1580);
	queueremoval(1495);
	queueremoval(5551);
	queueremoval(5552);
	queueremoval(5553);
	queueremoval(5554);
	queueremoval(5555);
	queueremoval(5556);
	queueremoval(5557);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x13227
	leftlookupandpush(3641,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5569),retrieveres(1508),retrieveres(994),retrieveres(1488),retrieveres(1674),retrieveres(5570),retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5574),retrieveres(5575),retrieveres(5576)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[95],transarray[63],transarray[65],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57]},NULL,12),1,0,1);
	queueremoval(5569);
	queueremoval(1508);
	queueremoval(994);
	queueremoval(1488);
	queueremoval(1674);
	queueremoval(5570);
	queueremoval(5571);
	queueremoval(5572);
	queueremoval(5573);
	queueremoval(5574);
	queueremoval(5575);
	queueremoval(5576);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x8418
	leftlookupandpush(5703,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(841),retrieveres(1319),retrieveres(1747),retrieveres(1000),retrieveres(4149),retrieveres(4150),retrieveres(4151),retrieveres(4152),retrieveres(4153),retrieveres(4154),retrieveres(4155),retrieveres(4156)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[93],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(1000);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x8420
	leftlookupandpush(5705,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(842),retrieveres(1324),retrieveres(1678),retrieveres(1002),retrieveres(4164),retrieveres(4165),retrieveres(4166),retrieveres(4167),retrieveres(4168),retrieveres(4169),retrieveres(4170),retrieveres(4171)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[93],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(1002);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x8422
	leftlookupandpush(5707,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(844),retrieveres(1397),retrieveres(1735),retrieveres(1004),retrieveres(4180),retrieveres(4181),retrieveres(4182),retrieveres(4183),retrieveres(4184),retrieveres(4185),retrieveres(4186),retrieveres(4187)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[93],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(1004);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x13293
	leftlookupandpush(5854,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5656),retrieveres(1638),retrieveres(1011),retrieveres(1710),retrieveres(1217),retrieveres(5657),retrieveres(5658),retrieveres(5659),retrieveres(5660),retrieveres(5661),retrieveres(5662),retrieveres(5663)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[95],transarray[63],transarray[65],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57]},NULL,12),1,0,1);
	queueremoval(5656);
	queueremoval(1638);
	queueremoval(1011);
	queueremoval(1710);
	queueremoval(1217);
	queueremoval(5657);
	queueremoval(5658);
	queueremoval(5659);
	queueremoval(5660);
	queueremoval(5661);
	queueremoval(5662);
	queueremoval(5663);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x13325
	leftlookupandpush(5855,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5687),retrieveres(1572),retrieveres(1017),retrieveres(1720),retrieveres(1407),retrieveres(5688),retrieveres(5689),retrieveres(5690),retrieveres(5691),retrieveres(5692),retrieveres(5693),retrieveres(5694)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[95],transarray[63],transarray[65],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68],transarray[68],transarray[57]},NULL,12),1,0,1);
	queueremoval(5687);
	queueremoval(1572);
	queueremoval(1017);
	queueremoval(1720);
	queueremoval(1407);
	queueremoval(5688);
	queueremoval(5689);
	queueremoval(5690);
	queueremoval(5691);
	queueremoval(5692);
	queueremoval(5693);
	queueremoval(5694);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x11718
	leftlookupandpush(5860,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1027),retrieveres(1586),retrieveres(1393),retrieveres(5118),retrieveres(1493),retrieveres(5119),retrieveres(5120),retrieveres(5121),retrieveres(5122),retrieveres(5123),retrieveres(5124),retrieveres(5125)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[93],transarray[17],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(1027);
	queueremoval(1586);
	queueremoval(1393);
	queueremoval(5118);
	queueremoval(1493);
	queueremoval(5119);
	queueremoval(5120);
	queueremoval(5121);
	queueremoval(5122);
	queueremoval(5123);
	queueremoval(5124);
	queueremoval(5125);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x11720
	leftlookupandpush(5861,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1029),retrieveres(1594),retrieveres(1506),retrieveres(5134),retrieveres(1672),retrieveres(5135),retrieveres(5136),retrieveres(5137),retrieveres(5138),retrieveres(5139),retrieveres(5140),retrieveres(5141)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[93],transarray[17],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(1029);
	queueremoval(1594);
	queueremoval(1506);
	queueremoval(5134);
	queueremoval(1672);
	queueremoval(5135);
	queueremoval(5136);
	queueremoval(5137);
	queueremoval(5138);
	queueremoval(5139);
	queueremoval(5140);
	queueremoval(5141);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x8522
	leftlookupandpush(5711,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(1173),retrieveres(1651),retrieveres(1223),retrieveres(4564),retrieveres(4565),retrieveres(4566),retrieveres(4567),retrieveres(4568),retrieveres(4569),retrieveres(4570),retrieveres(4571)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[93],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	queueremoval(1173);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x9398
	leftlookupandpush(5856,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4149),retrieveres(4150),retrieveres(4151),retrieveres(4152),retrieveres(4153),retrieveres(4154),retrieveres(4155),retrieveres(4156),retrieveres(841),retrieveres(1319),retrieveres(1747),retrieveres(1380)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[95],transarray[102],transarray[103],transarray[104]},NULL,12),1,0,1);
	queueremoval(4149);
	queueremoval(4150);
	queueremoval(4151);
	queueremoval(4152);
	queueremoval(4153);
	queueremoval(4154);
	queueremoval(4155);
	queueremoval(4156);
	queueremoval(841);
	queueremoval(1319);
	queueremoval(1747);
	queueremoval(1380);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x9400
	leftlookupandpush(5857,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4164),retrieveres(4165),retrieveres(4166),retrieveres(4167),retrieveres(4168),retrieveres(4169),retrieveres(4170),retrieveres(4171),retrieveres(842),retrieveres(1324),retrieveres(1678),retrieveres(1386)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[95],transarray[102],transarray[103],transarray[104]},NULL,12),1,0,1);
	queueremoval(4164);
	queueremoval(4165);
	queueremoval(4166);
	queueremoval(4167);
	queueremoval(4168);
	queueremoval(4169);
	queueremoval(4170);
	queueremoval(4171);
	queueremoval(842);
	queueremoval(1324);
	queueremoval(1678);
	queueremoval(1386);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x9448
	leftlookupandpush(5859,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1223),retrieveres(4564),retrieveres(4565),retrieveres(4566),retrieveres(4567),retrieveres(4568),retrieveres(4569),retrieveres(4570),retrieveres(4571),retrieveres(850),retrieveres(1471),retrieveres(1651)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[105],transarray[106],transarray[41],transarray[106],transarray[41],transarray[106],transarray[41],transarray[106],transarray[94],transarray[97],transarray[107]},NULL,12),3,1,1);
	queueremoval(1223);
	queueremoval(4564);
	queueremoval(4565);
	queueremoval(4566);
	queueremoval(4567);
	queueremoval(4568);
	queueremoval(4569);
	queueremoval(4570);
	queueremoval(4571);
	queueremoval(850);
	queueremoval(1471);
	queueremoval(1651);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[14],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x9402
	leftlookupandpush(5852,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4180),retrieveres(4181),retrieveres(4182),retrieveres(4183),retrieveres(4184),retrieveres(4185),retrieveres(4186),retrieveres(4187),retrieveres(844),retrieveres(1397),retrieveres(1735),retrieveres(1688)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[95],transarray[102],transarray[103],transarray[104]},NULL,12),1,0,1);
	queueremoval(4180);
	queueremoval(4181);
	queueremoval(4182);
	queueremoval(4183);
	queueremoval(4184);
	queueremoval(4185);
	queueremoval(4186);
	queueremoval(4187);
	queueremoval(844);
	queueremoval(1397);
	queueremoval(1735);
	queueremoval(1688);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x8419
	leftlookupandpush(5704,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(1526),retrieveres(1519),retrieveres(1544),retrieveres(450),retrieveres(4157),retrieveres(4158),retrieveres(4159),retrieveres(4160),retrieveres(4161),retrieveres(4162),retrieveres(4163)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[74],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x9399
	leftlookupandpush(5841,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(450),retrieveres(4157),retrieveres(4158),retrieveres(4159),retrieveres(4160),retrieveres(4161),retrieveres(4162),retrieveres(4163),retrieveres(20),retrieveres(1526),retrieveres(1519),retrieveres(1544)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[95],transarray[108],transarray[100],transarray[104]},NULL,12),1,0,1);
	queueremoval(450);
	queueremoval(4157);
	queueremoval(4158);
	queueremoval(4159);
	queueremoval(4160);
	queueremoval(4161);
	queueremoval(4162);
	queueremoval(4163);
	queueremoval(20);
	queueremoval(1526);
	queueremoval(1519);
	queueremoval(1544);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x8421
	leftlookupandpush(5706,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843),retrieveres(1583),retrieveres(1391),retrieveres(1577),retrieveres(4172),retrieveres(4173),retrieveres(4174),retrieveres(4175),retrieveres(4176),retrieveres(4177),retrieveres(4178),retrieveres(4179)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[74],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x9401
	leftlookupandpush(5867,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4172),retrieveres(4173),retrieveres(4174),retrieveres(4175),retrieveres(4176),retrieveres(4177),retrieveres(4178),retrieveres(4179),retrieveres(843),retrieveres(1583),retrieveres(1391),retrieveres(1577)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[95],transarray[108],transarray[100],transarray[104]},NULL,12),1,0,1);
	queueremoval(4172);
	queueremoval(4173);
	queueremoval(4174);
	queueremoval(4175);
	queueremoval(4176);
	queueremoval(4177);
	queueremoval(4178);
	queueremoval(4179);
	queueremoval(843);
	queueremoval(1583);
	queueremoval(1391);
	queueremoval(1577);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x8423
	leftlookupandpush(5708,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845),retrieveres(1591),retrieveres(1504),retrieveres(1485),retrieveres(4188),retrieveres(4189),retrieveres(4190),retrieveres(4191),retrieveres(4192),retrieveres(4193),retrieveres(4194),retrieveres(4195)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[74],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x9403
	leftlookupandpush(5868,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4188),retrieveres(4189),retrieveres(4190),retrieveres(4191),retrieveres(4192),retrieveres(4193),retrieveres(4194),retrieveres(4195),retrieveres(845),retrieveres(1591),retrieveres(1504),retrieveres(1485)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[95],transarray[108],transarray[100],transarray[104]},NULL,12),1,0,1);
	queueremoval(4188);
	queueremoval(4189);
	queueremoval(4190);
	queueremoval(4191);
	queueremoval(4192);
	queueremoval(4193);
	queueremoval(4194);
	queueremoval(4195);
	queueremoval(845);
	queueremoval(1591);
	queueremoval(1504);
	queueremoval(1485);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x8481
	leftlookupandpush(5709,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(846),retrieveres(1334),retrieveres(1642),retrieveres(1211),retrieveres(4450),retrieveres(4451),retrieveres(4452),retrieveres(4453),retrieveres(4454),retrieveres(4455),retrieveres(4456),retrieveres(4457)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[17],transarray[93],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x9427
	leftlookupandpush(5858,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1211),retrieveres(4450),retrieveres(4451),retrieveres(4452),retrieveres(4453),retrieveres(4454),retrieveres(4455),retrieveres(4456),retrieveres(4457),retrieveres(846),retrieveres(1334),retrieveres(1642)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[105],transarray[106],transarray[41],transarray[106],transarray[41],transarray[106],transarray[41],transarray[106],transarray[94],transarray[97],transarray[107]},NULL,12),3,1,1);
	queueremoval(1211);
	queueremoval(4450);
	queueremoval(4451);
	queueremoval(4452);
	queueremoval(4453);
	queueremoval(4454);
	queueremoval(4455);
	queueremoval(4456);
	queueremoval(4457);
	queueremoval(846);
	queueremoval(1334);
	queueremoval(1642);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),permarray[14],(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x8482
	leftlookupandpush(5710,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(1551),retrieveres(1632),retrieveres(1704),retrieveres(4458),retrieveres(4459),retrieveres(4460),retrieveres(4461),retrieveres(4462),retrieveres(4463),retrieveres(4464),retrieveres(4465)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[74],transarray[94],transarray[4],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74]},NULL,12),3,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s,s,s},6),NULL,(size_t []) {s,u,c,s,s,s},NULL,6,1.0,0);
	//x9428
	leftlookupandpush(5865,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4458),retrieveres(4459),retrieveres(4460),retrieveres(4461),retrieveres(4462),retrieveres(4463),retrieveres(4464),retrieveres(4465),retrieveres(847),retrieveres(1551),retrieveres(1632),retrieveres(1704)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[95],transarray[108],transarray[100],transarray[104]},NULL,12),1,0,1);
	queueremoval(4458);
	queueremoval(4459);
	queueremoval(4460);
	queueremoval(4461);
	queueremoval(4462);
	queueremoval(4463);
	queueremoval(4464);
	queueremoval(4465);
	queueremoval(847);
	queueremoval(1551);
	queueremoval(1632);
	queueremoval(1704);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,-1.0,0);
	//x8446
	leftlookupandpush(5689,t3_15,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),gxpwc,retrieveres(465),retrieveres(4365),retrieveres(466),retrieveres(4366),retrieveres(467),retrieveres(4367),retrieveres(4368),retrieveres(468),retrieveres(4369),retrieveres(469)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(464);
	queueremoval(465);
	queueremoval(4365);
	queueremoval(466);
	queueremoval(4366);
	queueremoval(467);
	queueremoval(4367);
	queueremoval(4368);
	queueremoval(468);
	queueremoval(4369);
	queueremoval(469);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8445
	leftlookupandpush(5688,t3_12,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458),gapxcw,retrieveres(331),retrieveres(459),retrieveres(4361),retrieveres(460),retrieveres(4362),retrieveres(461),retrieveres(462),retrieveres(4363),retrieveres(463),retrieveres(4364)},(double []) {1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(458);
	queueremoval(331);
	queueremoval(459);
	queueremoval(4361);
	queueremoval(460);
	queueremoval(4362);
	queueremoval(461);
	queueremoval(462);
	queueremoval(4363);
	queueremoval(463);
	queueremoval(4364);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x5950
	leftlookupandpush(5873,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3626),gauxcp,retrieveres(820),retrieveres(3627),retrieveres(3628),retrieveres(3629),retrieveres(3630),retrieveres(3631),retrieveres(3632),retrieveres(3633),retrieveres(3634),retrieveres(3635)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(3626);
	queueremoval(820);
	queueremoval(3627);
	queueremoval(3628);
	queueremoval(3629);
	queueremoval(3630);
	queueremoval(3631);
	queueremoval(3632);
	queueremoval(3633);
	queueremoval(3634);
	queueremoval(3635);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x9449
	leftlookupandpush(5866,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756),retrieveres(4757),retrieveres(855),retrieveres(1456),retrieveres(1567),retrieveres(1715)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[100],transarray[101],transarray[100],transarray[101],transarray[100],transarray[101],transarray[95],transarray[108],transarray[100],transarray[104]},NULL,11),1,0,1);
	queueremoval(4751);
	queueremoval(4752);
	queueremoval(4753);
	queueremoval(4754);
	queueremoval(4755);
	queueremoval(4756);
	queueremoval(4757);
	queueremoval(855);
	queueremoval(1456);
	queueremoval(1567);
	queueremoval(1715);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[2],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x10322
	leftlookupandpush(5879,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4927),retrieveres(4928),retrieveres(4929),retrieveres(4930),retrieveres(4931),retrieveres(4932),retrieveres(4933),retrieveres(1592),retrieveres(860),retrieveres(1486),retrieveres(1669)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[17],NULL,transarray[17],NULL,transarray[17],transarray[96],transarray[97],transarray[98],transarray[99]},NULL,11),3,1,1);
	queueremoval(4927);
	queueremoval(4928);
	queueremoval(4929);
	queueremoval(4930);
	queueremoval(4931);
	queueremoval(4932);
	queueremoval(4933);
	queueremoval(1592);
	queueremoval(860);
	queueremoval(1486);
	queueremoval(1669);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),permarray[0],(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x11788
	leftlookupandpush(5872,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(885),retrieveres(1174),retrieveres(1652),retrieveres(5291),retrieveres(1780),retrieveres(5292),retrieveres(5293),retrieveres(5294),retrieveres(5295),retrieveres(5296),retrieveres(5297)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[74],transarray[96],transarray[4],transarray[94],transarray[74],transarray[39],transarray[74],transarray[39],transarray[74],transarray[39]},NULL,11),3,1,1);
	queueremoval(885);
	queueremoval(1174);
	queueremoval(1652);
	queueremoval(5291);
	queueremoval(1780);
	queueremoval(5292);
	queueremoval(5293);
	queueremoval(5294);
	queueremoval(5295);
	queueremoval(5296);
	queueremoval(5297);
	pushres(initializeanything((size_t []) {c,u,c,s,s,s},6),NULL,(size_t []) {c,u,c,s,s,s},NULL,6,1.0,0);
	//x13226
	leftlookupandpush(5886,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5562),retrieveres(1740),retrieveres(896),retrieveres(1691),retrieveres(1603),retrieveres(5563),retrieveres(5564),retrieveres(5565),retrieveres(5566),retrieveres(5567),retrieveres(5568)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[97],transarray[99],transarray[98],NULL,transarray[17],NULL,transarray[17],NULL,transarray[17]},NULL,11),3,1,1);
	queueremoval(5562);
	queueremoval(1740);
	queueremoval(896);
	queueremoval(1691);
	queueremoval(1603);
	queueremoval(5563);
	queueremoval(5564);
	queueremoval(5565);
	queueremoval(5566);
	queueremoval(5567);
	queueremoval(5568);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x5951
	leftlookupandpush(5888,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3636),guxcp,retrieveres(978),retrieveres(3637),retrieveres(3638),retrieveres(3639),retrieveres(3640),retrieveres(3641),retrieveres(3642),retrieveres(3643),retrieveres(3644),retrieveres(3645)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(3636);
	queueremoval(978);
	queueremoval(3637);
	queueremoval(3638);
	queueremoval(3639);
	queueremoval(3640);
	queueremoval(3641);
	queueremoval(3642);
	queueremoval(3643);
	queueremoval(3644);
	queueremoval(3645);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x11695
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpucw,retrieveres(982),retrieveres(5034),retrieveres(5035),retrieveres(5036),retrieveres(5037),retrieveres(5038),retrieveres(5039),retrieveres(5040),retrieveres(5041),retrieveres(5042),retrieveres(5043)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,12),2,1,1);
	queueremoval(982);
	queueremoval(5034);
	queueremoval(5035);
	queueremoval(5036);
	queueremoval(5037);
	queueremoval(5038);
	queueremoval(5039);
	queueremoval(5040);
	queueremoval(5041);
	queueremoval(5042);
	queueremoval(5043);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x13329
	pushlhs(arraytranspose(t3_7,transarray[109],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5702),gauhhw,retrieveres(1013),retrieveres(5703),retrieveres(5704),retrieveres(5705),retrieveres(5706),retrieveres(5707),retrieveres(5708),retrieveres(5709),retrieveres(5710),retrieveres(5711)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(5702);
	queueremoval(1013);
	queueremoval(5703);
	queueremoval(5704);
	queueremoval(5705);
	queueremoval(5706);
	queueremoval(5707);
	queueremoval(5708);
	queueremoval(5709);
	queueremoval(5710);
	queueremoval(5711);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x8450
	leftlookupandpush(5690,t3_11,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1392),gapxcu,retrieveres(4376),retrieveres(4377),retrieveres(4378),retrieveres(4379),retrieveres(4380),retrieveres(4381),retrieveres(4382),retrieveres(4383),retrieveres(4384),retrieveres(4385)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1392);
	queueremoval(4376);
	queueremoval(4377);
	queueremoval(4378);
	queueremoval(4379);
	queueremoval(4380);
	queueremoval(4381);
	queueremoval(4382);
	queueremoval(4383);
	queueremoval(4384);
	queueremoval(4385);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x11733
	pushlhs(arraytranspose(t3_28,transarray[109],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1401),gapxcp,retrieveres(5207),retrieveres(5208),retrieveres(5209),retrieveres(5210),retrieveres(5211),retrieveres(5212),retrieveres(5213),retrieveres(5214),retrieveres(5215),retrieveres(5216)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1401);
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
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x8488
	leftlookupandpush(5693,t3_3,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1633),gapccw,retrieveres(4480),retrieveres(4481),retrieveres(4482),retrieveres(4483),retrieveres(4484),retrieveres(4485),retrieveres(4486),retrieveres(4487),retrieveres(4488),retrieveres(4489)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1633);
	queueremoval(4480);
	queueremoval(4481);
	queueremoval(4482);
	queueremoval(4483);
	queueremoval(4484);
	queueremoval(4485);
	queueremoval(4486);
	queueremoval(4487);
	queueremoval(4488);
	queueremoval(4489);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x8489
	leftlookupandpush(5694,t3_6,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1643),gcpwc,retrieveres(4490),retrieveres(4491),retrieveres(4492),retrieveres(4493),retrieveres(4494),retrieveres(4495),retrieveres(4496),retrieveres(4497),retrieveres(4498),retrieveres(4499)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(1643);
	queueremoval(4490);
	queueremoval(4491);
	queueremoval(4492);
	queueremoval(4493);
	queueremoval(4494);
	queueremoval(4495);
	queueremoval(4496);
	queueremoval(4497);
	queueremoval(4498);
	queueremoval(4499);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x8451
	leftlookupandpush(5691,t3_14,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1679),gxpuc,retrieveres(4386),retrieveres(4387),retrieveres(4388),retrieveres(4389),retrieveres(4390),retrieveres(4391),retrieveres(4392),retrieveres(4393),retrieveres(4394),retrieveres(4395)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(1679);
	queueremoval(4386);
	queueremoval(4387);
	queueremoval(4388);
	queueremoval(4389);
	queueremoval(4390);
	queueremoval(4391);
	queueremoval(4392);
	queueremoval(4393);
	queueremoval(4394);
	queueremoval(4395);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x3213
	leftlookupandpush(5862,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(785),gapxcw,retrieveres(2832),retrieveres(2833),retrieveres(2834),retrieveres(2835),retrieveres(2836),retrieveres(2837),retrieveres(2838),retrieveres(2839),retrieveres(2840),retrieveres(2841)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(2833);
	queueremoval(2834);
	queueremoval(2835);
	queueremoval(2836);
	queueremoval(2837);
	queueremoval(2838);
	queueremoval(2839);
	queueremoval(2840);
	queueremoval(2841);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3214
	leftlookupandpush(5874,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),gxpwc,retrieveres(2842),retrieveres(2843),retrieveres(2844),retrieveres(2845),retrieveres(2846),retrieveres(2847),retrieveres(2848),retrieveres(2849),retrieveres(2850),retrieveres(2851)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(2844);
	queueremoval(2845);
	queueremoval(2846);
	queueremoval(2847);
	queueremoval(2848);
	queueremoval(2849);
	queueremoval(2850);
	queueremoval(2851);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3216
	leftlookupandpush(5863,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(786),gapxcu,retrieveres(2852),retrieveres(2853),retrieveres(2854),retrieveres(2855),retrieveres(2856),retrieveres(2857),retrieveres(2858),retrieveres(2859),retrieveres(2860),retrieveres(2861)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(2855);
	queueremoval(2856);
	queueremoval(2857);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3217
	leftlookupandpush(5876,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(964),gxpuc,retrieveres(2862),retrieveres(2863),retrieveres(2864),retrieveres(2865),retrieveres(2866),retrieveres(2867),retrieveres(2868),retrieveres(2869),retrieveres(2870),retrieveres(2871)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(2866);
	queueremoval(2867);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3219
	leftlookupandpush(5864,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(787),gapxcp,retrieveres(2872),retrieveres(2873),retrieveres(2874),retrieveres(2875),retrieveres(2876),retrieveres(2877),retrieveres(2878),retrieveres(2879),retrieveres(2880),retrieveres(2881)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(2877);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3239
	leftlookupandpush(5880,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(788),gapccw,retrieveres(2908),retrieveres(2909),retrieveres(2910),retrieveres(2911),retrieveres(2912),retrieveres(2913),retrieveres(2914),retrieveres(2915),retrieveres(2916),retrieveres(2917)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(2911);
	queueremoval(2912);
	queueremoval(2913);
	queueremoval(2914);
	queueremoval(2915);
	queueremoval(2916);
	queueremoval(2917);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3240
	leftlookupandpush(5882,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(789),gcpwc,retrieveres(2918),retrieveres(2919),retrieveres(2920),retrieveres(2921),retrieveres(2922),retrieveres(2923),retrieveres(2924),retrieveres(2925),retrieveres(2926),retrieveres(2927)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(2921);
	queueremoval(2922);
	queueremoval(2923);
	queueremoval(2925);
	queueremoval(2926);
	queueremoval(2927);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x3742
	leftlookupandpush(5870,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2827),gauxhw,retrieveres(930),retrieveres(3045),retrieveres(3046),retrieveres(3047),retrieveres(3048),retrieveres(3049),retrieveres(3050),retrieveres(3051),retrieveres(3052),retrieveres(3053)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(3046);
	queueremoval(3047);
	queueremoval(3048);
	queueremoval(3049);
	queueremoval(3050);
	queueremoval(3051);
	queueremoval(3052);
	queueremoval(3053);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3743
	leftlookupandpush(5875,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(123),guxhw,retrieveres(1059),retrieveres(3054),retrieveres(3055),retrieveres(3056),retrieveres(3057),retrieveres(3058),retrieveres(3059),retrieveres(3060),retrieveres(3061),retrieveres(3062)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(3056);
	queueremoval(3057);
	queueremoval(3058);
	queueremoval(3059);
	queueremoval(3060);
	queueremoval(3061);
	queueremoval(3062);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3745
	leftlookupandpush(5871,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2828),gauxhu,retrieveres(932),retrieveres(3069),retrieveres(3070),retrieveres(3071),retrieveres(3072),retrieveres(3073),retrieveres(3074),retrieveres(3075),retrieveres(3076),retrieveres(3077)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(3072);
	queueremoval(3073);
	queueremoval(3074);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3746
	leftlookupandpush(5877,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2829),guxhu,retrieveres(1149),retrieveres(3078),retrieveres(3079),retrieveres(3080),retrieveres(3081),retrieveres(3082),retrieveres(3083),retrieveres(3084),retrieveres(3085),retrieveres(3086)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(3082);
	queueremoval(3083);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3764
	leftlookupandpush(5881,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2903),gauchw,retrieveres(948),retrieveres(3128),retrieveres(3129),retrieveres(3130),retrieveres(3131),retrieveres(3132),retrieveres(3133),retrieveres(3134),retrieveres(3135),retrieveres(3136)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(3130);
	queueremoval(3131);
	queueremoval(3132);
	queueremoval(3133);
	queueremoval(3135);
	queueremoval(3136);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3765
	leftlookupandpush(5883,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2904),guchw,retrieveres(1444),retrieveres(3137),retrieveres(3138),retrieveres(3139),retrieveres(3140),retrieveres(3141),retrieveres(3142),retrieveres(3143),retrieveres(3144),retrieveres(3145)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(3139);
	queueremoval(3140);
	queueremoval(3141);
	queueremoval(3142);
	queueremoval(3145);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x3788
	leftlookupandpush(5889,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2941),gauhhw,retrieveres(954),retrieveres(3158),retrieveres(3159),retrieveres(3160),retrieveres(3161),retrieveres(3162),retrieveres(3163),retrieveres(3164),retrieveres(3165),retrieveres(3166)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(3160);
	queueremoval(3161);
	queueremoval(3162);
	queueremoval(3163);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x4843
	leftlookupandpush(5906,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(801),gapxcw,retrieveres(3265),retrieveres(3266),retrieveres(3377),retrieveres(3378),retrieveres(3379),retrieveres(3380),retrieveres(3381),retrieveres(3382),retrieveres(3383),retrieveres(3384)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(3377);
	queueremoval(3378);
	queueremoval(3379);
	queueremoval(3380);
	queueremoval(3381);
	queueremoval(3382);
	queueremoval(3383);
	queueremoval(3384);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4844
	leftlookupandpush(5907,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(179),gpxcw,retrieveres(169),retrieveres(3267),retrieveres(3268),retrieveres(3385),retrieveres(3386),retrieveres(3387),retrieveres(3388),retrieveres(3389),retrieveres(3390),retrieveres(3391)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(3385);
	queueremoval(3386);
	queueremoval(3387);
	queueremoval(3388);
	queueremoval(3389);
	queueremoval(3390);
	queueremoval(3391);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4846
	leftlookupandpush(5908,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(802),gapxcu,retrieveres(3272),retrieveres(3273),retrieveres(3274),retrieveres(3275),retrieveres(3392),retrieveres(3393),retrieveres(3276),retrieveres(3277),retrieveres(3278),retrieveres(3279)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(3392);
	queueremoval(3393);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4847
	leftlookupandpush(5909,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1140),gpxcu,retrieveres(3280),retrieveres(3281),retrieveres(3282),retrieveres(3283),retrieveres(3284),retrieveres(3394),retrieveres(3285),retrieveres(3286),retrieveres(3287),retrieveres(3288)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(3394);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4868
	leftlookupandpush(5910,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(804),gapccw,retrieveres(3312),retrieveres(3313),retrieveres(3314),retrieveres(3418),retrieveres(3419),retrieveres(3420),retrieveres(3315),retrieveres(3421),retrieveres(3422),retrieveres(3423)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(3418);
	queueremoval(3419);
	queueremoval(3420);
	queueremoval(3421);
	queueremoval(3422);
	queueremoval(3423);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4869
	leftlookupandpush(5911,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(971),gpccw,retrieveres(3316),retrieveres(3317),retrieveres(3318),retrieveres(3424),retrieveres(3425),retrieveres(3426),retrieveres(3319),retrieveres(3320),retrieveres(3427),retrieveres(3428)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,12),1,0,1);
	queueremoval(3424);
	queueremoval(3425);
	queueremoval(3426);
	queueremoval(3427);
	queueremoval(3428);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4318
	leftlookupandpush(5438,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(803),gapxcp,retrieveres(3295),retrieveres(3296),retrieveres(3297),retrieveres(3298),retrieveres(3299),retrieveres(3300),retrieveres(3301),retrieveres(3302),retrieveres(3303),retrieveres(3304)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x4849
	leftlookupandpush(5890,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(803),gapxcp,retrieveres(3295),retrieveres(3296),retrieveres(3297),retrieveres(3298),retrieveres(3299),retrieveres(3300),retrieveres(3301),retrieveres(3302),retrieveres(3303),retrieveres(3304)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(803);
	queueremoval(3295);
	queueremoval(3296);
	queueremoval(3297);
	queueremoval(3298);
	queueremoval(3299);
	queueremoval(3300);
	queueremoval(3301);
	queueremoval(3302);
	queueremoval(3303);
	queueremoval(3304);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x10357
	pushlhs(arraytranspose(t3_3,transarray[34],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),gauhhw,retrieveres(1405),retrieveres(5003),retrieveres(5004),retrieveres(5005),retrieveres(5006),retrieveres(5007),retrieveres(5008),retrieveres(5009),retrieveres(5010),retrieveres(5011)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[15],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x13336
	pushlhs(arraytranspose(t3_6,transarray[34],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),gauhhw,retrieveres(1405),retrieveres(5003),retrieveres(5004),retrieveres(5005),retrieveres(5006),retrieveres(5007),retrieveres(5008),retrieveres(5009),retrieveres(5010),retrieveres(5011)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1405);
	queueremoval(5003);
	queueremoval(5004);
	queueremoval(5005);
	queueremoval(5006);
	queueremoval(5007);
	queueremoval(5008);
	queueremoval(5009);
	queueremoval(5010);
	queueremoval(5011);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x9390
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucw,retrieveres(3928),retrieveres(4690),retrieveres(4691),retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698),retrieveres(854)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[0],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x11707
	leftlookupandpush(5806,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapucw,retrieveres(854),retrieveres(3928),retrieveres(4690),retrieveres(4691),retrieveres(4692),retrieveres(4693),retrieveres(4694),retrieveres(4695),retrieveres(4696),retrieveres(4697),retrieveres(4698)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],NULL,transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,12),2,1,1);
	queueremoval(854);
	queueremoval(4690);
	queueremoval(4691);
	queueremoval(4692);
	queueremoval(4693);
	queueremoval(4694);
	queueremoval(4695);
	queueremoval(4696);
	queueremoval(4697);
	queueremoval(4698);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x8455
	leftlookupandpush(5692,t3_9,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1505),gapxcp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410),retrieveres(4411)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x9415
	pushlhs(arraytranspose(t3_20,transarray[50],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcp,retrieveres(4402),retrieveres(1505),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410),retrieveres(4411)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35]},NULL,12),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[0],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x11747
	pushlhs(arraytranspose(t3_26,transarray[50],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1505),gapxcp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410),retrieveres(4411)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),1,1,1);
	queueremoval(1505);
	pushres(initializeanything((size_t []) {c,s,s,u,c,s},6),NULL,(size_t []) {c,s,s,u,c,s},NULL,6,1.0,0);
	//x8402
	leftlookupandpush(5914,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(290),retrieveres(1518),retrieveres(292),retrieveres(1434),retrieveres(294),retrieveres(295),retrieveres(296),retrieveres(297),retrieveres(298),retrieveres(299)},(double []) {-1.0,1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68]},NULL,10),1,0,1);
	queueremoval(290);
	queueremoval(1518);
	queueremoval(292);
	queueremoval(1434);
	queueremoval(294);
	queueremoval(295);
	queueremoval(296);
	queueremoval(297);
	queueremoval(298);
	queueremoval(299);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x3220
	leftlookupandpush(5878,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966),gxppc,retrieveres(2882),retrieveres(2883),retrieveres(2884),retrieveres(2885),retrieveres(2886),retrieveres(2887),retrieveres(2888),retrieveres(2889),retrieveres(2890)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(966);
	queueremoval(2882);
	queueremoval(2883);
	queueremoval(2884);
	queueremoval(2885);
	queueremoval(2886);
	queueremoval(2887);
	queueremoval(2888);
	queueremoval(2889);
	queueremoval(2890);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x5948
	leftlookupandpush(5916,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3613),guxcu,retrieveres(976),retrieveres(3614),retrieveres(3615),retrieveres(3616),retrieveres(3617),retrieveres(3618),retrieveres(3619),retrieveres(3620),retrieveres(3621)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(3613);
	queueremoval(976);
	queueremoval(3614);
	queueremoval(3615);
	queueremoval(3616);
	queueremoval(3617);
	queueremoval(3618);
	queueremoval(3619);
	queueremoval(3620);
	queueremoval(3621);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x8368
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(981),retrieveres(3820),retrieveres(3821),retrieveres(3822),retrieveres(3823),retrieveres(3824),retrieveres(3825),retrieveres(3826),retrieveres(3827),retrieveres(3828)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[14],transarray[15],transarray[16],transarray[14],transarray[13],transarray[14],transarray[13],transarray[14],transarray[13]},NULL,10),4,1,1);
	queueremoval(981);
	queueremoval(3820);
	queueremoval(3821);
	queueremoval(3822);
	queueremoval(3823);
	queueremoval(3824);
	queueremoval(3825);
	queueremoval(3826);
	queueremoval(3827);
	queueremoval(3828);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x8523
	leftlookupandpush(5893,t3_7,transarray[109],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4572),gaphhw,retrieveres(1012),retrieveres(4573),retrieveres(4574),retrieveres(4575),retrieveres(4576),retrieveres(4577),retrieveres(4578),retrieveres(4579),retrieveres(4580)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(4572);
	queueremoval(1012);
	queueremoval(4573);
	queueremoval(4574);
	queueremoval(4575);
	queueremoval(4576);
	queueremoval(4577);
	queueremoval(4578);
	queueremoval(4579);
	queueremoval(4580);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x4850
	leftlookupandpush(5891,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),gpxcp,retrieveres(3396),retrieveres(3397),retrieveres(3398),retrieveres(3399),retrieveres(3400),retrieveres(3401),retrieveres(3402),retrieveres(3403),retrieveres(3404)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(1145);
	queueremoval(3396);
	queueremoval(3397);
	queueremoval(3398);
	queueremoval(3399);
	queueremoval(3400);
	queueremoval(3401);
	queueremoval(3402);
	queueremoval(3403);
	queueremoval(3404);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x8476
	leftlookupandpush(5917,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1333),retrieveres(1641),retrieveres(1210),retrieveres(1723),retrieveres(4435),retrieveres(4436),retrieveres(4437),retrieveres(4438),retrieveres(4439),retrieveres(4440)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL,transarray[17],NULL,transarray[17],NULL},NULL,10),3,1,1);
	queueremoval(1333);
	queueremoval(1641);
	queueremoval(1210);
	queueremoval(1723);
	queueremoval(4435);
	queueremoval(4436);
	queueremoval(4437);
	queueremoval(4438);
	queueremoval(4439);
	queueremoval(4440);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8477
	leftlookupandpush(5918,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1550),retrieveres(1631),retrieveres(1703),retrieveres(1214),retrieveres(4441),retrieveres(4442),retrieveres(4443),retrieveres(4444),retrieveres(4445),retrieveres(4446)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68]},NULL,10),1,0,1);
	queueremoval(1550);
	queueremoval(1631);
	queueremoval(1703);
	queueremoval(1214);
	queueremoval(4441);
	queueremoval(4442);
	queueremoval(4443);
	queueremoval(4444);
	queueremoval(4445);
	queueremoval(4446);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8517
	leftlookupandpush(5912,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1469),retrieveres(1650),retrieveres(1222),retrieveres(1776),retrieveres(4549),retrieveres(4550),retrieveres(4551),retrieveres(4552),retrieveres(4553),retrieveres(4554)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL,transarray[17],NULL,transarray[17],NULL},NULL,10),3,1,1);
	queueremoval(1469);
	queueremoval(1650);
	queueremoval(1222);
	queueremoval(1776);
	queueremoval(4549);
	queueremoval(4550);
	queueremoval(4551);
	queueremoval(4552);
	queueremoval(4553);
	queueremoval(4554);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8401
	leftlookupandpush(5913,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1318),retrieveres(1745),retrieveres(1379),retrieveres(1755),retrieveres(4077),retrieveres(4078),retrieveres(4079),retrieveres(4080),retrieveres(4081),retrieveres(4082)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL,transarray[17],NULL,transarray[17],NULL},NULL,10),3,1,1);
	queueremoval(1318);
	queueremoval(1745);
	queueremoval(1379);
	queueremoval(1755);
	queueremoval(4077);
	queueremoval(4078);
	queueremoval(4079);
	queueremoval(4080);
	queueremoval(4081);
	queueremoval(4082);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8406
	leftlookupandpush(5915,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1323),retrieveres(1676),retrieveres(1385),retrieveres(1497),retrieveres(4084),retrieveres(4085),retrieveres(4086),retrieveres(4087),retrieveres(4088),retrieveres(4089)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL,transarray[17],NULL,transarray[17],NULL},NULL,10),3,1,1);
	queueremoval(1323);
	queueremoval(1676);
	queueremoval(1385);
	queueremoval(1497);
	queueremoval(4084);
	queueremoval(4085);
	queueremoval(4086);
	queueremoval(4087);
	queueremoval(4088);
	queueremoval(4089);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8407
	leftlookupandpush(5930,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1582),retrieveres(1390),retrieveres(1575),retrieveres(1490),retrieveres(4090),retrieveres(4091),retrieveres(4092),retrieveres(4093),retrieveres(4094),retrieveres(4095)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68]},NULL,10),1,0,1);
	queueremoval(1582);
	queueremoval(1390);
	queueremoval(1575);
	queueremoval(1490);
	queueremoval(4090);
	queueremoval(4091);
	queueremoval(4092);
	queueremoval(4093);
	queueremoval(4094);
	queueremoval(4095);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8411
	leftlookupandpush(5920,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1396),retrieveres(1733),retrieveres(1685),retrieveres(1598),retrieveres(4099),retrieveres(4100),retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(4104)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[96],transarray[99],transarray[98],transarray[17],NULL,transarray[17],NULL,transarray[17],NULL},NULL,10),3,1,1);
	queueremoval(1396);
	queueremoval(1733);
	queueremoval(1685);
	queueremoval(1598);
	queueremoval(4099);
	queueremoval(4100);
	queueremoval(4101);
	queueremoval(4102);
	queueremoval(4103);
	queueremoval(4104);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8518
	leftlookupandpush(5887,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1455),retrieveres(1566),retrieveres(1713),retrieveres(1402),retrieveres(4555),retrieveres(4556),retrieveres(4557),retrieveres(4558),retrieveres(4559),retrieveres(4560)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68]},NULL,10),1,0,1);
	queueremoval(1455);
	queueremoval(1566);
	queueremoval(1713);
	queueremoval(1402);
	queueremoval(4555);
	queueremoval(4556);
	queueremoval(4557);
	queueremoval(4558);
	queueremoval(4559);
	queueremoval(4560);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x8530
	leftlookupandpush(5921,t3_3,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4601),gaphhw,retrieveres(1403),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608),retrieveres(4609)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(4601);
	queueremoval(1403);
	queueremoval(4602);
	queueremoval(4603);
	queueremoval(4604);
	queueremoval(4605);
	queueremoval(4606);
	queueremoval(4607);
	queueremoval(4608);
	queueremoval(4609);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x3789
	leftlookupandpush(5941,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2942),guhhw,retrieveres(1451),retrieveres(3167),retrieveres(3168),retrieveres(3169),retrieveres(3170),retrieveres(3171),retrieveres(3172),retrieveres(3173),retrieveres(3174)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(1451);
	queueremoval(3167);
	queueremoval(3168);
	queueremoval(3169);
	queueremoval(3170);
	queueremoval(3171);
	queueremoval(3172);
	queueremoval(3173);
	queueremoval(3174);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x11791
	leftlookupandpush(5932,t3_7,transarray[109],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1474),gaphcw,retrieveres(5307),retrieveres(5308),retrieveres(5309),retrieveres(5310),retrieveres(5311),retrieveres(5312),retrieveres(5313),retrieveres(5314),retrieveres(5315)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(1474);
	queueremoval(5307);
	queueremoval(5308);
	queueremoval(5309);
	queueremoval(5310);
	queueremoval(5311);
	queueremoval(5312);
	queueremoval(5313);
	queueremoval(5314);
	queueremoval(5315);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x8412
	leftlookupandpush(5933,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1590),retrieveres(1503),retrieveres(1483),retrieveres(1667),retrieveres(4105),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109),retrieveres(4110)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[28],transarray[57],transarray[63],transarray[65],transarray[57],transarray[68],transarray[57],transarray[68],transarray[57],transarray[68]},NULL,10),1,0,1);
	queueremoval(1590);
	queueremoval(1503);
	queueremoval(1483);
	queueremoval(1667);
	queueremoval(4105);
	queueremoval(4106);
	queueremoval(4107);
	queueremoval(4108);
	queueremoval(4109);
	queueremoval(4110);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x9453
	leftlookupandpush(5942,t3_3,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(4765),retrieveres(1568),retrieveres(4766),retrieveres(4767),retrieveres(4768),retrieveres(4769),retrieveres(4770),retrieveres(4771),retrieveres(4772),retrieveres(4773)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35],transarray[35]},NULL,11),1,0,1);
	queueremoval(4765);
	queueremoval(1568);
	queueremoval(4766);
	queueremoval(4767);
	queueremoval(4768);
	queueremoval(4769);
	queueremoval(4770);
	queueremoval(4771);
	queueremoval(4772);
	queueremoval(4773);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[0],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x13255
	leftlookupandpush(5927,t3_26,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5622),gxuph,retrieveres(1604),retrieveres(5623),retrieveres(5624),retrieveres(5625),retrieveres(5626),retrieveres(5627),retrieveres(5628),retrieveres(5629),retrieveres(5630)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(5622);
	queueremoval(1604);
	queueremoval(5623);
	queueremoval(5624);
	queueremoval(5625);
	queueremoval(5626);
	queueremoval(5627);
	queueremoval(5628);
	queueremoval(5629);
	queueremoval(5630);
	pushres(initializeanything((size_t []) {c,s,s,u,s,u},6),NULL,(size_t []) {c,s,s,u,s,u},NULL,6,1.0,0);
	//x11801
	leftlookupandpush(5922,t3_6,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1654),ghpwc,retrieveres(5326),retrieveres(5327),retrieveres(5328),retrieveres(5329),retrieveres(5330),retrieveres(5331),retrieveres(5332),retrieveres(5333),retrieveres(5334)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(1654);
	queueremoval(5326);
	queueremoval(5327);
	queueremoval(5328);
	queueremoval(5329);
	queueremoval(5330);
	queueremoval(5331);
	queueremoval(5332);
	queueremoval(5333);
	queueremoval(5334);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x8441
	leftlookupandpush(5926,t3_20,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4316),gapxhp,retrieveres(1668),retrieveres(4317),retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(4316);
	queueremoval(1668);
	queueremoval(4317);
	queueremoval(4318);
	queueremoval(4319);
	queueremoval(4320);
	queueremoval(4321);
	queueremoval(4322);
	queueremoval(4323);
	queueremoval(4324);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x10334
	leftlookupandpush(5949,t3_20,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4953),gauxhp,retrieveres(1670),retrieveres(4954),retrieveres(4955),retrieveres(4956),retrieveres(4957),retrieveres(4958),retrieveres(4959),retrieveres(4960),retrieveres(4961)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(4953);
	queueremoval(1670);
	queueremoval(4954);
	queueremoval(4955);
	queueremoval(4956);
	queueremoval(4957);
	queueremoval(4958);
	queueremoval(4959);
	queueremoval(4960);
	queueremoval(4961);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),permarray[15],(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x8427
	leftlookupandpush(5895,t3_28,transarray[109],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4229),gapxhp,retrieveres(1686),retrieveres(4230),retrieveres(4231),retrieveres(4232),retrieveres(4233),retrieveres(4234),retrieveres(4235),retrieveres(4236),retrieveres(4237)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(4229);
	queueremoval(1686);
	queueremoval(4230);
	queueremoval(4231);
	queueremoval(4232);
	queueremoval(4233);
	queueremoval(4234);
	queueremoval(4235);
	queueremoval(4236);
	queueremoval(4237);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x13241
	leftlookupandpush(5951,t3_28,transarray[109],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5597),gauxhp,retrieveres(1692),retrieveres(5598),retrieveres(5599),retrieveres(5600),retrieveres(5601),retrieveres(5602),retrieveres(5603),retrieveres(5604),retrieveres(5605)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(5597);
	queueremoval(1692);
	queueremoval(5598);
	queueremoval(5599);
	queueremoval(5600);
	queueremoval(5601);
	queueremoval(5602);
	queueremoval(5603);
	queueremoval(5604);
	queueremoval(5605);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x2643
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(2437),retrieveres(2594),retrieveres(2595),retrieveres(2596),retrieveres(2597),retrieveres(2598),retrieveres(2599),retrieveres(2600),retrieveres(2601),retrieveres(2602)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,11),2,1,1);
	queueremoval(2594);
	queueremoval(2595);
	queueremoval(2596);
	queueremoval(2597);
	queueremoval(2598);
	queueremoval(2599);
	queueremoval(2600);
	queueremoval(2601);
	queueremoval(2602);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3262
	leftlookupandpush(5869,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(790),gaphcw,retrieveres(2946),retrieveres(2947),retrieveres(2948),retrieveres(2949),retrieveres(2950),retrieveres(2951),retrieveres(2952),retrieveres(2953),retrieveres(2954)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(2949);
	queueremoval(2950);
	queueremoval(2951);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x4887
	leftlookupandpush(5936,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(805),gaphcw,retrieveres(3324),retrieveres(3325),retrieveres(3326),retrieveres(3453),retrieveres(3454),retrieveres(3455),retrieveres(3327),retrieveres(3328),retrieveres(3456)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(3453);
	queueremoval(3454);
	queueremoval(3455);
	queueremoval(3456);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x4888
	leftlookupandpush(5943,t2hat_3,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(973),gphcw,retrieveres(3329),retrieveres(3330),retrieveres(3331),retrieveres(3457),retrieveres(3458),retrieveres(3459),retrieveres(3332),retrieveres(3333),retrieveres(3334)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(3457);
	queueremoval(3458);
	queueremoval(3459);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x5961
	leftlookupandpush(5940,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3124),gauxcp,retrieveres(795),retrieveres(3672),retrieveres(3673),retrieveres(3674),retrieveres(3675),retrieveres(3676),retrieveres(3677),retrieveres(3678),retrieveres(3679)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(3672);
	queueremoval(3673);
	queueremoval(3674);
	queueremoval(3675);
	queueremoval(3676);
	queueremoval(3677);
	queueremoval(3678);
	queueremoval(3679);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x5962
	leftlookupandpush(5945,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3125),gxupc,retrieveres(796),retrieveres(3680),retrieveres(3681),retrieveres(3682),retrieveres(3683),retrieveres(3684),retrieveres(3685),retrieveres(3686),retrieveres(3687)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(3680);
	queueremoval(3681);
	queueremoval(3682);
	queueremoval(3683);
	queueremoval(3684);
	queueremoval(3685);
	queueremoval(3686);
	queueremoval(3687);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x4328
	leftlookupandpush(5919,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(787),gapxcp,retrieveres(2872),retrieveres(2873),retrieveres(2874),retrieveres(2875),retrieveres(2876),retrieveres(2878),retrieveres(2879),retrieveres(2880),retrieveres(2881)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(787);
	queueremoval(2873);
	queueremoval(2874);
	queueremoval(2875);
	queueremoval(2876);
	queueremoval(2878);
	queueremoval(2879);
	queueremoval(2880);
	queueremoval(2881);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3748
	leftlookupandpush(5957,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2831),gauxhp,retrieveres(934),retrieveres(3093),retrieveres(3094),retrieveres(3095),retrieveres(3096),retrieveres(3097),retrieveres(3098),retrieveres(3099),retrieveres(3100)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x5387
	leftlookupandpush(5903,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2831),gauxhp,retrieveres(934),retrieveres(3093),retrieveres(3094),retrieveres(3095),retrieveres(3096),retrieveres(3097),retrieveres(3098),retrieveres(3099),retrieveres(3100)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(934);
	queueremoval(3093);
	queueremoval(3094);
	queueremoval(3095);
	queueremoval(3096);
	queueremoval(3097);
	queueremoval(3098);
	queueremoval(3099);
	queueremoval(3100);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x4316
	leftlookupandpush(5642,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1140),gpxcu,retrieveres(3280),retrieveres(3281),retrieveres(3282),retrieveres(3283),retrieveres(3284),retrieveres(3285),retrieveres(3286),retrieveres(3287),retrieveres(3288)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[33],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(1140);
	queueremoval(3280);
	queueremoval(3281);
	queueremoval(3282);
	queueremoval(3283);
	queueremoval(3284);
	queueremoval(3285);
	queueremoval(3286);
	queueremoval(3287);
	queueremoval(3288);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x3749
	leftlookupandpush(5958,t2hat_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3101),guxhp,retrieveres(1153),retrieveres(3102),retrieveres(3103),retrieveres(3104),retrieveres(3105),retrieveres(3106),retrieveres(3107),retrieveres(3108),retrieveres(3109)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x5388
	leftlookupandpush(5929,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3101),guxhp,retrieveres(1153),retrieveres(3102),retrieveres(3103),retrieveres(3104),retrieveres(3105),retrieveres(3106),retrieveres(3107),retrieveres(3108),retrieveres(3109)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(3101);
	queueremoval(1153);
	queueremoval(3102);
	queueremoval(3103);
	queueremoval(3104);
	queueremoval(3105);
	queueremoval(3106);
	queueremoval(3107);
	queueremoval(3108);
	queueremoval(3109);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x2080
	leftlookupandpush(5900,t2hat_8,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81),retrieveres(2159),retrieveres(82),retrieveres(2488),retrieveres(108),retrieveres(2489),retrieveres(2490),retrieveres(109),retrieveres(2491)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2656
	leftlookupandpush(5928,t2hat_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81),retrieveres(2159),retrieveres(82),retrieveres(2488),retrieveres(108),retrieveres(2489),retrieveres(2490),retrieveres(109),retrieveres(2491)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6501
	leftlookupandpush(5640,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(44),gpxhw,retrieveres(81),retrieveres(2159),retrieveres(82),retrieveres(2488),retrieveres(108),retrieveres(2489),retrieveres(2490),retrieveres(109),retrieveres(2491)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(2488);
	queueremoval(108);
	queueremoval(2489);
	queueremoval(2490);
	queueremoval(109);
	queueremoval(2491);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2079
	leftlookupandpush(5899,t2_23,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2157),gapxhw,retrieveres(929),retrieveres(2158),retrieveres(2481),retrieveres(2482),retrieveres(2483),retrieveres(2484),retrieveres(2485),retrieveres(2486),retrieveres(2487)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2655
	leftlookupandpush(5937,t2_50,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2157),gapxhw,retrieveres(929),retrieveres(2158),retrieveres(2481),retrieveres(2482),retrieveres(2483),retrieveres(2484),retrieveres(2485),retrieveres(2486),retrieveres(2487)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6500
	leftlookupandpush(5639,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2157),gapxhw,retrieveres(929),retrieveres(2158),retrieveres(2481),retrieveres(2482),retrieveres(2483),retrieveres(2484),retrieveres(2485),retrieveres(2486),retrieveres(2487)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(2481);
	queueremoval(2482);
	queueremoval(2483);
	queueremoval(2484);
	queueremoval(2485);
	queueremoval(2486);
	queueremoval(2487);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2082
	leftlookupandpush(5901,t2_22,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2160),gapxhu,retrieveres(931),retrieveres(2161),retrieveres(2162),retrieveres(2163),retrieveres(2492),retrieveres(2493),retrieveres(2164),retrieveres(2165),retrieveres(2166)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2658
	leftlookupandpush(5938,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2160),gapxhu,retrieveres(931),retrieveres(2161),retrieveres(2162),retrieveres(2163),retrieveres(2492),retrieveres(2493),retrieveres(2164),retrieveres(2165),retrieveres(2166)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6505
	leftlookupandpush(5641,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2160),gapxhu,retrieveres(931),retrieveres(2161),retrieveres(2162),retrieveres(2163),retrieveres(2492),retrieveres(2493),retrieveres(2164),retrieveres(2165),retrieveres(2166)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(2492);
	queueremoval(2493);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2083
	leftlookupandpush(5902,t2hat_7,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2167),gpxhu,retrieveres(1146),retrieveres(2168),retrieveres(2169),retrieveres(2170),retrieveres(2171),retrieveres(2494),retrieveres(2172),retrieveres(2173),retrieveres(2174)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2659
	leftlookupandpush(5939,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2167),gpxhu,retrieveres(1146),retrieveres(2168),retrieveres(2169),retrieveres(2170),retrieveres(2171),retrieveres(2494),retrieveres(2172),retrieveres(2173),retrieveres(2174)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6506
	leftlookupandpush(5962,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2167),gpxhu,retrieveres(1146),retrieveres(2168),retrieveres(2169),retrieveres(2170),retrieveres(2171),retrieveres(2494),retrieveres(2172),retrieveres(2173),retrieveres(2174)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(2494);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2131
	leftlookupandpush(5904,t2_14,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2319),gapchw,retrieveres(947),retrieveres(2320),retrieveres(2321),retrieveres(2537),retrieveres(2538),retrieveres(2539),retrieveres(2322),retrieveres(2540),retrieveres(2541)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2687
	leftlookupandpush(5934,t2_41,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2319),gapchw,retrieveres(947),retrieveres(2320),retrieveres(2321),retrieveres(2537),retrieveres(2538),retrieveres(2539),retrieveres(2322),retrieveres(2540),retrieveres(2541)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6548
	leftlookupandpush(5643,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2319),gapchw,retrieveres(947),retrieveres(2320),retrieveres(2321),retrieveres(2537),retrieveres(2538),retrieveres(2539),retrieveres(2322),retrieveres(2540),retrieveres(2541)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(2537);
	queueremoval(2538);
	queueremoval(2539);
	queueremoval(2540);
	queueremoval(2541);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2132
	leftlookupandpush(5905,t2hat_3,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2323),gpchw,retrieveres(1440),retrieveres(2324),retrieveres(2325),retrieveres(2542),retrieveres(2543),retrieveres(2544),retrieveres(2326),retrieveres(2327),retrieveres(2545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2688
	leftlookupandpush(5935,t2hat_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2323),gpchw,retrieveres(1440),retrieveres(2324),retrieveres(2325),retrieveres(2542),retrieveres(2543),retrieveres(2544),retrieveres(2326),retrieveres(2327),retrieveres(2545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x6549
	leftlookupandpush(5644,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2323),gpchw,retrieveres(1440),retrieveres(2324),retrieveres(2325),retrieveres(2542),retrieveres(2543),retrieveres(2544),retrieveres(2326),retrieveres(2327),retrieveres(2545)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[33],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,11),1,0,1);
	queueremoval(2542);
	queueremoval(2543);
	queueremoval(2544);
	queueremoval(2545);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x2165
	leftlookupandpush(5954,t2_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2392),gaphhw,retrieveres(953),retrieveres(2393),retrieveres(2394),retrieveres(2571),retrieveres(2572),retrieveres(2573),retrieveres(2395),retrieveres(2396),retrieveres(2397)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2709
	leftlookupandpush(5955,t2_16,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2392),gaphhw,retrieveres(953),retrieveres(2393),retrieveres(2394),retrieveres(2571),retrieveres(2572),retrieveres(2573),retrieveres(2395),retrieveres(2396),retrieveres(2397)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6580
	leftlookupandpush(5645,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2392),gaphhw,retrieveres(953),retrieveres(2393),retrieveres(2394),retrieveres(2571),retrieveres(2572),retrieveres(2573),retrieveres(2395),retrieveres(2396),retrieveres(2397)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(2571);
	queueremoval(2572);
	queueremoval(2573);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8370
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(3852),retrieveres(3853),retrieveres(3854),retrieveres(3855),retrieveres(3856),retrieveres(3857),retrieveres(3858),retrieveres(3859),retrieveres(3860),retrieveres(3861)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x9384
	leftlookupandpush(4809,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(3852),retrieveres(3853),retrieveres(3854),retrieveres(3855),retrieveres(3856),retrieveres(3857),retrieveres(3858),retrieveres(3859),retrieveres(3860),retrieveres(3861)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[7],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,11),2,1,1);
	queueremoval(3852);
	queueremoval(3853);
	queueremoval(3854);
	queueremoval(3855);
	queueremoval(3856);
	queueremoval(3857);
	queueremoval(3858);
	queueremoval(3859);
	queueremoval(3860);
	queueremoval(3861);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[1],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x8376
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhw,retrieveres(3895),retrieveres(3896),retrieveres(3897),retrieveres(3898),retrieveres(3899),retrieveres(3900),retrieveres(3901),retrieveres(3902),retrieveres(3903),retrieveres(3904)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[7],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x11699
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuhw,retrieveres(3895),retrieveres(3896),retrieveres(3897),retrieveres(3898),retrieveres(3899),retrieveres(3900),retrieveres(3901),retrieveres(3902),retrieveres(3903),retrieveres(3904)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[8],transarray[7],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8],transarray[8]},NULL,11),2,1,1);
	queueremoval(3895);
	queueremoval(3896);
	queueremoval(3897);
	queueremoval(3898);
	queueremoval(3899);
	queueremoval(3900);
	queueremoval(3901);
	queueremoval(3902);
	queueremoval(3903);
	queueremoval(3904);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x1381
	leftlookupandpush(5412,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2181),gapxhp,retrieveres(933),retrieveres(2182),retrieveres(2183),retrieveres(2184),retrieveres(2185),retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2085
	leftlookupandpush(5961,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2181),gapxhp,retrieveres(933),retrieveres(2182),retrieveres(2183),retrieveres(2184),retrieveres(2185),retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2661
	leftlookupandpush(5960,t2_48,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2181),gapxhp,retrieveres(933),retrieveres(2182),retrieveres(2183),retrieveres(2184),retrieveres(2185),retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6513
	leftlookupandpush(5959,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2181),gapxhp,retrieveres(933),retrieveres(2182),retrieveres(2183),retrieveres(2184),retrieveres(2185),retrieveres(2186),retrieveres(2187),retrieveres(2188),retrieveres(2189)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),1,1,1);
	queueremoval(2181);
	queueremoval(933);
	queueremoval(2182);
	queueremoval(2183);
	queueremoval(2184);
	queueremoval(2185);
	queueremoval(2186);
	queueremoval(2187);
	queueremoval(2188);
	queueremoval(2189);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13215
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5493),retrieveres(1275),retrieveres(1056),retrieveres(5494),retrieveres(5495),retrieveres(5496),retrieveres(5497),retrieveres(5498),retrieveres(700)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[27],transarray[54],transarray[28],transarray[59],transarray[59],transarray[59],transarray[59],transarray[110]},NULL,9),0,0,1);
	queueremoval(5493);
	queueremoval(1275);
	queueremoval(1056);
	queueremoval(5494);
	queueremoval(5495);
	queueremoval(5496);
	queueremoval(5497);
	queueremoval(5498);
	queueremoval(700);
	pushres(initializeanything((size_t []) {u,c,s,s,s,u},6),NULL,(size_t []) {u,c,s,s,s,u},NULL,6,1.0,0);
	//x5399
	leftlookupandpush(5964,t2hat_5,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3533),gxuph,retrieveres(816),retrieveres(3534),retrieveres(3535),retrieveres(3536),retrieveres(3537),retrieveres(3538),retrieveres(3539),retrieveres(3540)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	queueremoval(3533);
	queueremoval(816);
	queueremoval(3534);
	queueremoval(3535);
	queueremoval(3536);
	queueremoval(3537);
	queueremoval(3538);
	queueremoval(3539);
	queueremoval(3540);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5947
	leftlookupandpush(5972,t2_49,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3605),gauxcu,retrieveres(818),retrieveres(3606),retrieveres(3607),retrieveres(3608),retrieveres(3609),retrieveres(3610),retrieveres(3611),retrieveres(3612)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(3605);
	queueremoval(818);
	queueremoval(3606);
	queueremoval(3607);
	queueremoval(3608);
	queueremoval(3609);
	queueremoval(3610);
	queueremoval(3611);
	queueremoval(3612);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x1391
	leftlookupandpush(5990,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2257),gapxhp,retrieveres(945),retrieveres(2258),retrieveres(2259),retrieveres(2260),retrieveres(2261),retrieveres(2262),retrieveres(2263),retrieveres(2264)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(2257);
	queueremoval(945);
	queueremoval(2258);
	queueremoval(2259);
	queueremoval(2260);
	queueremoval(2261);
	queueremoval(2262);
	queueremoval(2263);
	queueremoval(2264);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5398
	leftlookupandpush(5991,t2_21,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2517),gauxhp,retrieveres(946),retrieveres(3526),retrieveres(3527),retrieveres(3528),retrieveres(3529),retrieveres(3530),retrieveres(3531),retrieveres(3532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),1,1,1);
	queueremoval(946);
	queueremoval(3526);
	queueremoval(3527);
	queueremoval(3528);
	queueremoval(3529);
	queueremoval(3530);
	queueremoval(3531);
	queueremoval(3532);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5959
	leftlookupandpush(5975,t2hat_17,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3121),gxuuc,retrieveres(794),retrieveres(3661),retrieveres(3662),retrieveres(3663),retrieveres(3664),retrieveres(3665),retrieveres(3666),retrieveres(3667)},(double []) {1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[3],transarray[35],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87],transarray[87]},NULL,10),1,0,1);
	queueremoval(3661);
	queueremoval(3662);
	queueremoval(3663);
	queueremoval(3664);
	queueremoval(3665);
	queueremoval(3666);
	queueremoval(3667);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	runbatch();
}
