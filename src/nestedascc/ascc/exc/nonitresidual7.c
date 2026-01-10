#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void nonitresidual7(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x9465
	pushlhs(t2hat_7,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4785)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4785);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9466
	pushlhs(t2_19,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4786)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4786);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9467
	leftlookupandpush(6949,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4787)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4787);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9468
	pushlhs(t2hat_5,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4788)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4788);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9472
	leftlookupandpush(6952,t3_28,transarray[132],NULL,2,0);
	pushrhs(retrieveres(4795),2,1,0);
	queueremoval(4795);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[17],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x9474
	leftlookupandpush(6954,t3_28,transarray[129],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4796)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4796);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[17],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x9476
	leftlookupandpush(6959,t3_12,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4800)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(4800);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,s,u,c,c,s},redarray[6],6,1.0,0);
	//x9477
	leftlookupandpush(6478,t3_15,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4801)},(double []) {1.0},(size_t *[]) {transarray[13]},redarray[1],1),1,1,1);
	queueremoval(4801);
	pushres(initializeanything((size_t []) {s,u,s,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,u,s,c,c,s},redarray[6],6,1.0,0);
	//x9478
	leftlookupandpush(6960,t3_11,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4802)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(4802);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,s,u,c,c,s},redarray[6],6,1.0,0);
	//x9479
	leftlookupandpush(6961,t3_14,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4803)},(double []) {1.0},(size_t *[]) {transarray[13]},redarray[1],1),1,1,1);
	queueremoval(4803);
	pushres(initializeanything((size_t []) {s,u,s,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,u,s,c,c,s},redarray[6],6,1.0,0);
	//x9480
	leftlookupandpush(5422,t3_9,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4804)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(4804);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,s,u,c,c,s},redarray[6],6,1.0,0);
	//x9481
	leftlookupandpush(6962,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4805)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4805);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9482
	pushlhs(t2_16,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4806)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4806);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9483
	leftlookupandpush(6964,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4807)},(double []) {1.0},(size_t *[]) {NULL},redarray[5],1),3,1,1);
	queueremoval(4807);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9484
	leftlookupandpush(6968,t3_3,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4808)},(double []) {1.0},(size_t *[]) {NULL},redarray[1],1),1,1,1);
	queueremoval(4808);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,s,u,c,c,s},redarray[6],6,1.0,0);
	//x9485
	leftlookupandpush(6969,t3_6,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4809)},(double []) {1.0},(size_t *[]) {transarray[13]},redarray[1],1),1,1,1);
	queueremoval(4809);
	pushres(initializeanything((size_t []) {s,u,s,nchoosek(c,2),s},5),permarray[9],(size_t []) {s,u,s,c,c,s},redarray[6],6,1.0,0);
	//x9486
	leftlookupandpush(6970,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4810)},(double []) {1.0},(size_t *[]) {transarray[131]},redarray[5],1),3,1,1);
	queueremoval(4810);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[11],(size_t []) {u,s,c,c,s,s},redarray[8],6,1.0,0);
	//x9487
	leftlookupandpush(6971,t3_7,transarray[132],NULL,2,0);
	pushrhs(retrieveres(4811),2,1,0);
	queueremoval(4811);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[17],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x9488
	leftlookupandpush(6972,t3_3,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4812)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4812);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[17],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x10302
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4813)},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),3,1,1);
	queueremoval(4813);
	pushres(initializeanything((size_t []) {c,s,s,s,nchoosek(u,2)},5),permarray[6],(size_t []) {c,s,s,s,u,u},redarray[4],6,1.0,0);
	//x10305
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuhw,retrieveres(4833)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[8]},redarray[0],2),1,1,1);
	queueremoval(4833);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[9],(size_t []) {s,c,s,u,u,s},redarray[6],6,1.0,0);
	//x10332
	leftlookupandpush(6899,t3_28,transarray[130],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4948)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(4948);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[13],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x10335
	leftlookupandpush(6902,t3_20,transarray[49],NULL,2,0);
	pushrhs(retrieveres(4962),2,1,0);
	queueremoval(4962);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[12],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x10355
	leftlookupandpush(6938,t3_3,transarray[46],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5001)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(5001);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[13],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x10356
	leftlookupandpush(6939,t3_7,transarray[130],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5002)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(5002);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[13],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x10358
	leftlookupandpush(6993,t3_3,transarray[42],NULL,2,0);
	pushrhs(retrieveres(5012),2,1,0);
	queueremoval(5012);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[12],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x10359
	leftlookupandpush(6994,t3_7,transarray[128],NULL,2,0);
	pushrhs(retrieveres(5013),2,1,0);
	queueremoval(5013);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[12],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x10361
	leftlookupandpush(6953,t3_20,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5014)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5014);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),permarray[13],(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x10362
	leftlookupandpush(7005,t3_28,transarray[129],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5015)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5015);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),permarray[13],(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x11696
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5044)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),0,0,1);
	queueremoval(5044);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x11701
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5045)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(5045);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x11703
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5046)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(5046);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x11731
	leftlookupandpush(6493,t3_29,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5205),gxucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(5205);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x11732
	leftlookupandpush(6898,t3_28,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206),gxucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(5206);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x11735
	leftlookupandpush(7021,t3_28,transarray[130],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5223)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(5223);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x11751
	leftlookupandpush(6973,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5226)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5226);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11752
	leftlookupandpush(6974,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(5227),4,1,0);
	queueremoval(5227);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11753
	pushlhs(t2_76,2,0,1);
	pushrhs(retrieveres(5228),4,1,0);
	queueremoval(5228);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11754
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(5229),4,1,0);
	queueremoval(5229);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11755
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(5230),4,1,0);
	queueremoval(5230);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11756
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(5231),4,1,0);
	queueremoval(5231);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11758
	leftlookupandpush(6474,t3_30,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5238),2,1,0);
	queueremoval(5238);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11759
	leftlookupandpush(6479,t3_30,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5239)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5239);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11764
	leftlookupandpush(6916,t3_25,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5260),gcucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(5260);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x11771
	leftlookupandpush(6980,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5264)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5264);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11772
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(5265),4,1,0);
	queueremoval(5265);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11773
	leftlookupandpush(6982,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(5266),4,1,0);
	queueremoval(5266);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11774
	leftlookupandpush(6983,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5267)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5267);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11775
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(5268),4,1,0);
	queueremoval(5268);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11776
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(5269),4,1,0);
	queueremoval(5269);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11777
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(5270),4,1,0);
	queueremoval(5270);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11778
	leftlookupandpush(6987,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5271)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5271);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11779
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(5272),4,1,0);
	queueremoval(5272);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11782
	leftlookupandpush(6931,t3_26,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5285),2,1,0);
	queueremoval(5285);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11783
	leftlookupandpush(6932,t3_28,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5286),2,1,0);
	queueremoval(5286);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11784
	leftlookupandpush(6933,t3_26,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5287)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5287);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11785
	leftlookupandpush(6934,t3_28,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5288)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5288);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11786
	leftlookupandpush(6990,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5289)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5289);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11787
	leftlookupandpush(6991,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(5290),4,1,0);
	queueremoval(5290);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11793
	leftlookupandpush(4594,t3_1,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5322),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(5322);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x11794
	leftlookupandpush(7023,t3_3,transarray[46],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5323)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(5323);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x11795
	leftlookupandpush(7024,t3_7,transarray[130],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5324)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(5324);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x11798
	leftlookupandpush(6779,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5325)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(5325);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x11802
	leftlookupandpush(6992,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5335),ghuwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(5335);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x11803
	leftlookupandpush(6761,t3_6,transarray[41],NULL,2,0);
	pushrhs(retrieveres(5336),2,1,0);
	queueremoval(5336);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x11807
	leftlookupandpush(6995,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5340)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5340);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11808
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(5341),4,1,0);
	queueremoval(5341);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11809
	leftlookupandpush(6997,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(5342),4,1,0);
	queueremoval(5342);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11810
	leftlookupandpush(6998,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5343)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5343);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11811
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(5344),4,1,0);
	queueremoval(5344);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11812
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(5345),4,1,0);
	queueremoval(5345);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11813
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(5346),4,1,0);
	queueremoval(5346);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11814
	leftlookupandpush(7002,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5347)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5347);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11815
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(5348),4,1,0);
	queueremoval(5348);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11818
	leftlookupandpush(6951,t3_20,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5361),2,1,0);
	queueremoval(5361);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x11819
	leftlookupandpush(7004,t3_28,transarray[132],NULL,2,0);
	pushrhs(retrieveres(5362),2,1,0);
	queueremoval(5362);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x11820
	leftlookupandpush(7027,t3_20,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5363)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5363);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x11821
	leftlookupandpush(7028,t3_28,transarray[129],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5364)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5364);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x11823
	leftlookupandpush(6476,t3_16,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5371),2,1,0);
	queueremoval(5371);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11824
	leftlookupandpush(6477,t3_12,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5372)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5372);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11825
	leftlookupandpush(6955,t3_15,transarray[43],NULL,2,0);
	pushrhs(retrieveres(5373),2,1,0);
	queueremoval(5373);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x11826
	leftlookupandpush(6956,t3_14,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5374),2,1,0);
	queueremoval(5374);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11827
	leftlookupandpush(6957,t3_11,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5375)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5375);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11828
	leftlookupandpush(6958,t3_14,transarray[43],NULL,2,0);
	pushrhs(retrieveres(5376),2,1,0);
	queueremoval(5376);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x11829
	leftlookupandpush(5431,t3_9,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5377),2,1,0);
	queueremoval(5377);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11830
	leftlookupandpush(5403,t3_9,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5378)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5378);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11833
	leftlookupandpush(7011,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5379)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5379);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11834
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(5380),4,1,0);
	queueremoval(5380);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11835
	leftlookupandpush(7013,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(5381),4,1,0);
	queueremoval(5381);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11836
	leftlookupandpush(6965,t3_7,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5382),2,1,0);
	queueremoval(5382);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11837
	leftlookupandpush(6966,t3_3,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5383)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5383);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x11838
	leftlookupandpush(6967,t3_6,transarray[43],NULL,2,0);
	pushrhs(retrieveres(5384),2,1,0);
	queueremoval(5384);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x11839
	leftlookupandpush(7016,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5385)},(double []) {1.0},(size_t *[]) {transarray[131]},NULL,1),4,1,1);
	queueremoval(5385);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x11840
	leftlookupandpush(7017,t3_7,transarray[132],NULL,2,0);
	pushrhs(retrieveres(5386),2,1,0);
	queueremoval(5386);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x11841
	leftlookupandpush(7018,t3_3,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5387)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5387);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x11842
	pushlhs(arraytranspose(t3_6,transarray[45],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5388)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5388);
	pushres(initializeanything((size_t []) {c,u,s,s,c,s},6),NULL,(size_t []) {c,u,s,s,c,s},NULL,6,1.0,0);
	//x13197
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(5389),4,1,0);
	queueremoval(5389);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x13199
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(5406)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(5406);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x13201
	leftlookupandpush(6280,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(5425)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(5425);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x13242
	leftlookupandpush(7034,t3_28,transarray[130],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5606)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(5606);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x13256
	leftlookupandpush(7022,t3_20,transarray[49],NULL,2,0);
	pushrhs(retrieveres(5631),2,1,0);
	queueremoval(5631);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x13257
	leftlookupandpush(6723,t3_26,transarray[49],NULL,2,0);
	pushrhs(retrieveres(5632),2,1,0);
	queueremoval(5632);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x13266
	leftlookupandpush(6832,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5636),1,1,0);
	queueremoval(5636);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13267
	leftlookupandpush(7102,t3_14,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5637)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(5637);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13273
	leftlookupandpush(7103,t3_14,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5638)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(5638);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x13275
	leftlookupandpush(7104,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5639),1,1,0);
	queueremoval(5639);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13277
	leftlookupandpush(7105,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5640),1,1,0);
	queueremoval(5640);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13279
	leftlookupandpush(7106,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5641),1,1,0);
	queueremoval(5641);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13281
	leftlookupandpush(7107,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5642),1,1,0);
	queueremoval(5642);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13283
	leftlookupandpush(7108,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5643),1,1,0);
	queueremoval(5643);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13285
	leftlookupandpush(7109,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5644),1,1,0);
	queueremoval(5644);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13287
	leftlookupandpush(7110,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5645),1,1,0);
	queueremoval(5645);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13289
	leftlookupandpush(7111,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(5646),1,1,0);
	queueremoval(5646);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13308
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5675)},(double []) {1.0},(size_t *[]) {transarray[133]},NULL,1),1,0,1);
	queueremoval(5675);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13309
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5676)},(double []) {1.0},(size_t *[]) {transarray[91]},NULL,1),1,0,1);
	queueremoval(5676);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13312
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5677)},(double []) {1.0},(size_t *[]) {transarray[91]},NULL,1),1,0,1);
	queueremoval(5677);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13313
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5678)},(double []) {1.0},(size_t *[]) {transarray[133]},NULL,1),1,0,1);
	queueremoval(5678);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13331
	leftlookupandpush(7060,t3_3,transarray[46],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5712)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(5712);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x13332
	leftlookupandpush(7061,t3_7,transarray[130],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5713)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),2,1,1);
	queueremoval(5713);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x13337
	leftlookupandpush(7025,t3_3,transarray[42],NULL,2,0);
	pushrhs(retrieveres(5723),2,1,0);
	queueremoval(5723);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x13338
	leftlookupandpush(7026,t3_7,transarray[128],NULL,2,0);
	pushrhs(retrieveres(5724),2,1,0);
	queueremoval(5724);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x13339
	leftlookupandpush(7064,t3_6,transarray[41],NULL,2,0);
	pushrhs(retrieveres(5725),2,1,0);
	queueremoval(5725);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x13344
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5726)},(double []) {1.0},(size_t *[]) {transarray[133]},NULL,1),1,0,1);
	queueremoval(5726);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13345
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5727)},(double []) {1.0},(size_t *[]) {transarray[91]},NULL,1),1,0,1);
	queueremoval(5727);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13348
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5728)},(double []) {1.0},(size_t *[]) {transarray[91]},NULL,1),1,0,1);
	queueremoval(5728);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13349
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5729)},(double []) {1.0},(size_t *[]) {transarray[133]},NULL,1),1,0,1);
	queueremoval(5729);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x13360
	leftlookupandpush(7074,t3_20,transarray[51],NULL,2,0);
	pushrhs(retrieveres(5730),2,1,0);
	queueremoval(5730);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x13361
	leftlookupandpush(7075,t3_28,transarray[132],NULL,2,0);
	pushrhs(retrieveres(5731),2,1,0);
	queueremoval(5731);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x13362
	pushlhs(arraytranspose(t3_26,transarray[47],NULL),2,1,0);
	pushrhs(retrieveres(5732),2,1,0);
	queueremoval(5732);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x13365
	pushlhs(arraytranspose(t3_14,transarray[47],NULL),2,1,0);
	pushrhs(retrieveres(5733),2,1,0);
	queueremoval(5733);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x13368
	leftlookupandpush(6851,t3_14,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5734)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5734);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x13369
	leftlookupandpush(7093,t3_7,transarray[132],NULL,2,0);
	pushrhs(retrieveres(5735),2,1,0);
	queueremoval(5735);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x1451
	leftlookupandpush(4059,t3_10,transarray[40],NULL,2,0);
	pushrhs(retrieveres(90),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6538
	leftlookupandpush(5077,t3_27,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(90)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(90);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x4845
	leftlookupandpush(6452,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(196),gxucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(196);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x8404
	leftlookupandpush(6337,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(retrieveres(448),3,1,0);
	queueremoval(448);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8405
	leftlookupandpush(7134,t2_51,transarray[6],NULL,1,0);
	pushrhs(retrieveres(449),3,1,0);
	queueremoval(449);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x1564
	leftlookupandpush(3882,t3_10,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(78)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2186
	leftlookupandpush(7007,t3_15,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(78),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(78);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x13305
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1008)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(1008);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x13304
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1010),3,1,0);
	queueremoval(1010);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x13341
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1014)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(1014);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x13340
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1016),3,1,0);
	queueremoval(1016);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x1360
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1138)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4277
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1138)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1138);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1368
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1142)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4295
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1142)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(1142);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1507
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(1441),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5447
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(1441),1,1,0);
	queueremoval(1441);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1541
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(1447),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5465
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(1447),1,1,0);
	queueremoval(1447);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x136
	leftlookupandpush(3966,t2_73,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1871),gxxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x358
	leftlookupandpush(6726,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1871),gxxuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1871);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x137
	leftlookupandpush(3967,t2hat_20,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1872),gaxxuh},(double []) {1.0,0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x359
	pushlhs(t2hat_22,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1872),gaxxuh},(double []) {-1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1872);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x157
	leftlookupandpush(3973,t2_46,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1884),gxcuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x378
	leftlookupandpush(7047,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1884)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(1884);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x158
	pushlhs(t2_48,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1885),gcxuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x377
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(1885),0,1,0);
	queueremoval(1885);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x159
	leftlookupandpush(3975,t2hat_15,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1886),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x381
	pushlhs(t2hat_17,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1886),gacxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1886);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x160
	pushlhs(t2_45,2,0,1);
	pushrhs(retrieveres(1887),0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x382
	pushlhs(t2_46,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1887),gcxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1887);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x161
	leftlookupandpush(3976,t2_45,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1888)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x383
	leftlookupandpush(7051,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1888),gxcph},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1888);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x184
	leftlookupandpush(3984,t2_19,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1894),gxhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x400
	leftlookupandpush(7068,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1894)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(1894);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x185
	pushlhs(t2_21,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1895),ghxuh},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x399
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(1895),0,1,0);
	queueremoval(1895);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x186
	leftlookupandpush(3986,t2hat_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1896),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x403
	pushlhs(t2hat_7,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1896),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1896);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x187
	pushlhs(t2_18,2,0,1);
	pushrhs(retrieveres(1897),0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x404
	pushlhs(t2_19,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1897),ghxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(1897);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x188
	leftlookupandpush(3987,t2_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1898)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x405
	leftlookupandpush(7072,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1898),gxhph},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(1898);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1351
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpphw,retrieveres(2044)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(2044);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1358
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(2111),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4275
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2111),1,1,0);
	queueremoval(2111);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1359
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2112)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4276
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2112)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2112);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1361
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(2113),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4278
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2113),1,1,0);
	queueremoval(2113);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1362
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2114)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4279
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2114)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2114);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1366
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(2116),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4293
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(2116),1,1,0);
	queueremoval(2116);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1367
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2117)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4294
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2117)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2117);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1369
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(2118),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4296
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(2118),1,1,0);
	queueremoval(2118);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1370
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4297
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2119);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1450
	leftlookupandpush(4060,t3_10,transarray[39],NULL,2,0);
	pushrhs(retrieveres(2307),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6537
	leftlookupandpush(5076,t3_21,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(2307)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2307);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1458
	leftlookupandpush(4062,t3_9,transarray[39],NULL,2,0);
	pushrhs(retrieveres(2310),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6541
	leftlookupandpush(5078,t3_20,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(2310)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2310);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1459
	leftlookupandpush(4061,t3_9,transarray[40],NULL,2,0);
	pushrhs(retrieveres(2311),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6542
	leftlookupandpush(5079,t3_26,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(2311)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2311);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1505
	leftlookupandpush(4069,t3_1,transarray[39],NULL,2,0);
	pushrhs(retrieveres(2363),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6566
	leftlookupandpush(5082,t3_19,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(2363)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2363);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x1506
	leftlookupandpush(4068,t3_1,transarray[40],NULL,2,0);
	pushrhs(retrieveres(2364),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6567
	leftlookupandpush(5083,t3_25,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(2364)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2364);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1508
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2365)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5448
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2365)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2365);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1509
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5449
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2366)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2366);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1510
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2367)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5450
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2367)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2367);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1542
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2412)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5466
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2412)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2412);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1543
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2413)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5467
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2413)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2413);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1544
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2414)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5468
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2414)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2414);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1563
	leftlookupandpush(3883,t3_10,transarray[43],NULL,2,0);
	pushrhs(retrieveres(2430),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2185
	leftlookupandpush(7006,t3_12,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2430),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2430);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1567
	leftlookupandpush(3885,t3_9,transarray[43],NULL,2,0);
	pushrhs(retrieveres(2431),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2187
	leftlookupandpush(7008,t3_11,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2431),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2431);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x1568
	leftlookupandpush(3884,t3_9,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2432)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2188
	leftlookupandpush(7009,t3_14,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2432),gxhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2432);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x1575
	leftlookupandpush(3887,t3_1,transarray[43],NULL,2,0);
	pushrhs(retrieveres(2435),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2195
	leftlookupandpush(7014,t3_3,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2435),gahcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2435);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x1576
	leftlookupandpush(3886,t3_1,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2436)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2196
	leftlookupandpush(7015,t3_6,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2436),gchwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2436);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2063
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuhw,retrieveres(2437)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(2437);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2070
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2444)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4834
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2444)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2444);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2074
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2446)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4838
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2446)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2446);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2090
	leftlookupandpush(6377,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2510),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2510);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2091
	leftlookupandpush(6313,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2511),gxuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2511);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2093
	leftlookupandpush(6253,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2514),gauxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2514);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2094
	leftlookupandpush(6257,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2515),gxuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2515);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2096
	leftlookupandpush(6261,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2517),gauxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2517);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2121
	leftlookupandpush(5519,t3_9,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(2530)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2678
	leftlookupandpush(7100,t3_20,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(2530)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2530);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x2135
	leftlookupandpush(6291,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2551),gauchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2551);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2136
	leftlookupandpush(6269,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2552),gcuwh},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(2552);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2168
	leftlookupandpush(6273,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2577),gauhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2577);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2189
	leftlookupandpush(7010,t3_9,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2589),gahxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5483
	leftlookupandpush(7129,t3_14,transarray[47],NULL,2,0);
	pushrhs(retrieveres(2589),0,1,0);
	queueremoval(2589);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x2653
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2629),gxuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(2629);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3200
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2802),gxuch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[6]},NULL,2),0,0,1);
	queueremoval(2802);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x6498
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2804),gxphc},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(2804);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x5403
	leftlookupandpush(7112,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(2891),1,0,0);
	queueremoval(2891);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5405
	leftlookupandpush(7244,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(2892),1,0,0);
	queueremoval(2892);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5407
	leftlookupandpush(7245,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(2893),1,0,0);
	queueremoval(2893);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3259
	leftlookupandpush(6223,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2942),guhhw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	queueremoval(2942);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3280
	leftlookupandpush(7128,t3_26,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2965),gahxph},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x5480
	leftlookupandpush(7240,t3_14,transarray[47],NULL,2,0);
	pushrhs(retrieveres(2965),0,1,0);
	queueremoval(2965);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3285
	leftlookupandpush(7085,t3_9,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2966),gxhpc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3815
	leftlookupandpush(7130,t3_14,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2966)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(2966);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x3730
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(2971)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x5369
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhw,retrieveres(2971)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	queueremoval(2971);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3761
	leftlookupandpush(7235,t3_20,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(3126)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x5432
	leftlookupandpush(7234,t3_9,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(3126)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3126);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3762
	leftlookupandpush(7101,t3_26,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(3127)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x5433
	leftlookupandpush(7255,t3_9,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(3127)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3127);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x4282
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3210),1,1,0);
	queueremoval(3210);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4284
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3212),1,1,0);
	queueremoval(3212);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4286
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3214),1,1,0);
	queueremoval(3214);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4288
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3216),1,1,0);
	queueremoval(3216);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4290
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3218),1,1,0);
	queueremoval(3218);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4300
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3220),1,1,0);
	queueremoval(3220);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4302
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3222),1,1,0);
	queueremoval(3222);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4304
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3224),1,1,0);
	queueremoval(3224);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4306
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3226),1,1,0);
	queueremoval(3226);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4308
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3228),1,1,0);
	queueremoval(3228);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4309
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcc,retrieveres(3229)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),0,0,1);
	queueremoval(3229);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4388
	leftlookupandpush(5033,t3_1,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3360),ghhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4913
	leftlookupandpush(7094,t3_3,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3360),ghhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3360);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x4389
	leftlookupandpush(7269,t3_1,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3361),ghhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4914
	leftlookupandpush(7095,t3_6,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3361),ghhwc},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(3361);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x4848
	leftlookupandpush(6237,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3395),gxucu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(3395);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4851
	leftlookupandpush(6196,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3405),gxucp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(3405);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4870
	leftlookupandpush(6331,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3429),gcucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(3429);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5975
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3430)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(3430);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5977
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(3431),1,1,0);
	queueremoval(3431);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5974
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3436)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(3436);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5976
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3437)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3437);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x4889
	leftlookupandpush(6289,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3460),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(3460);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4892
	leftlookupandpush(7247,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3461),ghuwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(3461);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x5995
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3463)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(3463);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5997
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(3464),1,1,0);
	queueremoval(3464);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5994
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3469)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(3469);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5996
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3470)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3470);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x8371
	pushlhs(t2hat_4,1,0,0);
	pushrhs(retrieveres(3862),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x9385
	leftlookupandpush(4797,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(3862),3,1,0);
	queueremoval(3862);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[1],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x8372
	pushlhs(t2hat_3,1,0,0);
	pushrhs(retrieveres(3863),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x9386
	leftlookupandpush(5744,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(3863),3,1,0);
	queueremoval(3863);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[1],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x8373
	pushlhs(t2hat_1,1,0,0);
	pushrhs(retrieveres(3864),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x9387
	leftlookupandpush(5987,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(3864),3,1,0);
	queueremoval(3864);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[1],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x8377
	pushlhs(t2_17,1,0,0);
	pushrhs(retrieveres(3905),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x11700
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(3905),3,1,0);
	queueremoval(3905);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x8378
	pushlhs(t2_14,1,0,0);
	pushrhs(retrieveres(3906),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x11702
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(3906),3,1,0);
	queueremoval(3906);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x8380
	pushlhs(t2_11,1,0,0);
	pushrhs(retrieveres(3908),3,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x11704
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(3908),3,1,0);
	queueremoval(3908);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x8403
	leftlookupandpush(6395,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4083)},(double []) {1.0},(size_t *[]) {transarray[28]},NULL,1),1,0,1);
	queueremoval(4083);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8408
	leftlookupandpush(6255,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4096)},(double []) {1.0},(size_t *[]) {transarray[28]},NULL,1),1,0,1);
	queueremoval(4096);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8409
	leftlookupandpush(6259,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(retrieveres(4097),3,1,0);
	queueremoval(4097);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8410
	leftlookupandpush(7273,t2_48,transarray[6],NULL,1,0);
	pushrhs(retrieveres(4098),3,1,0);
	queueremoval(4098);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8413
	leftlookupandpush(6263,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4111)},(double []) {1.0},(size_t *[]) {transarray[28]},NULL,1),1,0,1);
	queueremoval(4111);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8414
	leftlookupandpush(7274,t2_45,transarray[6],NULL,1,0);
	pushrhs(retrieveres(4112),3,1,0);
	queueremoval(4112);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8478
	leftlookupandpush(6304,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4447)},(double []) {1.0},(size_t *[]) {transarray[28]},NULL,1),1,0,1);
	queueremoval(4447);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8479
	leftlookupandpush(6271,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4448),3,1,0);
	queueremoval(4448);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8480
	leftlookupandpush(7275,t2_38,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4449),3,1,0);
	queueremoval(4449);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x13315
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4507)},(double []) {1.0},(size_t *[]) {transarray[133]},NULL,1),1,0,1);
	queueremoval(4507);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x13317
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4508),3,1,0);
	queueremoval(4508);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13319
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4509),3,1,0);
	queueremoval(4509);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13321
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4510),3,1,0);
	queueremoval(4510);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13323
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(4511),3,1,0);
	queueremoval(4511);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13314
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4512)},(double []) {1.0},(size_t *[]) {transarray[91]},NULL,1),1,0,1);
	queueremoval(4512);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x13316
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4513)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(4513);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13318
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4514)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(4514);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13320
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4515)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(4515);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13322
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4516)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(4516);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x8519
	leftlookupandpush(6275,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4561)},(double []) {1.0},(size_t *[]) {transarray[28]},NULL,1),1,0,1);
	queueremoval(4561);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8520
	leftlookupandpush(7281,t2hat_1,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4562),3,1,0);
	queueremoval(4562);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x8521
	leftlookupandpush(7280,t2_11,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4563),3,1,0);
	queueremoval(4563);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x13351
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4617)},(double []) {1.0},(size_t *[]) {transarray[133]},NULL,1),1,0,1);
	queueremoval(4617);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x13353
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4618),3,1,0);
	queueremoval(4618);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13355
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4619),3,1,0);
	queueremoval(4619);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13357
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4620),3,1,0);
	queueremoval(4620);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13359
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(4621),3,1,0);
	queueremoval(4621);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13350
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4622)},(double []) {1.0},(size_t *[]) {transarray[91]},NULL,1),1,0,1);
	queueremoval(4622);
	pushres(initializeanything((size_t []) {u,u,s,s,s,c},6),NULL,(size_t []) {u,u,s,s,s,c},NULL,6,1.0,0);
	//x13352
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4623)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(4623);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13354
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4624)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(4624);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13356
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4625)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(4625);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x13358
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4626)},(double []) {1.0},(size_t *[]) {transarray[36]},NULL,1),3,1,1);
	queueremoval(4626);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x10366
	leftlookupandpush(7270,t3_3,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5016)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),permarray[13],(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x13370
	leftlookupandpush(7272,t3_6,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5016)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(5016);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,1.0,0);
	//x6543
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(120),gxxhc},(double []) {1.0,1.0},(size_t *[]) {transarray[9],NULL},NULL,2),1,0,1);
	queueremoval(120);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2734
	leftlookupandpush(7138,t3_15,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(122),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3281
	leftlookupandpush(7079,t3_12,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(122),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4372
	leftlookupandpush(6488,t3_21,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(122),gxhwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(122);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x3204
	leftlookupandpush(7135,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(123),guxhw},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	queueremoval(123);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x1446
	leftlookupandpush(7132,t3_10,transarray[40],NULL,2,0);
	pushrhs(retrieveres(43),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2109
	leftlookupandpush(6903,t3_12,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(43)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6535
	leftlookupandpush(5058,t3_21,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(43)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(43);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1555
	leftlookupandpush(7137,t3_10,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2180
	leftlookupandpush(7334,t3_12,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x6605
	leftlookupandpush(7335,t3_21,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),gxhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(77);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x1363
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(2115),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4280
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2115),1,1,0);
	queueremoval(2115);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1371
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(2120),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4298
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(2120),1,1,0);
	queueremoval(2120);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x1394
	leftlookupandpush(6605,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2265),1,0,0);
	queueremoval(2265);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1395
	leftlookupandpush(7347,t3_10,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2266),1,0,0);
	queueremoval(2266);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1418
	leftlookupandpush(6618,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2284),1,0,0);
	queueremoval(2284);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1419
	leftlookupandpush(7349,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2285),1,0,0);
	queueremoval(2285);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1420
	leftlookupandpush(7350,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2286),1,0,0);
	queueremoval(2286);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1421
	leftlookupandpush(7351,t3_9,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2287),1,0,0);
	queueremoval(2287);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1447
	leftlookupandpush(7192,t3_10,transarray[39],NULL,2,0);
	pushrhs(retrieveres(2306),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2110
	leftlookupandpush(6904,t3_15,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(2306)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6536
	leftlookupandpush(5059,t3_27,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(2306)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2306);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1454
	leftlookupandpush(7196,t3_9,transarray[40],NULL,2,0);
	pushrhs(retrieveres(2308),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2114
	leftlookupandpush(6906,t3_11,transarray[49],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(2308)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x6539
	leftlookupandpush(5060,t3_20,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(2308)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2308);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x1455
	leftlookupandpush(7194,t3_9,transarray[39],NULL,2,0);
	pushrhs(retrieveres(2309),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2118
	leftlookupandpush(6908,t3_14,transarray[39],NULL,2,0);
	pushrhs(retrieveres(2309),0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6540
	leftlookupandpush(5061,t3_26,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(2309)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2309);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1477
	leftlookupandpush(6628,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2342),1,0,0);
	queueremoval(2342);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1478
	leftlookupandpush(7362,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2343),1,0,0);
	queueremoval(2343);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1479
	leftlookupandpush(7363,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2344),1,0,0);
	queueremoval(2344);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1480
	leftlookupandpush(7364,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2345),1,0,0);
	queueremoval(2345);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1481
	leftlookupandpush(7365,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2346),1,0,0);
	queueremoval(2346);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1482
	leftlookupandpush(7366,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2347),1,0,0);
	queueremoval(2347);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1483
	leftlookupandpush(7367,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2348),1,0,0);
	queueremoval(2348);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1484
	leftlookupandpush(7368,t3_1,transarray[12],NULL,3,0);
	pushrhs(retrieveres(2349),1,0,0);
	queueremoval(2349);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1501
	leftlookupandpush(7200,t3_1,transarray[40],NULL,2,0);
	pushrhs(retrieveres(2361),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2144
	leftlookupandpush(6919,t3_3,transarray[40],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(2361)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6564
	leftlookupandpush(5063,t3_19,transarray[42],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(2361)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2361);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x1502
	leftlookupandpush(7198,t3_1,transarray[39],NULL,2,0);
	pushrhs(retrieveres(2362),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2145
	leftlookupandpush(6920,t3_6,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(2362)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6565
	leftlookupandpush(5064,t3_25,transarray[39],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(2362)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2362);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1511
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5451
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2368)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2368);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1512
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2369)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5452
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2369)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2369);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1513
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2370)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5453
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2370)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2370);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1514
	pushlhs(t2_45,1,0,1);
	pushrhs(retrieveres(2371),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5454
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2371),1,1,0);
	queueremoval(2371);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1545
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2415)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5469
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2415)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2415);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1546
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2416)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5470
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2416)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2416);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1547
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2417)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5471
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2417)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2417);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1548
	pushlhs(t2_18,1,0,1);
	pushrhs(retrieveres(2418),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5472
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2418),1,1,0);
	queueremoval(2418);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x1556
	leftlookupandpush(7214,t3_10,transarray[43],NULL,2,0);
	pushrhs(retrieveres(2427),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2181
	leftlookupandpush(7080,t3_15,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2427),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6606
	leftlookupandpush(6782,t3_27,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2427),gahxwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2427);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1559
	leftlookupandpush(7218,t3_9,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2428)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2182
	leftlookupandpush(7082,t3_11,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2428),gxhuh},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6608
	leftlookupandpush(6784,t3_20,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2428),gxhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2428);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1560
	leftlookupandpush(7216,t3_9,transarray[43],NULL,2,0);
	pushrhs(retrieveres(2429),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2183
	leftlookupandpush(7083,t3_14,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2429),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6609
	leftlookupandpush(6785,t3_26,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2429),gahxuh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2429);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1571
	leftlookupandpush(7222,t3_1,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2433)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2193
	leftlookupandpush(7090,t3_3,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2433),gchwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6615
	leftlookupandpush(6788,t3_19,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2433),gchwh},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2433);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x1572
	leftlookupandpush(7220,t3_1,transarray[43],NULL,2,0);
	pushrhs(retrieveres(2434),0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x2194
	leftlookupandpush(7091,t3_6,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2434),gahcwh},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6617
	leftlookupandpush(6790,t3_25,transarray[43],NULL,2,0);
	pushrhs(retrieveres(2434),0,1,0);
	queueremoval(2434);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x2067
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(2443)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2647
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(2443)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4831
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuww,retrieveres(2443)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(2443);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2071
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(2445),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2648
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuw,retrieveres(2445)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4835
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(2445),1,1,0);
	queueremoval(2445);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x2075
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(2447),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2650
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(2447)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x4839
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(2447),1,1,0);
	queueremoval(2447);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x5402
	leftlookupandpush(7246,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(2524),1,0,0);
	queueremoval(2524);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5404
	leftlookupandpush(7416,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(2525),1,0,0);
	queueremoval(2525);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5406
	leftlookupandpush(7417,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(2526),1,0,0);
	queueremoval(2526);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x2184
	leftlookupandpush(7250,t3_9,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2588),gxhph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2731
	leftlookupandpush(7076,t3_20,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2588),gxhph},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x5479
	leftlookupandpush(7251,t3_14,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2588)},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),0,1,1);
	queueremoval(2588);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3777
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2706),1,1,0);
	queueremoval(2706);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3779
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2707),1,1,0);
	queueremoval(2707);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3781
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2708),1,1,0);
	queueremoval(2708);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3783
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2709),1,1,0);
	queueremoval(2709);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3785
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(2710),1,1,0);
	queueremoval(2710);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3776
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2712)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2712);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3778
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2713)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2713);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3780
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2714)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2714);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3782
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2715)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2715);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3784
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2716)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2716);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2717
	leftlookupandpush(7119,t3_3,transarray[42],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(2749)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4358
	leftlookupandpush(6781,t3_25,transarray[42],NULL,2,0);
	pushrhs(retrieveres(2749),0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x6599
	leftlookupandpush(5069,t3_1,transarray[42],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(2749)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2749);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x3803
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2753),1,1,0);
	queueremoval(2753);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3805
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2754),1,1,0);
	queueremoval(2754);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3807
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2755),1,1,0);
	queueremoval(2755);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3809
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2756),1,1,0);
	queueremoval(2756);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3811
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(2757),1,1,0);
	queueremoval(2757);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3802
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2759)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2759);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3804
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2760)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2760);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3806
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2761)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2761);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3808
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2762)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2762);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3810
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2763)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2763);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x2733
	leftlookupandpush(7215,t3_12,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2774),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3282
	leftlookupandpush(7393,t3_15,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2774),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4373
	leftlookupandpush(7394,t3_27,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2774),gahxwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2774);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2735
	leftlookupandpush(7217,t3_11,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2775),gahxuc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3284
	leftlookupandpush(7399,t3_14,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2775),gahxuc},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4376
	leftlookupandpush(7400,t3_26,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2775),gahxuc},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2775);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2736
	leftlookupandpush(7219,t3_14,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2776),gxhuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3283
	leftlookupandpush(7396,t3_11,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2776),gxhuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4375
	leftlookupandpush(7397,t3_20,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2776),gxhuc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2776);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2737
	leftlookupandpush(7239,t3_9,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2777),gahxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3814
	leftlookupandpush(7249,t3_14,transarray[47],NULL,2,0);
	pushrhs(retrieveres(2777),0,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x4908
	leftlookupandpush(7248,t3_26,transarray[47],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2777),gahxpc},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	queueremoval(2777);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x2741
	leftlookupandpush(7221,t3_3,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2781),gahcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3290
	leftlookupandpush(7405,t3_6,transarray[43],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2781),gahcwc},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x4384
	leftlookupandpush(7406,t3_25,transarray[43],NULL,2,0);
	pushrhs(retrieveres(2781),0,1,0);
	queueremoval(2781);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2742
	leftlookupandpush(7223,t3_6,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2782),gchwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3289
	leftlookupandpush(7402,t3_3,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2782),gchwc},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4383
	leftlookupandpush(7403,t3_19,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2782),gchwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2782);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x2744
	leftlookupandpush(7330,t3_3,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2784),ghhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x3292
	leftlookupandpush(7331,t3_6,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2784),ghhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x6622
	leftlookupandpush(7271,t3_1,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2784),ghhwh},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[23]},NULL,2),0,1,1);
	queueremoval(2784);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3203
	leftlookupandpush(7298,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2827),gauxhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2827);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3206
	leftlookupandpush(7299,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2828),gauxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2828);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3207
	leftlookupandpush(7300,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2829),guxhu},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	queueremoval(2829);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3209
	leftlookupandpush(7302,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2831),gauxhp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2831);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x6524
	leftlookupandpush(7229,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcw,retrieveres(2832)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(2832);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6525
	leftlookupandpush(7230,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwc,retrieveres(2842)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(2842);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6527
	leftlookupandpush(7231,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(2852)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(2852);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6528
	leftlookupandpush(7232,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuc,retrieveres(2862)},(double []) {1.0,-1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(2862);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6530
	leftlookupandpush(7233,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcp,retrieveres(2872)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(2872);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3235
	leftlookupandpush(7304,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2903),gauchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2903);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3236
	leftlookupandpush(7305,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2904),guchw},(double []) {1.0,-1.0},(size_t *[]) {transarray[5],transarray[33]},NULL,2),1,0,1);
	queueremoval(2904);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x6560
	leftlookupandpush(7236,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(2908)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(2908);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6561
	leftlookupandpush(7237,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(2918)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[5]},NULL,2),1,0,1);
	queueremoval(2918);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3258
	leftlookupandpush(7317,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2941),gauhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(2941);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x6592
	leftlookupandpush(7238,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(2946)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	queueremoval(2946);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3268
	leftlookupandpush(7121,t3_6,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(2955)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x4362
	leftlookupandpush(6780,t3_25,transarray[41],NULL,2,0);
	pushrhs(retrieveres(2955),0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x6600
	leftlookupandpush(5087,t3_1,transarray[41],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(2955)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(2955);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4854
	leftlookupandpush(7466,t2_47,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3117),gauxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(3117);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4855
	leftlookupandpush(7336,t2hat_16,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3118),gxuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(3118);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4857
	leftlookupandpush(7467,t2_46,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3120),gauxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(3120);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4858
	leftlookupandpush(7468,t2hat_15,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3121),gxuuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(3121);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4860
	leftlookupandpush(7469,t2_45,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3124),gauxcp},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(3124);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4872
	leftlookupandpush(7475,t2_38,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3153),gauccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(3153);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4873
	leftlookupandpush(7476,t2hat_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3154),gcuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(3154);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x4891
	leftlookupandpush(7479,t2_15,transarray[5],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3183),gauhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(3183);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x8462
	leftlookupandpush(7257,t3_9,transarray[49],NULL,2,0);
	pushrhs(retrieveres(4418),2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x9416
	leftlookupandpush(7254,t3_20,transarray[49],NULL,2,0);
	pushrhs(retrieveres(4418),2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),permarray[16],(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x11748
	leftlookupandpush(7256,t3_26,transarray[49],NULL,2,0);
	pushrhs(retrieveres(4418),2,1,0);
	queueremoval(4418);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x8559
	leftlookupandpush(7084,t3_9,transarray[51],NULL,2,0);
	pushrhs(retrieveres(4662),2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x9471
	leftlookupandpush(7126,t3_20,transarray[51],NULL,2,0);
	pushrhs(retrieveres(4662),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[17],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x10364
	pushlhs(arraytranspose(t3_11,transarray[51],redarray[2]),1,1,0);
	pushrhs(retrieveres(4662),2,1,0);
	queueremoval(4662);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,c,s},5),permarray[3],(size_t []) {s,u,u,s,c,s},redarray[2],6,1.0,0);
	//x8560
	leftlookupandpush(7419,t3_9,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4663)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x9473
	leftlookupandpush(7420,t3_20,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4663)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[17],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x13364
	leftlookupandpush(7421,t3_14,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4663)},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),2,1,1);
	queueremoval(4663);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x8566
	leftlookupandpush(7454,t3_9,transarray[47],NULL,2,0);
	pushrhs(retrieveres(4671),2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x11832
	leftlookupandpush(7456,t3_26,transarray[47],NULL,2,0);
	pushrhs(retrieveres(4671),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x13367
	leftlookupandpush(7455,t3_14,transarray[47],NULL,2,0);
	pushrhs(retrieveres(4671),2,1,0);
	queueremoval(4671);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x6523
	leftlookupandpush(6422,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwc,retrieveres(119)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(119);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2081
	leftlookupandpush(7504,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(107),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2657
	leftlookupandpush(7136,t2_51,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(107),gxuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(107);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2084
	leftlookupandpush(6225,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2495),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2660
	leftlookupandpush(7301,t2_48,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2495),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2495);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2087
	leftlookupandpush(6189,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2504),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2663
	leftlookupandpush(7303,t2_45,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2504),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2504);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2133
	leftlookupandpush(6338,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2546),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2689
	leftlookupandpush(7306,t2_38,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2546),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2546);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2166
	leftlookupandpush(6309,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2574),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2711
	leftlookupandpush(7319,t2_11,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2574),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(2574);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x6526
	leftlookupandpush(7507,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuc,retrieveres(2672)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2672);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6529
	leftlookupandpush(7509,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpc,retrieveres(2679)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2679);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6559
	leftlookupandpush(7511,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwc,retrieveres(2698)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2698);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3775
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2705)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x6569
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2705)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2705);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3774
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2711)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x6568
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2711)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2711);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6591
	leftlookupandpush(7513,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwc,retrieveres(2738)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[8]},NULL,2),1,0,1);
	queueremoval(2738);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4346
	leftlookupandpush(7062,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(2744),1,0,0);
	queueremoval(2744);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4348
	leftlookupandpush(7523,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(2745),1,0,0);
	queueremoval(2745);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4350
	leftlookupandpush(7524,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(2746),1,0,0);
	queueremoval(2746);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4352
	leftlookupandpush(7525,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(2747),1,0,0);
	queueremoval(2747);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4354
	leftlookupandpush(7526,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(2748),1,0,0);
	queueremoval(2748);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3801
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2752)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x6602
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2752)},(double []) {1.0},(size_t *[]) {transarray[9]},NULL,1),1,0,1);
	queueremoval(2752);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3800
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2758)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x6601
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2758)},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	queueremoval(2758);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8383
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcw,retrieveres(3927)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[11]},NULL,2),2,1,1);
	queueremoval(3927);
	pushres(initializeanything((size_t []) {s,s,s,u,s,c},6),NULL,(size_t []) {s,s,s,u,s,c},NULL,6,1.0,0);
	//x8384
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucw,retrieveres(3928)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(3928);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x8395
	leftlookupandpush(5506,t3_1,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4013)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x9392
	leftlookupandpush(4779,t3_19,transarray[13],redarray[2],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4013)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[3],(size_t []) {s,c,c,s,s,u},redarray[2],6,1.0,0);
	//x11709
	leftlookupandpush(5339,t3_25,transarray[13],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4013)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(4013);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x8396
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4014)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x9393
	leftlookupandpush(6282,t3_19,transarray[31],redarray[2],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4014)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[3],(size_t []) {s,c,c,s,s,u},redarray[2],6,1.0,0);
	//x11710
	pushlhs(t3_25,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(4014)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(4014);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x8417
	leftlookupandpush(6287,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4148),gxuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(4148);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x8431
	leftlookupandpush(7540,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4261),gaxuhc},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[7]},NULL,2),0,0,1);
	queueremoval(4261);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x13272
	leftlookupandpush(7418,t3_14,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4402)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	queueremoval(4402);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x13274
	leftlookupandpush(7542,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(4403),1,1,0);
	queueremoval(4403);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13276
	leftlookupandpush(7543,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(4404),1,1,0);
	queueremoval(4404);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13278
	leftlookupandpush(7544,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(4405),1,1,0);
	queueremoval(4405);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13280
	leftlookupandpush(7545,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(4406),1,1,0);
	queueremoval(4406);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13284
	leftlookupandpush(7546,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(4409),1,1,0);
	queueremoval(4409);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13286
	leftlookupandpush(7547,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(4410),1,1,0);
	queueremoval(4410);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x13288
	leftlookupandpush(7548,t3_14,transarray[50],NULL,3,0);
	pushrhs(retrieveres(4411),1,1,0);
	queueremoval(4411);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x8525
	leftlookupandpush(7059,t3_1,transarray[37],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4587),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x9450
	leftlookupandpush(4758,t3_19,transarray[37],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4587),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),1,1,1);
	queueremoval(4587);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[1],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x8531
	leftlookupandpush(7063,t3_1,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4610),gauhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x11797
	leftlookupandpush(7527,t3_25,transarray[34],NULL,3,0);
	pushrhs(retrieveres(4610),1,1,0);
	queueremoval(4610);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x9410
	leftlookupandpush(6490,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcw,retrieveres(4714)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[0],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x11743
	leftlookupandpush(6489,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4714),gauxcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(4714);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x9411
	leftlookupandpush(7555,t3_27,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwc,retrieveres(4715)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[2],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x11742
	leftlookupandpush(7554,t3_21,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4715),gxuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(4715);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x9412
	leftlookupandpush(6900,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcu,retrieveres(4716)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[0],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x11745
	leftlookupandpush(6901,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4716),gauxcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(4716);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x9413
	leftlookupandpush(7559,t3_26,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuc,retrieveres(4717)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[2],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x11744
	leftlookupandpush(7558,t3_20,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4717),gxuuc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(4717);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x9430
	leftlookupandpush(6917,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauccw,retrieveres(4731)},(double []) {-1.0,1.0},(size_t *[]) {transarray[5],transarray[35]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[0],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x11767
	leftlookupandpush(6918,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4731),gauccw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(4731);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x9431
	leftlookupandpush(7563,t3_25,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwc,retrieveres(4732)},(double []) {1.0,1.0},(size_t *[]) {transarray[7],transarray[33]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[2],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x11766
	leftlookupandpush(7562,t3_19,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4732),gcuwc},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[3]},NULL,2),1,0,1);
	queueremoval(4732);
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
	leftlookupandpush(3964,t2_74,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x135
	leftlookupandpush(3965,t2hat_21,transarray[10],NULL,0,0);
	pushrhs(gaxxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x139
	pushlhs(arraytranspose(t3_23,transarray[99],NULL),1,1,0);
	pushrhs(gaxxpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x140
	pushlhs(arraytranspose(t3_31,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x141
	pushlhs(arraytranspose(t3_22,transarray[99],NULL),1,1,0);
	pushrhs(gaxxpu,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x142
	pushlhs(arraytranspose(t3_30,transarray[134],NULL),1,1,0);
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
	leftlookupandpush(3970,t2_47,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x155
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x156
	leftlookupandpush(3972,t2hat_16,transarray[10],NULL,0,0);
	pushrhs(gacxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x162
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x163
	leftlookupandpush(7163,t2_45,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x164
	pushlhs(arraytranspose(t3_21,transarray[99],NULL),1,1,0);
	pushrhs(gacxpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x165
	pushlhs(arraytranspose(t3_27,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x166
	pushlhs(arraytranspose(t3_29,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x167
	pushlhs(arraytranspose(t3_20,transarray[99],NULL),1,1,0);
	pushrhs(gacxpu,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x168
	pushlhs(arraytranspose(t3_26,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x169
	pushlhs(arraytranspose(t3_28,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x170
	leftlookupandpush(3978,t2_38,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x171
	leftlookupandpush(3979,t2hat_11,transarray[10],NULL,0,0);
	pushrhs(gaccwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x172
	pushlhs(arraytranspose(t3_19,transarray[99],NULL),1,1,0);
	pushrhs(gaccpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x173
	pushlhs(arraytranspose(t3_25,transarray[134],NULL),1,1,0);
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
	leftlookupandpush(4305,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x178
	pushlhs(t2_5,0,0,0);
	pushrhs(gphuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x179
	leftlookupandpush(4307,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x180
	pushlhs(t2_2,0,0,0);
	pushrhs(gphpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x181
	leftlookupandpush(3981,t2_20,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x182
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x183
	leftlookupandpush(3983,t2hat_6,transarray[10],NULL,0,0);
	pushrhs(gahxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x189
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxph,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x190
	leftlookupandpush(7173,t2_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x191
	pushlhs(arraytranspose(t3_13,transarray[99],NULL),1,1,0);
	pushrhs(gahxww,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x192
	pushlhs(arraytranspose(t3_17,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x193
	pushlhs(arraytranspose(t3_12,transarray[99],NULL),1,1,0);
	pushrhs(gahxuw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x194
	pushlhs(arraytranspose(t3_15,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x195
	pushlhs(arraytranspose(t3_16,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x196
	pushlhs(arraytranspose(t3_11,transarray[99],NULL),1,1,0);
	pushrhs(gahxuu,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x197
	pushlhs(arraytranspose(t3_14,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x198
	pushlhs(arraytranspose(t3_10,transarray[99],NULL),1,1,0);
	pushrhs(gahxpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x199
	pushlhs(arraytranspose(t3_10,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x200
	pushlhs(arraytranspose(t3_9,transarray[99],NULL),1,1,0);
	pushrhs(gahxpu,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x201
	pushlhs(arraytranspose(t3_9,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x202
	leftlookupandpush(3989,t2_11,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x203
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x204
	leftlookupandpush(3991,t2hat_1,transarray[10],NULL,0,0);
	pushrhs(gahcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x205
	pushlhs(arraytranspose(t3_4,transarray[99],NULL),1,1,0);
	pushrhs(gahcww,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,0.5,0);
	//x206
	pushlhs(arraytranspose(t3_8,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x207
	pushlhs(arraytranspose(t3_3,transarray[99],NULL),1,1,0);
	pushrhs(gahcuw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x208
	pushlhs(arraytranspose(t3_6,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x209
	pushlhs(arraytranspose(t3_7,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x210
	pushlhs(arraytranspose(t3_1,transarray[99],NULL),1,1,0);
	pushrhs(gahcpw,3,0,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x211
	pushlhs(arraytranspose(t3_1,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x212
	leftlookupandpush(3992,t2_2,transarray[10],NULL,0,0);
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
	pushlhs(arraytranspose(t3_30,transarray[135],NULL),1,1,0);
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
	leftlookupandpush(7156,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x385
	pushlhs(arraytranspose(t3_26,transarray[135],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x386
	pushlhs(arraytranspose(t3_28,transarray[135],NULL),1,1,0);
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
	leftlookupandpush(7615,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x393
	pushlhs(t2_5,0,0,0);
	pushrhs(guhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x394
	leftlookupandpush(7617,t2_2,transarray[2],NULL,0,0);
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
	leftlookupandpush(7166,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x407
	pushlhs(arraytranspose(t3_12,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x408
	pushlhs(arraytranspose(t3_15,transarray[99],NULL),1,1,0);
	pushrhs(gahxpw,3,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x409
	pushlhs(arraytranspose(t3_16,transarray[135],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x410
	pushlhs(arraytranspose(t3_11,transarray[135],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x411
	pushlhs(arraytranspose(t3_14,transarray[99],NULL),1,1,0);
	pushrhs(gahxpu,3,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x412
	pushlhs(arraytranspose(t3_14,transarray[135],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x413
	pushlhs(arraytranspose(t3_9,transarray[135],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x417
	pushlhs(arraytranspose(t3_3,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x418
	pushlhs(arraytranspose(t3_6,transarray[99],NULL),1,1,0);
	pushrhs(gahcpw,3,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x419
	pushlhs(arraytranspose(t3_7,transarray[135],NULL),1,1,0);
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
	leftlookupandpush(7583,t2_74,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x564
	leftlookupandpush(7584,t2hat_21,transarray[10],NULL,0,0);
	pushrhs(gaxxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x565
	leftlookupandpush(7151,t2_73,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x566
	leftlookupandpush(7153,t2hat_20,transarray[10],NULL,0,0);
	pushrhs(gaxxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x567
	leftlookupandpush(6511,t2_72,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x568
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccw,gapccw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x573
	leftlookupandpush(6875,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x574
	pushlhs(t2_41,0,0,0);
	pushrhs(gpcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x578
	leftlookupandpush(6878,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x579
	pushlhs(t2_38,0,0,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x583
	leftlookupandpush(7598,t2_47,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x584
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x585
	leftlookupandpush(7600,t2hat_16,transarray[10],NULL,0,0);
	pushrhs(gacxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x586
	leftlookupandpush(7155,t2_46,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x587
	pushlhs(t2_48,2,0,1);
	pushrhs(gcxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x588
	leftlookupandpush(7159,t2hat_15,transarray[10],NULL,0,0);
	pushrhs(gacxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x589
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x590
	leftlookupandpush(7602,t2_45,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x591
	leftlookupandpush(7609,t2_38,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x592
	leftlookupandpush(7610,t2hat_11,transarray[10],NULL,0,0);
	pushrhs(gaccwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,0.5,0);
	//x593
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,gaphcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x604
	leftlookupandpush(7619,t2_20,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x605
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x606
	leftlookupandpush(7621,t2hat_6,transarray[10],NULL,0,0);
	pushrhs(gahxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x607
	leftlookupandpush(7165,t2_19,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x608
	pushlhs(t2_21,2,0,1);
	pushrhs(ghxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x609
	leftlookupandpush(7169,t2hat_5,transarray[10],NULL,0,0);
	pushrhs(gahxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x610
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxpc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x611
	leftlookupandpush(7623,t2_18,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x612
	pushlhs(arraytranspose(t3_21,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x613
	pushlhs(arraytranspose(t3_27,transarray[99],NULL),1,1,0);
	pushrhs(gahxpw,3,0,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x614
	pushlhs(arraytranspose(t3_29,transarray[136],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x615
	pushlhs(arraytranspose(t3_20,transarray[134],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x616
	pushlhs(arraytranspose(t3_26,transarray[99],NULL),1,1,0);
	pushrhs(gahxpu,3,0,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x617
	pushlhs(arraytranspose(t3_28,transarray[136],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x618
	leftlookupandpush(7635,t2_11,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x619
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x620
	leftlookupandpush(7637,t2hat_1,transarray[10],NULL,0,0);
	pushrhs(gahcwc,2,0,0);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x621
	pushlhs(arraytranspose(t3_19,transarray[136],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x622
	pushlhs(arraytranspose(t3_25,transarray[99],NULL),1,1,0);
	pushrhs(gahcpw,3,0,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x623
	pushlhs(arraytranspose(t3_25,transarray[136],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x624
	leftlookupandpush(7645,t2_2,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,-1.0,0);
	//x625
	pushlhs(arraytranspose(t3_8,transarray[136],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x626
	pushlhs(arraytranspose(t3_6,transarray[136],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x627
	pushlhs(arraytranspose(t3_7,transarray[136],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,-1.0,0);
	//x628
	pushlhs(arraytranspose(t3_1,transarray[136],NULL),1,1,0);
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
	leftlookupandpush(7704,t2_41,transarray[2],NULL,0,0);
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
	leftlookupandpush(7706,t2_38,transarray[2],NULL,0,0);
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
	leftlookupandpush(7674,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x810
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcw,gauhcw},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x813
	leftlookupandpush(6880,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x814
	leftlookupandpush(6881,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(gauhww,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-0.5,0);
	//x815
	leftlookupandpush(6882,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x816
	leftlookupandpush(6883,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x817
	leftlookupandpush(6884,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(gauhuw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x818
	leftlookupandpush(6885,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x819
	leftlookupandpush(6886,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x820
	leftlookupandpush(6887,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(gauhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x826
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuc,2,0,0);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x827
	leftlookupandpush(7684,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,-1.0,0);
	//x832
	pushlhs(arraytranspose(t3_20,transarray[135],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x833
	pushlhs(arraytranspose(t3_28,transarray[137],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x838
	pushlhs(arraytranspose(t3_3,transarray[136],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,-1.0,0);
	//x839
	pushlhs(arraytranspose(t3_7,transarray[137],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),3,0,1);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1352
	pushlhs(t1_2,0,0,0);
	pushrhs(gpphw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1356
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1357
	pushlhs(t2_5,1,0,0);
	pushrhs(gppuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1364
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1365
	pushlhs(t2_2,1,0,0);
	pushrhs(gpppw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1392
	leftlookupandpush(7348,t3_10,transarray[12],NULL,3,0);
	pushrhs(fxw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1393
	leftlookupandpush(7792,t3_10,transarray[12],NULL,3,0);
	pushrhs(fxw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1416
	leftlookupandpush(7352,t3_9,transarray[12],NULL,3,0);
	pushrhs(fxu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1417
	leftlookupandpush(7794,t3_9,transarray[12],NULL,3,0);
	pushrhs(fxu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1444
	leftlookupandpush(7337,t3_10,transarray[40],NULL,2,0);
	pushrhs(gpxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1445
	leftlookupandpush(7353,t3_10,transarray[39],NULL,2,0);
	pushrhs(gapxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1448
	leftlookupandpush(7797,t3_10,transarray[39],NULL,2,0);
	pushrhs(gapxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1449
	leftlookupandpush(7796,t3_10,transarray[40],NULL,2,0);
	pushrhs(gpxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1452
	leftlookupandpush(7356,t3_9,transarray[40],NULL,2,0);
	pushrhs(gpxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1453
	leftlookupandpush(7359,t3_9,transarray[39],NULL,2,0);
	pushrhs(gapxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1456
	leftlookupandpush(7801,t3_9,transarray[39],NULL,2,0);
	pushrhs(gapxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1457
	leftlookupandpush(7800,t3_9,transarray[40],NULL,2,0);
	pushrhs(gpxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1475
	leftlookupandpush(7369,t3_1,transarray[12],NULL,3,0);
	pushrhs(fcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1476
	leftlookupandpush(7804,t3_1,transarray[12],NULL,3,0);
	pushrhs(fcw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1499
	leftlookupandpush(7370,t3_1,transarray[40],NULL,2,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1500
	leftlookupandpush(7373,t3_1,transarray[39],NULL,2,0);
	pushrhs(gapcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1503
	leftlookupandpush(7807,t3_1,transarray[39],NULL,2,0);
	pushrhs(gapcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1504
	leftlookupandpush(7806,t3_1,transarray[40],NULL,2,0);
	pushrhs(gpcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1519
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1520
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxhh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1553
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1554
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxhh,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1557
	leftlookupandpush(7340,t3_10,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1558
	leftlookupandpush(7392,t3_10,transarray[43],NULL,2,0);
	pushrhs(gahxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1561
	leftlookupandpush(7395,t3_9,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1562
	leftlookupandpush(7398,t3_9,transarray[43],NULL,2,0);
	pushrhs(gahxuh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1565
	leftlookupandpush(7815,t3_10,transarray[43],NULL,2,0);
	pushrhs(gahxwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1566
	leftlookupandpush(7814,t3_10,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1569
	leftlookupandpush(7817,t3_9,transarray[43],NULL,2,0);
	pushrhs(gahxuh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1570
	leftlookupandpush(7816,t3_9,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1573
	leftlookupandpush(7401,t3_1,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x1574
	leftlookupandpush(7404,t3_1,transarray[43],NULL,2,0);
	pushrhs(gahcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1577
	leftlookupandpush(7823,t3_1,transarray[43],NULL,2,0);
	pushrhs(gahcwh,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x1578
	leftlookupandpush(7822,t3_1,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x2064
	pushlhs(t1_2,0,0,0);
	pushrhs(guphw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x2068
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2069
	pushlhs(t2_5,1,0,0);
	pushrhs(gpuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2072
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2073
	pushlhs(t2_2,1,0,0);
	pushrhs(gpupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2099
	leftlookupandpush(6606,t3_13,transarray[39],NULL,2,0);
	pushrhs(gauxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x2100
	leftlookupandpush(6492,t3_17,transarray[40],NULL,2,0);
	pushrhs(guxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2103
	leftlookupandpush(6620,t3_12,transarray[39],NULL,2,0);
	pushrhs(gauxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2104
	leftlookupandpush(6494,t3_15,transarray[40],NULL,2,0);
	pushrhs(guxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2105
	leftlookupandpush(6482,t3_16,transarray[40],NULL,2,0);
	pushrhs(guxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2106
	leftlookupandpush(6623,t3_11,transarray[39],NULL,2,0);
	pushrhs(gauxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x2107
	leftlookupandpush(6624,t3_14,transarray[40],NULL,2,0);
	pushrhs(guxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2112
	leftlookupandpush(7798,t3_10,transarray[39],NULL,2,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2113
	leftlookupandpush(7799,t3_10,transarray[40],NULL,2,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2115
	leftlookupandpush(6907,t3_14,transarray[49],NULL,2,0);
	pushrhs(gpxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x2116
	leftlookupandpush(7360,t3_14,transarray[39],NULL,2,0);
	pushrhs(gapxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x2119
	leftlookupandpush(7802,t3_9,transarray[39],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2120
	leftlookupandpush(7803,t3_9,transarray[40],NULL,2,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2139
	leftlookupandpush(6629,t3_4,transarray[39],NULL,2,0);
	pushrhs(gaucww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,0.5,0);
	//x2140
	leftlookupandpush(6483,t3_8,transarray[40],NULL,2,0);
	pushrhs(gucww,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2141
	leftlookupandpush(6633,t3_3,transarray[39],NULL,2,0);
	pushrhs(gaucuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2142
	leftlookupandpush(6634,t3_6,transarray[40],NULL,2,0);
	pushrhs(gucuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2143
	leftlookupandpush(6635,t3_7,transarray[40],NULL,2,0);
	pushrhs(gucwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2147
	leftlookupandpush(7808,t3_1,transarray[39],NULL,2,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2148
	leftlookupandpush(7809,t3_1,transarray[40],NULL,2,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2644
	pushlhs(t1_2,0,0,0);
	pushrhs(gupcw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x2666
	leftlookupandpush(7470,t2_20,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2667
	leftlookupandpush(7471,t2hat_6,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2669
	leftlookupandpush(7472,t2_19,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2670
	leftlookupandpush(7473,t2hat_5,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2672
	leftlookupandpush(7474,t2_18,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2674
	leftlookupandpush(7193,t3_21,transarray[39],NULL,2,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2675
	leftlookupandpush(7133,t3_27,transarray[40],NULL,2,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2676
	leftlookupandpush(7195,t3_20,transarray[39],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x2677
	leftlookupandpush(7197,t3_26,transarray[40],NULL,2,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2691
	leftlookupandpush(7477,t2_11,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauccw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2692
	leftlookupandpush(7478,t2hat_1,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2693
	leftlookupandpush(7199,t3_19,transarray[41],NULL,2,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2694
	leftlookupandpush(7201,t3_25,transarray[40],NULL,2,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x2713
	leftlookupandpush(7480,t2_2,transarray[7],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x2715
	leftlookupandpush(6471,t3_4,transarray[41],NULL,2,0);
	pushrhs(gauhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-0.5,0);
	//x2716
	leftlookupandpush(6890,t3_3,transarray[41],NULL,2,0);
	pushrhs(gauhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x2719
	leftlookupandpush(7483,t3_1,transarray[41],NULL,2,0);
	pushrhs(gauhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x3192
	pushlhs(t1_2,0,0,0);
	pushrhs(gpucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x3212
	leftlookupandpush(7505,t2_24,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3215
	leftlookupandpush(7515,t2_21,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxuc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3218
	leftlookupandpush(7516,t2_18,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3222
	leftlookupandpush(7339,t3_21,transarray[40],NULL,2,0);
	pushrhs(guxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3223
	leftlookupandpush(7355,t3_27,transarray[39],NULL,2,0);
	pushrhs(gauxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3224
	leftlookupandpush(7358,t3_20,transarray[40],NULL,2,0);
	pushrhs(guxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3225
	leftlookupandpush(7361,t3_26,transarray[39],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3238
	leftlookupandpush(7517,t2_15,transarray[6],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3241
	leftlookupandpush(7372,t3_19,transarray[42],NULL,2,0);
	pushrhs(gucpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x3242
	leftlookupandpush(7375,t3_25,transarray[39],NULL,2,0);
	pushrhs(gaucpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3261
	leftlookupandpush(7522,t2_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwc},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x3264
	leftlookupandpush(6466,t3_8,transarray[42],NULL,2,0);
	pushrhs(guhww,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x3265
	leftlookupandpush(6888,t3_6,transarray[42],NULL,2,0);
	pushrhs(guhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x3266
	leftlookupandpush(6889,t3_7,transarray[42],NULL,2,0);
	pushrhs(guhwu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x3267
	leftlookupandpush(7434,t3_1,transarray[42],NULL,2,0);
	pushrhs(guhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x3731
	pushlhs(t1_2,0,0,0);
	pushrhs(guucw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x3734
	pushlhs(t2_17,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3735
	pushlhs(t2_14,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3736
	pushlhs(t2_16,1,0,0);
	pushrhs(guuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3737
	pushlhs(t2_11,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3738
	pushlhs(t2_15,1,0,0);
	pushrhs(guuwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x3786
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3787
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxhc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3812
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3813
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxhc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x3816
	leftlookupandpush(7503,t3_14,transarray[47],NULL,2,0);
	pushrhs(gahxpc,2,0,0);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,-1.0,0);
	//x3817
	leftlookupandpush(7500,t3_14,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,u,c},4),NULL,(size_t []) {s,u,u,c},NULL,4,1.0,0);
	//x4273
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4274
	pushlhs(t2_41,1,0,0);
	pushrhs(gppuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4291
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4292
	pushlhs(t2_38,1,0,0);
	pushrhs(gpppw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4310
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x4329
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4336
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4337
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4344
	leftlookupandpush(7553,t3_25,transarray[34],NULL,3,0);
	pushrhs(fhw,1,0,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x4345
	leftlookupandpush(7905,t3_25,transarray[34],NULL,3,0);
	pushrhs(fhw,1,0,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x4356
	leftlookupandpush(7433,t3_25,transarray[42],NULL,2,0);
	pushrhs(gphpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x4357
	leftlookupandpush(7482,t3_25,transarray[41],NULL,2,0);
	pushrhs(gaphpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x4360
	leftlookupandpush(7908,t3_25,transarray[41],NULL,2,0);
	pushrhs(gaphpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x4361
	leftlookupandpush(7907,t3_25,transarray[42],NULL,2,0);
	pushrhs(gphpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x4364
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4365
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxcc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x4381
	leftlookupandpush(6892,t3_25,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4382
	leftlookupandpush(7459,t3_25,transarray[43],NULL,2,0);
	pushrhs(gahcwc,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4386
	leftlookupandpush(7914,t3_25,transarray[43],NULL,2,0);
	pushrhs(gahcwc,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4387
	leftlookupandpush(7913,t3_25,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x4832
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4833
	pushlhs(t2_41,1,0,0);
	pushrhs(gpuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4836
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4837
	pushlhs(t2_38,1,0,0);
	pushrhs(gpupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x4841
	pushlhs(t1_6,0,0,1);
	pushrhs(gxucc,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,-1.0,0);
	//x4893
	leftlookupandpush(7909,t3_25,transarray[41],NULL,2,0);
	pushrhs(gauhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x4894
	leftlookupandpush(7910,t3_25,transarray[42],NULL,2,0);
	pushrhs(guhpw,0,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x5370
	pushlhs(t1_2,0,0,0);
	pushrhs(guuhw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5373
	pushlhs(t2_8,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5374
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5375
	pushlhs(t2_5,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5376
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5377
	pushlhs(t2_2,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5400
	leftlookupandpush(7549,t3_14,transarray[50],NULL,3,0);
	pushrhs(fxp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x5401
	leftlookupandpush(7930,t3_14,transarray[50],NULL,3,0);
	pushrhs(fxp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x5423
	leftlookupandpush(7840,t3_14,transarray[49],NULL,2,0);
	pushrhs(guxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x5424
	leftlookupandpush(7841,t3_14,transarray[39],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5428
	leftlookupandpush(7933,t3_14,transarray[39],NULL,2,0);
	pushrhs(gauxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5429
	leftlookupandpush(7932,t3_14,transarray[49],NULL,2,0);
	pushrhs(guxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x5459
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5460
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxhh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5477
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5478
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxhh,1,0,0);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5481
	leftlookupandpush(7896,t3_14,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5482
	leftlookupandpush(7895,t3_14,transarray[47],NULL,2,0);
	pushrhs(gahxph,2,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x5485
	leftlookupandpush(7941,t3_14,transarray[47],NULL,2,0);
	pushrhs(gahxph,2,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x5486
	leftlookupandpush(7940,t3_14,transarray[48],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhph},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x5933
	pushlhs(t1_5,0,0,0);
	pushrhs(guucw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x5936
	pushlhs(t2_44,1,0,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x5937
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x5938
	pushlhs(t2_41,1,0,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x5939
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x5940
	pushlhs(t2_38,1,0,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x5982
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x5983
	pushlhs(t2_49,1,0,1);
	pushrhs(gcxcc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x6002
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x6003
	pushlhs(t2_22,1,0,1);
	pushrhs(ghxcc,1,0,0);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x6489
	pushlhs(t1_2,0,0,0);
	pushrhs(gppcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6544
	leftlookupandpush(6459,t3_23,transarray[43],NULL,2,0);
	pushrhs(gaxxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,0.5,0);
	//x6545
	leftlookupandpush(6491,t3_31,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6546
	leftlookupandpush(6460,t3_22,transarray[43],NULL,2,0);
	pushrhs(gaxxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,0.5,0);
	//x6547
	leftlookupandpush(6487,t3_30,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6570
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxchc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6571
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxhc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6572
	leftlookupandpush(6640,t3_21,transarray[43],NULL,2,0);
	pushrhs(gacxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6573
	leftlookupandpush(6495,t3_27,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6574
	leftlookupandpush(6464,t3_29,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6575
	leftlookupandpush(6641,t3_20,transarray[43],NULL,2,0);
	pushrhs(gacxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6576
	leftlookupandpush(6642,t3_26,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6577
	leftlookupandpush(6643,t3_28,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6578
	leftlookupandpush(6646,t3_19,transarray[43],NULL,2,0);
	pushrhs(gaccwc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,0.5,0);
	//x6579
	leftlookupandpush(6647,t3_25,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gccwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6603
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhhc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6604
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxhc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6611
	leftlookupandpush(7818,t3_10,transarray[43],NULL,2,0);
	pushrhs(gahxwc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6612
	leftlookupandpush(7819,t3_10,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6613
	leftlookupandpush(7820,t3_9,transarray[43],NULL,2,0);
	pushrhs(gahxuc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6614
	leftlookupandpush(7821,t3_9,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x6618
	leftlookupandpush(7916,t3_25,transarray[45],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwh},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6619
	leftlookupandpush(7915,t3_25,transarray[43],NULL,2,0);
	pushrhs(gahcwh,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6620
	leftlookupandpush(7824,t3_1,transarray[43],NULL,2,0);
	pushrhs(gahcwc,2,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6621
	leftlookupandpush(7825,t3_1,transarray[44],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x8447
	leftlookupandpush(7793,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x8448
	leftlookupandpush(7979,t3_10,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x8452
	leftlookupandpush(7795,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxcu},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x8453
	leftlookupandpush(7981,t3_9,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x8490
	leftlookupandpush(7805,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauccw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x8491
	leftlookupandpush(7983,t3_1,transarray[12],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x9405
	leftlookupandpush(7541,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaxucc},(double []) {1.0},(size_t *[]) {NULL},redarray[3],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,nchoosek(c,2)},5),permarray[6],(size_t []) {s,s,s,u,c,c},redarray[4],6,-1.0,0);
	//x10307
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauucw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),c},5),permarray[9],(size_t []) {s,s,s,u,u,c},redarray[6],6,-1.0,0);
	//x10309
	pushlhs(t3_4,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuww},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,nchoosek(u,2)},5),permarray[6],(size_t []) {s,s,c,s,u,u},redarray[4],6,0.5,0);
	//x10310
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,nchoosek(u,2)},5),permarray[6],(size_t []) {s,s,c,s,u,u},redarray[4],6,1.0,0);
	//x10313
	pushlhs(t3_1,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,nchoosek(u,2)},5),permarray[6],(size_t []) {s,s,c,s,u,u},redarray[4],6,1.0,0);
	//x11723
	leftlookupandpush(7985,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxucc,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x11799
	leftlookupandpush(7906,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhhw},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x11800
	leftlookupandpush(7991,t3_25,transarray[34],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwh},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x13204
	pushlhs(t2_2,2,0,0);
	pushrhs(guucw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,c},6),NULL,(size_t []) {s,s,s,u,u,c},NULL,6,1.0,0);
	//x13208
	leftlookupandpush(6473,t3_8,transarray[13],NULL,3,0);
	pushrhs(guuww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x13209
	leftlookupandpush(6895,t3_6,transarray[13],NULL,3,0);
	pushrhs(guuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x13210
	leftlookupandpush(6896,t3_7,transarray[13],NULL,3,0);
	pushrhs(guuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x13213
	leftlookupandpush(7534,t3_1,transarray[13],NULL,3,0);
	pushrhs(guupw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,u},6),NULL,(size_t []) {s,s,c,s,u,u},NULL,6,1.0,0);
	//x13270
	leftlookupandpush(7931,t3_14,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcp},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x13271
	leftlookupandpush(7998,t3_14,transarray[50],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxppc},(double []) {1.0},(size_t *[]) {transarray[7]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	runbatch();
}
