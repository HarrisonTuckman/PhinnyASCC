#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual11(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x45570
	leftlookupandpush(10967,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7526)},(double []) {1.0},(size_t *[]) {transarray[64]},NULL,1),1,0,1);
	queueremoval(7526);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45571
	leftlookupandpush(10968,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(retrieveres(7527),3,1,0);
	queueremoval(7527);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45572
	leftlookupandpush(10969,t2_41,transarray[14],NULL,1,0);
	pushrhs(retrieveres(7528),3,1,0);
	queueremoval(7528);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x45712
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7552)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(7552);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x5450
	leftlookupandpush(10595,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(127),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x7413
	leftlookupandpush(10807,t2_38,transarray[14],NULL,1,0);
	pushrhs(retrieveres(127),1,1,0);
	queueremoval(127);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x3605
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(162),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13514
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(162),1,1,0);
	queueremoval(162);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3607
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(164),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13516
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(164),1,1,0);
	queueremoval(164);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x10991
	leftlookupandpush(10664,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(246)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19007
	leftlookupandpush(10671,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(246)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(246);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x13582
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(261)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x21245
	leftlookupandpush(10748,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(261)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(261);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x15239
	leftlookupandpush(10610,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(301),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x19316
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(301)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(301);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x15240
	leftlookupandpush(10589,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(302),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x19322
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(302)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(302);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x40179
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(588)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(588);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x40181
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(589)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(589);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x27006
	pushlhs(t3_4,3,0,0);
	pushrhs(retrieveres(609),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-0.5,0);
	//x31062
	leftlookupandpush(10853,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(609),1,1,0);
	queueremoval(609);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-0.5,0);
	//x27031
	leftlookupandpush(10527,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(634)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,-1.0,0);
	//x34470
	leftlookupandpush(10599,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(634)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(634);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x34469
	leftlookupandpush(10762,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(637)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(637);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27484
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(652),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x44901
	leftlookupandpush(11023,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(652)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(652);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x31517
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(820),2,1,0);
	queueremoval(820);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x34522
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(876)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(876);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x27864
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(918),4,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x34890
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(918),3,1,0);
	queueremoval(918);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x39200
	leftlookupandpush(10712,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x45592
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(919)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(919);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x44905
	leftlookupandpush(11004,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(930),1,1,0);
	queueremoval(930);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27958
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(989),4,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x30683
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(989)},(double []) {1.0},(size_t *[]) {transarray[47]},NULL,1),1,0,1);
	queueremoval(989);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x39214
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(992)},(double []) {1.0},(size_t *[]) {transarray[38]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x45631
	leftlookupandpush(10753,t2_0,transarray[8],NULL,1,0);
	pushrhs(retrieveres(992),3,1,0);
	queueremoval(992);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x30713
	leftlookupandpush(10975,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x31520
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1031)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(1031);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x30689
	leftlookupandpush(10008,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1043)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x44933
	pushlhs(t2_5,2,0,0);
	pushrhs(retrieveres(1043),2,1,0);
	queueremoval(1043);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x30701
	leftlookupandpush(11026,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1044)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x45243
	pushlhs(t2_5,2,0,0);
	pushrhs(retrieveres(1044),2,1,0);
	queueremoval(1044);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x34464
	leftlookupandpush(10919,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1061)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34528
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1061)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(1061);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x35016
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(1076)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x44576
	leftlookupandpush(10992,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(1076)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(1076);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x34854
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1094),4,1,0);
	queueremoval(1094);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x34211
	leftlookupandpush(10888,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1112)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x35066
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(1112)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1112);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x39510
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1159)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39594
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1159)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	queueremoval(1159);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x39511
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1163),3,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39654
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1163),4,1,0);
	queueremoval(1163);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x44666
	leftlookupandpush(10681,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1266)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44725
	leftlookupandpush(10682,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1266)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1266);
	pushres(initializeanything((size_t []) {c,s,u,u,s,s},6),NULL,(size_t []) {c,s,u,u,s,s},NULL,6,1.0,0);
	//x44678
	leftlookupandpush(10463,t2hat_10,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1267)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x45141
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(1267)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1267);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x44688
	leftlookupandpush(10823,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1331)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x45552
	leftlookupandpush(10450,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1331)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1331);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x11003
	leftlookupandpush(10428,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19019
	leftlookupandpush(10430,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpp,retrieveres(247)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(247);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x13372
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(253)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x21232
	leftlookupandpush(11033,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(253)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(253);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27022
	leftlookupandpush(10434,t3_21,transarray[17],NULL,3,0);
	pushrhs(retrieveres(614),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x34552
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(614),2,1,0);
	queueremoval(614);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,-0.5,0);
	//x27027
	leftlookupandpush(10922,t3_25,transarray[22],NULL,3,0);
	pushrhs(retrieveres(616),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x34466
	leftlookupandpush(11064,t2_15,transarray[8],NULL,1,0);
	pushrhs(retrieveres(616),1,1,0);
	queueremoval(616);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27024
	leftlookupandpush(10443,t3_20,transarray[17],NULL,3,0);
	pushrhs(retrieveres(628),1,1,0);
	queueremoval(628);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,-1.0,0);
	//x45641
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(1265)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1265);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39330
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(544)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(544);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30721
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(831)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(831);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39250
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(834)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(834);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39252
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(835)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(835);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x44438
	leftlookupandpush(10663,t3_9,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1237)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44487
	leftlookupandpush(10667,t3_20,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(1237)},(double []) {1.0,-1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(1237);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x30795
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(470);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30797
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(471)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(471);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39328
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(543);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44596
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(690)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(690);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x30716
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(753)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(753);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x30720
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(757)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(757);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x30719
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(830)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(830);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39320
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(846)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(846);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x30794
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(464);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30796
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(465)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(465);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44594
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(555);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x30718
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(756);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x30786
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(767)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(767);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x30787
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(844)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(844);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x34449
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(345)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(345);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x34455
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(348)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(348);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x30784
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(463)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(463);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x30785
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(469);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39318
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(542);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34643
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(334)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(334);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34635
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(329)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(329);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34637
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(330)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(330);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34453
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(332)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(332);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34641
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(333)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(333);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x2882
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1700),gxphu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(1700);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2887
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1717),gxphp},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(1717);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3041
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1878)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1878);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x3226
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1978)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1978);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3232
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(1981)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1981);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3238
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(1984)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1984);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3249
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxwu,retrieveres(1996)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1996);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3251
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(1999)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(1999);
	pushres(initializeanything((size_t []) {s,s,x,w},4),NULL,(size_t []) {s,s,x,w},NULL,4,1.0,0);
	//x3253
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(2002)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(2002);
	pushres(initializeanything((size_t []) {s,x,s,w},4),NULL,(size_t []) {s,x,s,w},NULL,4,1.0,0);
	//x3257
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(2006)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2006);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x3263
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(2012)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2012);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3352
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(2050)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2050);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3359
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(2053)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2053);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3360
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2054),gaxchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2054);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3371
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(2057)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2057);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3372
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2058),gaxchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2058);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3392
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(2077)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2077);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3401
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(2084)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2084);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3402
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2085),gaxchu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2085);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x3413
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(2090)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2090);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3414
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2091),gaxchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2091);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3526
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2094),gphhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2094);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3596
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2170),ghphw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2170);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3713
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2241)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2241);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3718
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2244)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2244);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3719
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2245),gaxhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2245);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3726
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(2248)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2248);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3727
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2249),gaxhhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2249);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3806
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(2269)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2269);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3813
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(2272)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2272);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3814
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2273),gaxhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2273);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3832
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(2276)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(2276);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3833
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2277),gaxhhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(2277);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5228
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(2341)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(2341);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x5234
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2365),gxuhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(2365);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5268
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2377),gxuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x17177
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2377),guxhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2377);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x5272
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2387),gxuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2387);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5462
	leftlookupandpush(11013,t2_2,transarray[14],NULL,1,0);
	pushrhs(retrieveres(2416),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7420
	leftlookupandpush(10810,t2_11,transarray[14],NULL,1,0);
	pushrhs(retrieveres(2416),1,1,0);
	queueremoval(2416);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x5849
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2477),ghuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2477);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x13095
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(2533)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2533);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x21536
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(2572)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2572);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7508
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2613),gxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(2613);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x7722
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2681),gxhhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(2681);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x9633
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2698),gxhch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2698);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x9125
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2793),gxuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2793);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9297
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2867)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x9362
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2867)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2867);
	pushres(initializeanything((size_t []) {c,s,x,w},4),NULL,(size_t []) {c,s,x,w},NULL,4,-1.0,0);
	//x9299
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2869)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x9368
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2869)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2869);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x9300
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2870)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2870);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x9524
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2927)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2927);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x21531
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(2931)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2931);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x21539
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(2933)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2933);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9407
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2935),gxcch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2935);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x17496
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2974),guhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2974);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x10985
	leftlookupandpush(10007,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(3077)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19001
	leftlookupandpush(10996,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxwp,retrieveres(3077)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3077);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10986
	leftlookupandpush(10376,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3078)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19002
	leftlookupandpush(10994,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3078)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3078);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10987
	leftlookupandpush(10433,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(3079)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19003
	leftlookupandpush(10995,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(3079)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(3079);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10988
	leftlookupandpush(10613,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,retrieveres(3080)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19004
	leftlookupandpush(10999,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxup,retrieveres(3080)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3080);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10989
	leftlookupandpush(10382,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(3081)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19005
	leftlookupandpush(10997,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(3081)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3081);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10990
	leftlookupandpush(10626,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(3082)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19006
	leftlookupandpush(10998,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(3082)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(3082);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10992
	leftlookupandpush(10678,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3083)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19008
	leftlookupandpush(11055,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3083)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(3083);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10997
	leftlookupandpush(10552,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(3107)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19013
	leftlookupandpush(11002,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucwp,retrieveres(3107)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3107);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10998
	leftlookupandpush(10526,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3108)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19014
	leftlookupandpush(11000,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3108)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3108);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10999
	leftlookupandpush(10600,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(3109)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19015
	leftlookupandpush(11001,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(3109)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(3109);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x11000
	leftlookupandpush(10564,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(3110)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19016
	leftlookupandpush(9769,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucup,retrieveres(3110)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3110);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x11012
	leftlookupandpush(10344,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(3113)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19028
	leftlookupandpush(10350,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhwp,retrieveres(3113)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3113);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x11013
	leftlookupandpush(10062,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3114)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19029
	leftlookupandpush(10750,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3114)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3114);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x11014
	leftlookupandpush(9940,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(3115)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19031
	leftlookupandpush(10826,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(3115)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(3115);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x11039
	leftlookupandpush(11161,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3122)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17019
	leftlookupandpush(11160,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(3122)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3122);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11040
	leftlookupandpush(11163,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(3123)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17020
	leftlookupandpush(11162,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpw,retrieveres(3123)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3123);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11041
	leftlookupandpush(11159,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(3124)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17021
	leftlookupandpush(11158,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupw,retrieveres(3124)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(3124);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11042
	leftlookupandpush(11167,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(3125)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17022
	leftlookupandpush(11166,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(3125)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3125);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11043
	leftlookupandpush(11169,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(3126)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17023
	leftlookupandpush(11168,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpu,retrieveres(3126)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3126);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11044
	leftlookupandpush(11165,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(3127)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17024
	leftlookupandpush(11164,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu,retrieveres(3127)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(3127);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11046
	leftlookupandpush(11011,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3129)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17026
	leftlookupandpush(11010,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3129)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(3129);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11048
	leftlookupandpush(11175,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3130)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17028
	leftlookupandpush(11174,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(3130)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3130);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11049
	leftlookupandpush(11177,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(3131)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17029
	leftlookupandpush(11176,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gucpw,retrieveres(3131)},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3131);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11050
	leftlookupandpush(11173,t2_41,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(3132)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17030
	leftlookupandpush(11172,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupw,retrieveres(3132)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(3132);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11057
	leftlookupandpush(11183,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3133)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17040
	leftlookupandpush(11182,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(3133)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3133);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11059
	leftlookupandpush(11181,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(3135)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17041
	leftlookupandpush(11180,t2_5,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(3135)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(3135);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11254
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3145)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,1.0,0);
	//x15242
	leftlookupandpush(10011,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3145)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(3145);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x11260
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3148)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x15244
	leftlookupandpush(10628,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3148)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(3148);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x13008
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuc,retrieveres(3321)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(3321);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x13023
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppc,retrieveres(3349)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(3349);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x21223
	leftlookupandpush(10640,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3418)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(3418);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x15238
	leftlookupandpush(10005,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(3570),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x19310
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3570)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3570);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,-1.0,0);
	//x19318
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3590)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3590);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,1.0,0);
	//x15565
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3610),gcccw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3610);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x17033
	leftlookupandpush(11178,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(3674)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x19073
	leftlookupandpush(10972,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupu,retrieveres(3674)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(3674);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x17414
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3735)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3735);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,-1.0,0);
	//x19501
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3879)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3879);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x26481
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3991)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x39126
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3991)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3991);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x26683
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuwu,retrieveres(4383)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(4383);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x26685
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuwu,retrieveres(4386)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4386);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x26704
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuu,retrieveres(4419)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4419);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x26729
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(4465)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4465);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x27038
	leftlookupandpush(10927,t3_1,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4772),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x39540
	leftlookupandpush(10924,t3_25,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4772),1,1,0);
	queueremoval(4772);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39542
	leftlookupandpush(10926,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4773),1,1,0);
	queueremoval(4773);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39544
	leftlookupandpush(11233,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4774),1,1,0);
	queueremoval(4774);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x44900
	leftlookupandpush(11024,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4790)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(4790);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27106
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(4811)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(4811);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x27364
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5035)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(5035);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x27365
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5036),gaxchp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(5036);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x27381
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5043),gaxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(5043);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x27780
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5461),gaxhhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(5461);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27793
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(5464)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(5464);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x27794
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5465),gaxhhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(5465);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x30992
	leftlookupandpush(11065,t3_21,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5701),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),permarray[14],(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39528
	leftlookupandpush(10436,t3_27,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5701),1,1,0);
	queueremoval(5701);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x30997
	leftlookupandpush(10699,t3_19,transarray[20],NULL,3,0);
	pushrhs(retrieveres(5705),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),permarray[14],(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39535
	leftlookupandpush(11022,t3_25,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5705),1,1,0);
	queueremoval(5705);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,-1.0,0);
	//x30998
	leftlookupandpush(11246,t3_25,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5706)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),permarray[7],(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x39534
	leftlookupandpush(11245,t3_19,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5706)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(5706);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x34421
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6083)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x44692
	leftlookupandpush(11185,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu,retrieveres(6083)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(6083);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x34831
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6225)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6225);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x39125
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(6420)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(6420);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x39225
	leftlookupandpush(10844,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6470)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x44832
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6470)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(6470);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x39243
	leftlookupandpush(11038,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6479)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x40266
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6479)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(6479);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x39507
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(6533),3,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x39646
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6533),4,1,0);
	queueremoval(6533);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x39554
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(6554)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(6554);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x39937
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6606),4,1,0);
	queueremoval(6606);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x39757
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6609),gxcch},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(6609);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x39766
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6645),gxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(6645);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x40022
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6716),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6716);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x40186
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6846),ghucw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6846);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x40239
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6955)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x40395
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(6955),4,1,0);
	queueremoval(6955);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x40364
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6959),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x44914
	leftlookupandpush(11139,t2_2,transarray[14],NULL,1,0);
	pushrhs(retrieveres(6959),1,1,0);
	queueremoval(6959);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x44515
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(6970)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6970);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x44552
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(7122)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(7122);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x44560
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(7125)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(7125);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x44566
	leftlookupandpush(11047,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(7136)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x45717
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,retrieveres(7136)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(7136);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x44691
	leftlookupandpush(10824,t2hat_2,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,retrieveres(7225)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44839
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghuup,retrieveres(7225)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(7225);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x44728
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7227)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x45759
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7227),4,1,0);
	queueremoval(7227);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x44855
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(7231),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x44957
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(7231),2,1,0);
	queueremoval(7231);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x44895
	leftlookupandpush(11044,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7244)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x44970
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7244)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(7244);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x44935
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7249)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,x,w},6),NULL,(size_t []) {u,s,s,s,x,w},NULL,6,1.0,0);
	//x45017
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(7249),4,1,0);
	queueremoval(7249);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x44954
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7251)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	queueremoval(7251);
	pushres(initializeanything((size_t []) {u,s,s,s,x,u},6),NULL,(size_t []) {u,s,s,s,x,u},NULL,6,1.0,0);
	//x3879
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(79),2,1,0);
	queueremoval(79);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3074
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(123)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(123);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x3075
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(124)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(124);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x3536
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(151)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13465
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(151)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(151);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3537
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(152),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13466
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(152),1,1,0);
	queueremoval(152);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3538
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(153)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13467
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(153)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(153);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3606
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(163)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13515
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(163)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(163);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3608
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13517
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(165)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(165);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3612
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(166),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13521
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(166),1,1,0);
	queueremoval(166);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3894
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(176),ghhhw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(176);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5441
	leftlookupandpush(10690,t2_24,transarray[8],NULL,1,0);
	pushrhs(retrieveres(194),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7409
	leftlookupandpush(11217,t2_51,transarray[8],NULL,1,0);
	pushrhs(retrieveres(194),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11222
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(194)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(194);
	pushres(initializeanything((size_t []) {u,s,x,w},4),NULL,(size_t []) {u,s,x,w},NULL,4,-1.0,0);
	//x20022
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(276),2,1,0);
	queueremoval(276);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x20026
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(277),2,1,0);
	queueremoval(277);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x20028
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(278),2,1,0);
	queueremoval(278);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x20023
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(282),2,1,0);
	queueremoval(282);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x19037
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(288)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(288);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19022
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(293)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(293);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19024
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(294)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(294);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19692
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(311),2,1,0);
	queueremoval(311);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x19694
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(312),2,1,0);
	queueremoval(312);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x39244
	leftlookupandpush(11268,t2_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x40349
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(837)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(837);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x27009
	leftlookupandpush(9637,t3_7,transarray[23],NULL,3,0);
	pushrhs(retrieveres(922),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x39222
	leftlookupandpush(10843,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(922)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(922);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x44898
	leftlookupandpush(11253,t2_18,transarray[8],NULL,1,0);
	pushrhs(retrieveres(1077),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44982
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1077)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(1077);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x45238
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1279)},(double []) {1.0},(size_t *[]) {transarray[6]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x45446
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1279),4,1,0);
	queueremoval(1279);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x45448
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1280),4,1,0);
	queueremoval(1280);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x45450
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1281),4,1,0);
	queueremoval(1281);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x45245
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1301)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,w},6),NULL,(size_t []) {u,s,s,s,c,w},NULL,6,1.0,0);
	//x45447
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1301),4,1,0);
	queueremoval(1301);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x45449
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1302),4,1,0);
	queueremoval(1302);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x45451
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(1303),4,1,0);
	queueremoval(1303);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x3495
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(52),2,1,0);
	queueremoval(52);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x3855
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(74),2,1,0);
	queueremoval(74);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x5442
	leftlookupandpush(11216,t2_21,transarray[8],NULL,1,0);
	pushrhs(retrieveres(195),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7410
	leftlookupandpush(11014,t2_48,transarray[8],NULL,1,0);
	pushrhs(retrieveres(195),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11233
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(195)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(195);
	pushres(initializeanything((size_t []) {u,s,x,u},4),NULL,(size_t []) {u,s,x,u},NULL,4,1.0,0);
	//x9160
	leftlookupandpush(11037,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(234)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[14]},NULL,2),1,0,1);
	queueremoval(234);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x45429
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(606)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(606);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x45431
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(607)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(607);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x30690
	leftlookupandpush(11329,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(610)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(610);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x27010
	pushlhs(t3_3,3,0,0);
	pushrhs(retrieveres(622),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x31063
	leftlookupandpush(10704,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(retrieveres(622),1,1,0);
	queueremoval(622);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-1.0,0);
	//x44597
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(734)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(734);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x44889
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(875),1,1,0);
	queueremoval(875);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x45170
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(878),1,1,0);
	queueremoval(878);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27023
	leftlookupandpush(11244,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(924)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x34461
	leftlookupandpush(11040,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(924)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x39650
	leftlookupandpush(10639,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(924)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(924);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x27025
	leftlookupandpush(10445,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(925)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x34463
	leftlookupandpush(11316,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(925)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x39658
	leftlookupandpush(11343,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(925)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(925);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x44887
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(359),1,1,0);
	queueremoval(359);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x39329
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(538)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(538);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44595
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(559)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(559);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,-1.0,0);
	//x26842
	leftlookupandpush(9789,t2_36,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x34329
	leftlookupandpush(10261,t2_37,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44458
	leftlookupandpush(10413,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(732)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(732);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,-1.0,0);
	//x45430
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(740);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x45432
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(741)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(741);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x39249
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(799)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(799);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39251
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(800)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(800);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x45164
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(877),1,1,0);
	queueremoval(877);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39319
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(967)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(967);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45162
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(331),1,1,0);
	queueremoval(331);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45168
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(335),1,1,0);
	queueremoval(335);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x39327
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(537);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39248
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(845)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x40361
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(845),2,1,0);
	queueremoval(845);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x44680
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(900);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x44682
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(901)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(901);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x34321
	leftlookupandpush(10470,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1056)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44440
	leftlookupandpush(10677,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1056)},(double []) {-1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x44488
	leftlookupandpush(10687,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1056)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(1056);
	pushres(initializeanything((size_t []) {c,s,s,u,u,s},6),NULL,(size_t []) {c,s,s,u,u,s},NULL,6,1.0,0);
	//x39317
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(536)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(536);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27931
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(755),2,1,0);
	queueremoval(755);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x26735
	leftlookupandpush(11272,t2_0,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344)},(double []) {1.0,-1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(344);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x3259
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(2009)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(2009);
	pushres(initializeanything((size_t []) {s,x,s,u},4),NULL,(size_t []) {s,x,s,u},NULL,4,1.0,0);
	//x3329
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2017),gpchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2017);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x3335
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2029),gcphw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2029);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3513
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2088),gcchu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2088);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x3898
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2223),ghhhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2223);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3804
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(2268)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2268);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x5229
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2342),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(2342);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x5617
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2470),gcuhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2470);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11270
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2543)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2543);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x7398
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(2571)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,1.0,0);
	//x13081
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(2571)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2571);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x17248
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),guchw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(2778);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x9112
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2781),gxuuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(2781);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x11045
	leftlookupandpush(11171,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(3128)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x11180
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(3128)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17025
	leftlookupandpush(11170,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {guxpp,retrieveres(3128)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(3128);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x11510
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3220)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3220);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x15568
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3226),gcccu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3226);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x19845
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3444)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3444);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x13733
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3482),ghhcw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3482);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x19324
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3539)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3539);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x19499
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3592)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(3592);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,1.0,0);
	//x26614
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupwu,retrieveres(3993)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(3993);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x26629
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(4007)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(4007);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x26739
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwc,retrieveres(4474)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(4474);
	pushres(initializeanything((size_t []) {s,s,w,c},4),NULL,(size_t []) {s,s,w,c},NULL,4,1.0,0);
	//x26964
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(4723)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(4723);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x27018
	leftlookupandpush(10614,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4763)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4763);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x27036
	leftlookupandpush(10923,t3_1,transarray[22],NULL,3,0);
	pushrhs(retrieveres(4769),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x31001
	leftlookupandpush(10267,t3_19,transarray[22],redarray[1],2,0);
	pushrhs(retrieveres(4769),1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x34478
	leftlookupandpush(11313,t2_2,transarray[14],NULL,1,0);
	pushrhs(retrieveres(4769),1,1,0);
	queueremoval(4769);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x27094
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,retrieveres(4799)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(4799);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x27772
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(5457)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(5457);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27778
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(5460)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[1]},NULL,2),2,1,1);
	queueremoval(5460);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x27810
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5471),gaxhhc},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[11]},NULL,2),0,0,1);
	queueremoval(5471);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27927
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5521),ghxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(5521);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x30993
	leftlookupandpush(11341,t3_27,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5702)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),permarray[7],(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x39527
	leftlookupandpush(11243,t3_21,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5702)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x44992
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5702)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(5702);
	pushres(initializeanything((size_t []) {u,c,x,w},4),NULL,(size_t []) {u,c,x,w},NULL,4,-1.0,0);
	//x30994
	leftlookupandpush(11069,t3_20,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5703),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),permarray[14],(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39530
	leftlookupandpush(11344,t3_26,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5703),1,1,0);
	queueremoval(5703);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x30995
	leftlookupandpush(11411,t3_26,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5704)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),permarray[7],(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x39529
	leftlookupandpush(11410,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5704)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x44998
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5704)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(5704);
	pushres(initializeanything((size_t []) {u,c,x,u},4),NULL,(size_t []) {u,c,x,u},NULL,4,-1.0,0);
	//x34156
	leftlookupandpush(10432,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(5951)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),permarray[13],(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x34318
	leftlookupandpush(11188,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(5951)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44434
	leftlookupandpush(10437,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw,retrieveres(5951)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(5951);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34157
	leftlookupandpush(11417,t3_15,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(5952)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34317
	leftlookupandpush(11186,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(5952)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44433
	leftlookupandpush(11415,t3_12,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp,retrieveres(5952)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(5952);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x34158
	leftlookupandpush(10441,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(5953)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),permarray[13],(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x34320
	leftlookupandpush(11194,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(5953)},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44437
	leftlookupandpush(10446,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu,retrieveres(5953)},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(5953);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34159
	leftlookupandpush(11423,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(5954)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34319
	leftlookupandpush(11192,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(5954)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44436
	leftlookupandpush(11421,t3_11,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup,retrieveres(5954)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(5954);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,-1.0,0);
	//x34167
	leftlookupandpush(10530,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(5974)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),permarray[13],(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x34326
	leftlookupandpush(11202,t2hat_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(5974)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44452
	leftlookupandpush(10525,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw,retrieveres(5974)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(5974);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34168
	leftlookupandpush(11429,t3_6,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(5975)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34325
	leftlookupandpush(11200,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(5975)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44451
	leftlookupandpush(11427,t3_3,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp,retrieveres(5975)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(5975);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x34169
	leftlookupandpush(10573,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(5976)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),permarray[13],(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x34328
	leftlookupandpush(10971,t2hat_12,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(5976)},(double []) {-1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x44455
	leftlookupandpush(10579,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu,retrieveres(5976)},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	queueremoval(5976);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34170
	leftlookupandpush(11435,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(5977)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34327
	leftlookupandpush(10970,t2_40,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(5977)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44454
	leftlookupandpush(11433,t3_2,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup,retrieveres(5977)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[15]},NULL,2),1,0,1);
	queueremoval(5977);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,-1.0,0);
	//x40008
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6228),gxccu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(6228);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x39145
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppc,retrieveres(6309)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(6309);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39134
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcu,retrieveres(6430)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x39762
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcu,retrieveres(6430)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(6430);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x40139
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcu,retrieveres(6433)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6433);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x40144
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6765),gxhch},(double []) {-1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(6765);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x40154
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6868),gxhhc},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(6868);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x44517
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6991),gxuph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(6991);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x44580
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7096),gxuhp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(7096);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x44549
	leftlookupandpush(10117,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(7121)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x44687
	leftlookupandpush(11206,t2_16,transarray[15],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(7121)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x45694
	leftlookupandpush(10240,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(7121)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(7121);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,-1.0,0);
	//x44562
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7130),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x44873
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7130),gxuhu},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7130);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x45139
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7131),gcuhu},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7131);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x45635
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7450),guhhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7450);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2986
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(112)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17036
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(112)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(112);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2987
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17037
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(113)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(113);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x5430
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x13297
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x15227
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(193)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(193);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x5443
	leftlookupandpush(11317,t2_18,transarray[8],NULL,1,0);
	pushrhs(retrieveres(196),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x7411
	leftlookupandpush(11016,t2_45,transarray[8],NULL,1,0);
	pushrhs(retrieveres(196),1,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11242
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(196)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(196);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x20035
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(218),2,1,0);
	queueremoval(218);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x19698
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(251),2,1,0);
	queueremoval(251);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x20010
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(272),2,1,0);
	queueremoval(272);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x20012
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(273),2,1,0);
	queueremoval(273);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x19036
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(274)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(274);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19038
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(275)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(275);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x20011
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(280),2,1,0);
	queueremoval(280);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,-1.0,0);
	//x19021
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(295)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(295);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19023
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(296)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(296);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19042
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(299)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(299);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19044
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(300)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(300);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x19691
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(304),2,1,0);
	queueremoval(304);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x19693
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(305),2,1,0);
	queueremoval(305);
	pushres(initializeanything((size_t []) {c,c,c,x},4),NULL,(size_t []) {c,c,c,x},NULL,4,1.0,0);
	//x44890
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x45012
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(502)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(502);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x45171
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45424
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(738)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(738);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x45016
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(891)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(891);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x26789
	leftlookupandpush(9932,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(899)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x27265
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(899)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x34702
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(899)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x44679
	leftlookupandpush(11062,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(899)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(899);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x39223
	leftlookupandpush(11335,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(928)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(928);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x30691
	leftlookupandpush(10918,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(932)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(932);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x30695
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(941)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x44892
	leftlookupandpush(11342,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(941)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44936
	leftlookupandpush(10679,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(941)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x45019
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(941),2,1,0);
	queueremoval(941);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x2984
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17034
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(33)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(33);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2985
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17035
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(37)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(37);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3017
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17712
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(40),2,1,0);
	queueremoval(40);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3019
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(41)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17714
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(41),2,1,0);
	queueremoval(41);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x3494
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(44),2,1,0);
	queueremoval(44);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x3854
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(56),2,1,0);
	queueremoval(56);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x3006
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17042
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(58)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(58);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3068
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x5552
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15348
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(119)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(119);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3069
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(120)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x5553
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(120),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15349
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(120),1,1,0);
	queueremoval(120);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3070
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x5554
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15350
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(121)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(121);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x44888
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x45010
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(496)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(496);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x44830
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x44884
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x45006
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(501)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(501);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x30687
	leftlookupandpush(11301,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x31033
	leftlookupandpush(10974,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x34495
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x39574
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(608)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(608);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x45165
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45418
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(737)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(737);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x39636
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(874),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x44883
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(874),1,1,0);
	queueremoval(874);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x44894
	leftlookupandpush(11345,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(942)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44955
	leftlookupandpush(11491,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(942)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(942);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x3203
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(36)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(36);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x45163
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(484)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x45416
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(484)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(484);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x45169
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(558)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45422
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(558)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(558);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x27487
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(662),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,-1.0,0);
	//x34856
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(662),2,1,0);
	queueremoval(662);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x44681
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(892)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(892);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x44683
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(893)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(893);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x39247
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x45777
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(966)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(966);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x27928
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(843),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x30717
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x35013
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(843)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(843);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x35043
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1389),2,1,0);
	queueremoval(1389);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17230
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1809)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(1809);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x3208
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(1830)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1830);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3079
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(1918)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3405
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(1918)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(1918);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x3204
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1961)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(1961);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x3390
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(2074)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(2074);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x3394
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(2080)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,w},4),NULL,(size_t []) {s,c,s,w},NULL,4,1.0,0);
	//x21497
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(2080)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(2080);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x13641
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2185)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2185);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x19942
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2709)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(2709);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x11506
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3172)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(3172);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x13736
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3272),ghhcu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3272);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x26705
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4013),gaxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4013);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x27247
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4258),gcphw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(4258);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x26620
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4267),gxphu},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4267);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26711
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4334),gxpph},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(4334);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26691
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4395),gxpuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(4395);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26701
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4416),gxuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x27047
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4416),guxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(4416);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x27048
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x31022
	leftlookupandpush(11520,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x34488
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x39563
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4784);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x27068
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4791)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x31044
	leftlookupandpush(11564,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4791)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x34502
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4791)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x39585
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4791)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4791);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x39738
	leftlookupandpush(11232,t3_25,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4948),1,1,0);
	queueremoval(4948);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39740
	leftlookupandpush(11571,t3_25,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4949),1,1,0);
	queueremoval(4949);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39744
	leftlookupandpush(11234,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4950),1,1,0);
	queueremoval(4950);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x39746
	leftlookupandpush(11573,t3_24,transarray[20],NULL,3,0);
	pushrhs(retrieveres(4951),1,1,0);
	queueremoval(4951);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x27341
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5010),gxcch},(double []) {1.0,-1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(5010);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x27662
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5311),ghphw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(5311);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x31455
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw,retrieveres(5865)},(double []) {-1.0,0.5},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	queueremoval(5865);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[5],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x34232
	leftlookupandpush(9357,t3_28,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(6033)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),permarray[13],(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x34341
	leftlookupandpush(10159,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(6033)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[8],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x44667
	leftlookupandpush(11198,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(6033)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,-1.0,0);
	//x44727
	leftlookupandpush(10672,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(6033)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(6033);
	pushres(initializeanything((size_t []) {c,s,u,u,s,s},6),NULL,(size_t []) {c,s,u,u,s,s},NULL,6,1.0,0);
	//x39131
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuc,retrieveres(6427)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x39550
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxcu,retrieveres(6427)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6427);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x39753
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccu,retrieveres(6428)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6428);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x45135
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7070),guchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(7070);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x44507
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7075),gxuuh},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(7075);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3186
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(88)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(88);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x9302
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(102)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x9374
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(102)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(102);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x3621
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(116)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13530
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(116)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(116);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3009
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(118)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17045
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(118)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(118);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3544
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(155),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13473
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(155),1,1,0);
	queueremoval(155);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x11052
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(209);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11054
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(210)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(210);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11051
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(211);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11060
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(213);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x20017
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(217),2,1,0);
	queueremoval(217);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x20016
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(245),2,1,0);
	queueremoval(245);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x19697
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(249),2,1,0);
	queueremoval(249);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x27005
	leftlookupandpush(9634,t3_8,transarray[23],NULL,3,0);
	pushrhs(retrieveres(920),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x34444
	pushlhs(t2_8,1,0,0);
	pushrhs(retrieveres(920),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x39219
	leftlookupandpush(11490,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(920)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39609
	pushlhs(t2_44,1,0,0);
	pushrhs(retrieveres(920),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x39648
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(920),2,1,0);
	queueremoval(920);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x27059
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(931)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x30688
	leftlookupandpush(10917,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(931)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x31034
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(931)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x39575
	leftlookupandpush(11568,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(931)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x44926
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(931)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(931);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x27282
	leftlookupandpush(11398,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(955)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x34718
	leftlookupandpush(10665,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(955)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x39797
	leftlookupandpush(11346,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(955)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x45240
	leftlookupandpush(10641,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(955)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(955);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x39619
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1046),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x44880
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1046),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x44952
	pushlhs(t2_5,2,0,0);
	pushrhs(retrieveres(1046),2,1,0);
	queueremoval(1046);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x39870
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1052),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x45157
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1052),1,1,0);
	queueremoval(1052);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34236
	leftlookupandpush(10268,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1078)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),permarray[13],(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x34941
	leftlookupandpush(11060,t3_3,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1078)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x44550
	leftlookupandpush(10270,t3_6,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1078)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x44689
	leftlookupandpush(11208,t2_14,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1078)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x45695
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1078)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(1078);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x3619
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(38)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13528
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(38)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(38);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3007
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x17043
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(39);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3187
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(108)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(108);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x11826
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(221),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x19098
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(221);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11828
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(222),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x19100
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(222)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(222);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x27063
	leftlookupandpush(11613,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(933)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x34460
	leftlookupandpush(11609,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(933)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x34498
	leftlookupandpush(11614,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(933)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x39578
	leftlookupandpush(11615,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(933)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x44930
	leftlookupandpush(11616,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(933)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(933);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x27083
	leftlookupandpush(11636,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(940)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x34462
	leftlookupandpush(11488,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(940)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x34512
	leftlookupandpush(11638,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(940)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x39600
	leftlookupandpush(11639,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(940)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x44949
	leftlookupandpush(11640,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(940)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(940);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,1.0,0);
	//x39868
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(1051),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x45155
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(1051),1,1,0);
	queueremoval(1051);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x34196
	leftlookupandpush(10652,t3_3,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1111)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),permarray[13],(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x34333
	leftlookupandpush(11059,t2hat_3,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1111)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),permarray[12],(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x35046
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1111)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[6],(size_t []) {s,c,u,u,s,s},NULL,6,-1.0,0);
	//x44498
	leftlookupandpush(10137,t3_6,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1111)},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x45554
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw,retrieveres(1111)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	queueremoval(1111);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x27019
	leftlookupandpush(10920,t3_29,transarray[22],NULL,3,0);
	pushrhs(retrieveres(613),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x31037
	leftlookupandpush(11644,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x34457
	leftlookupandpush(11519,t2_24,transarray[8],NULL,1,0);
	pushrhs(retrieveres(613),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x34497
	leftlookupandpush(11645,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x44929
	leftlookupandpush(11643,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(613)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(613);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x27277
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30699
	leftlookupandpush(11068,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x31184
	leftlookupandpush(11611,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x34715
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x39793
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(654)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(654);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x30762
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(735)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45457
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(735),2,1,0);
	queueremoval(735);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x44701
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(905)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(905);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x44703
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(906)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(906);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x30760
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(458)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45455
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(458),2,1,0);
	queueremoval(458);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x11184
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3138)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x15063
	leftlookupandpush(11483,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3138)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x17319
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3138)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x17433
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3138)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x19075
	leftlookupandpush(11486,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp,retrieveres(3138)},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	queueremoval(3138);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x27259
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3999),gcuhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(3999);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x26630
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4011),gxuhu},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4011);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x26723
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4338),gxuph},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(4338);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x27052
	leftlookupandpush(11641,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4787)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x31026
	leftlookupandpush(11654,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4787)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,-1.0,0);
	//x34490
	leftlookupandpush(11656,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4787)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,-1.0,0);
	//x44891
	leftlookupandpush(11637,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4787)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44922
	leftlookupandpush(11657,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4787)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(4787);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x27072
	leftlookupandpush(11677,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4794)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x31048
	leftlookupandpush(11678,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4794)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x34504
	leftlookupandpush(11679,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4794)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,-1.0,0);
	//x44893
	leftlookupandpush(11642,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4794)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44941
	leftlookupandpush(11681,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4794)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(4794);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x27267
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4975)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x31174
	leftlookupandpush(11660,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4975)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x34709
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4975)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x39230
	leftlookupandpush(11235,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4975)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39782
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4975)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4975);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x27674
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5314),ghuhw},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(5314);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x45392
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5745)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(5745);
	pushres(initializeanything((size_t []) {u,c,c,w},4),NULL,(size_t []) {u,c,c,w},NULL,4,-1.0,0);
	//x31298
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gacccw,retrieveres(5754)},(double []) {-0.5,-0.25},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	queueremoval(5754);
	pushres(initializeanything((size_t []) {c,c,c,c},4),permarray[5],(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x5439
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(82)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x15236
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(82)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(82);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3543
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(94)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13472
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(94)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(94);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3545
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(95)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13474
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(95)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(95);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3551
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(96)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13480
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(96)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(96);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3613
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(114)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13522
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(114)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(114);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3615
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(115)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13524
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(115)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(115);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x3510
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),gcchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(145);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x11061
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(202);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x11063
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(203)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(203);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x27079
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x27150
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x31056
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x39597
	leftlookupandpush(11688,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x44945
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(938)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(938);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x27278
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(953)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x27447
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(953)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x30700
	leftlookupandpush(11690,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(953)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x31185
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(953)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x39794
	leftlookupandpush(11713,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(953)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x45236
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(953)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(953);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x2912
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11006
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(15);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3549
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x13478
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x2935
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11018
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(26);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x11811
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(160),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x21253
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(160)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(160);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27444
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(575),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x39231
	leftlookupandpush(11042,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(575)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39939
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(575),2,1,0);
	queueremoval(575);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x34629
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(579),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x39854
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(579),1,1,0);
	queueremoval(579);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x34631
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(580),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x39856
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(580),1,1,0);
	queueremoval(580);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x39238
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(944)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x39941
	leftlookupandpush(11683,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(944)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x45460
	leftlookupandpush(11719,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(944),2,1,0);
	queueremoval(944);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x39294
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(945)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45464
	leftlookupandpush(10548,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(945),2,1,0);
	queueremoval(945);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x27481
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(964),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x30708
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(964)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x45246
	leftlookupandpush(11528,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(964)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x45453
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(964),2,1,0);
	queueremoval(964);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x34456
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(491),1,1,0);
	queueremoval(491);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x34628
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(665)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39853
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(665)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(665);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x34630
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(666)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39855
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(666)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(666);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x44702
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(859);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x44704
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(860)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(860);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x39292
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(530)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45462
	leftlookupandpush(11740,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(530),2,1,0);
	queueremoval(530);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),NULL,(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x34644
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(591),1,1,0);
	queueremoval(591);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x27020
	leftlookupandpush(10921,t3_28,transarray[22],NULL,3,0);
	pushrhs(retrieveres(626),1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x27082
	leftlookupandpush(11682,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x31059
	leftlookupandpush(11737,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,-1.0,0);
	//x34458
	leftlookupandpush(11487,t2_21,transarray[8],NULL,1,0);
	pushrhs(retrieveres(626),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x34511
	leftlookupandpush(11684,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,-1.0,0);
	//x44948
	leftlookupandpush(11686,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(626)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(626);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x34636
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(482),1,1,0);
	queueremoval(482);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34638
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(483),1,1,0);
	queueremoval(483);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x34454
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(490),1,1,0);
	queueremoval(490);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x34642
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(554),1,1,0);
	queueremoval(554);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27014
	pushlhs(t3_1,3,0,0);
	pushrhs(retrieveres(347),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x30988
	leftlookupandpush(10656,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(retrieveres(347),1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,-1.0,0);
	//x39520
	pushlhs(t3_25,3,0,0);
	pushrhs(retrieveres(347),1,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,-1.0,0);
	//x44834
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(347)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	queueremoval(347);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x44695
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,-1.0,0);
	//x45565
	leftlookupandpush(9338,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(816)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(816);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x44697
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(817)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,-1.0,0);
	//x45567
	leftlookupandpush(11770,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(817)},(double []) {1.0},(size_t *[]) {transarray[15]},NULL,1),1,0,1);
	queueremoval(817);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x3076
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(1915)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x3255
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1915)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(1915);
	pushres(initializeanything((size_t []) {s,s,x,u},4),NULL,(size_t []) {s,s,x,u},NULL,4,1.0,0);
	//x5422
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2405)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x17567
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2405)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	queueremoval(2405);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34213
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(4042)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(4042);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x26636
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4077),gxphp},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4077);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x26731
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4086),gaxuhp},(double []) {1.0,-1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4086);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x27235
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4254),gpchw},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(4254);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x34266
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4464)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34972
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(4464),2,1,0);
	queueremoval(4464);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x27112
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(4760)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(4760);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x27332
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4906),gxchc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4906);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x27271
	leftlookupandpush(11756,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4978)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x31167
	leftlookupandpush(11757,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4978)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x34706
	leftlookupandpush(11759,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4978)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,-1.0,0);
	//x45232
	leftlookupandpush(11760,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4978)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4978);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x27650
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5130),gphhw},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	queueremoval(5130);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5433
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x15230
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x15302
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(81)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(81);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x7918
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(158),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x11689
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(158)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x21249
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(158)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(158);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x7681
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(197),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x11420
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(197)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,w},4),NULL,(size_t []) {u,s,c,w},NULL,4,1.0,0);
	//x21240
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(197)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(197);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27008
	leftlookupandpush(10399,t3_6,transarray[23],NULL,3,0);
	pushrhs(retrieveres(921),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x27147
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(921),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x34447
	pushlhs(t2_5,1,0,0);
	pushrhs(retrieveres(921),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x39611
	pushlhs(t2_41,1,0,0);
	pushrhs(retrieveres(921),1,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x39656
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(921),2,1,0);
	queueremoval(921);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x27049
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x31023
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,-1.0,0);
	//x39220
	leftlookupandpush(11655,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39564
	leftlookupandpush(11738,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x39618
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x44878
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44919
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(926)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(926);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,1.0,0);
	//x3180
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x5559
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15355
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(86)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(86);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3182
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,s},4),NULL,(size_t []) {s,s,w,s},NULL,4,1.0,0);
	//x5561
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15357
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(87)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(87);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3198
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5567
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15363
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(89)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(89);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x11028
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(201)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17701
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(201),2,1,0);
	queueremoval(201);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27078
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x31055
	leftlookupandpush(11807,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x34446
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x34509
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x39596
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x39610
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(620)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(620);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3190
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5437
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x15234
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3196
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x5565
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15361
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(10)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(10);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x3489
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(51),2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,1.0,0);
	//x11554
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(51),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x21289
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(51);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3866
	pushlhs(t1_2,0,0,0);
	pushrhs(retrieveres(64),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x11809
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(64),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x21251
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(64);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x3870
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(65),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x11815
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(65),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x21319
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(65);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3872
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(66),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x11817
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(66),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x21321
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(66)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(66);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3867
	pushlhs(t1_2,0,0,0);
	pushrhs(retrieveres(76),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x11810
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(76),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x21252
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(76);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x27013
	leftlookupandpush(10448,t3_1,transarray[23],NULL,3,0);
	pushrhs(retrieveres(489),1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,1.0,0);
	//x27156
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(489),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x30987
	leftlookupandpush(10449,t3_19,transarray[23],redarray[3],2,0);
	pushrhs(retrieveres(489),1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x34414
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(489)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x34450
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(489),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x39519
	leftlookupandpush(10451,t3_25,transarray[23],NULL,3,0);
	pushrhs(retrieveres(489),1,1,0);
	queueremoval(489);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,1.0,0);
	//x34215
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4081),gxuhp},(double []) {-1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(4081);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26758
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(4346)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	queueremoval(4346);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x26744
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(4481)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x27090
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(4481)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),2,1,1);
	queueremoval(4481);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,-1.0,0);
	//x27053
	leftlookupandpush(11785,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4788)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x34491
	leftlookupandpush(11788,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4788)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x39226
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4788)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39567
	leftlookupandpush(11786,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4788)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,w},6),NULL,(size_t []) {c,s,s,s,x,w},NULL,6,1.0,0);
	//x44896
	leftlookupandpush(11806,t2_24,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4788),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44923
	leftlookupandpush(11787,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4788)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,x,w},6),NULL,(size_t []) {s,u,s,s,x,w},NULL,6,1.0,0);
	//x45021
	leftlookupandpush(11823,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(4788),2,1,0);
	queueremoval(4788);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,1.0,0);
	//x27073
	leftlookupandpush(11859,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4795)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x34505
	leftlookupandpush(11860,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4795)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x39589
	leftlookupandpush(11862,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4795)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,u},6),NULL,(size_t []) {c,s,s,s,x,u},NULL,6,1.0,0);
	//x44897
	leftlookupandpush(11758,t2_21,transarray[8],NULL,1,0);
	pushrhs(retrieveres(4795),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44942
	leftlookupandpush(11864,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4795)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(4795);
	pushres(initializeanything((size_t []) {s,u,s,s,x,u},6),NULL,(size_t []) {s,u,s,s,x,u},NULL,6,1.0,0);
	//x31379
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5206),gxhhc},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[11]},NULL,2),0,0,1);
	queueremoval(5206);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x31565
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(5294)},(double []) {-1.0,-0.5},(size_t *[]) {NULL,transarray[14]},NULL,2),2,1,1);
	queueremoval(5294);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[5],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x27689
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5365),gxhch},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[8]},NULL,2),0,0,1);
	queueremoval(5365);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x2913
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(90)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11007
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(90)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(90);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2936
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(97)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11019
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(97)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(97);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x27268
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x27450
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,-1.0,0);
	//x31175
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x39232
	leftlookupandpush(11659,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39783
	leftlookupandpush(11865,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x45229
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(948)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(948);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x39871
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(956)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x45158
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(956)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(956);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x2911
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11005
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(11);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x2934
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11017
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(20);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x3181
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(106)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x5560
	pushlhs(t2_2,1,0,0);
	pushrhs(retrieveres(106),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x15356
	pushlhs(t2_38,1,0,0);
	pushrhs(retrieveres(106),1,1,0);
	queueremoval(106);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x3490
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(149),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x11555
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(149),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x21290
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(149)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(149);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3850
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(159),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x11801
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(159),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x21311
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(159)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(159);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39869
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(581)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x45156
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(581)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(581);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x27272
	leftlookupandpush(11866,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(950)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x34711
	leftlookupandpush(11867,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(950)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x39239
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(950)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39786
	leftlookupandpush(11868,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(950)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,1.0,0);
	//x45233
	leftlookupandpush(11870,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(950)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,1.0,0);
	//x45461
	leftlookupandpush(11882,t2_15,transarray[1],NULL,2,0);
	pushrhs(retrieveres(950),2,1,0);
	queueremoval(950);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x39295
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(958)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x45465
	leftlookupandpush(11753,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(958),2,1,0);
	queueremoval(958);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x3191
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(30)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x5438
	pushlhs(t2_1,1,0,0);
	pushrhs(retrieveres(30),1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x15235
	pushlhs(t2_37,1,0,0);
	pushrhs(retrieveres(30),1,1,0);
	queueremoval(30);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x3488
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(43),2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,x},4),NULL,(size_t []) {s,s,c,x},NULL,4,1.0,0);
	//x11553
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(43),2,1,0);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x21288
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(43);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3848
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(55),2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x11799
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(55),2,1,0);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x21309
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(55);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x3849
	pushlhs(t1_1,0,0,0);
	pushrhs(retrieveres(73),2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x11800
	pushlhs(t1_4,0,0,0);
	pushrhs(retrieveres(73),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x21310
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(73)},(double []) {1.0},(size_t *[]) {transarray[4]},NULL,1),1,0,1);
	queueremoval(73);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x26727
	leftlookupandpush(11031,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570)},(double []) {1.0,1.0},(size_t *[]) {transarray[8],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x27680
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x34267
	leftlookupandpush(11921,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34973
	pushlhs(t2_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(570);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x39293
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(534)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45463
	leftlookupandpush(11908,t2_12,transarray[1],NULL,2,0);
	pushrhs(retrieveres(534),2,1,0);
	queueremoval(534);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x30761
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(672)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x45456
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(672),2,1,0);
	queueremoval(672);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x30759
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45454
	pushlhs(t2hat_0,2,0,0);
	pushrhs(retrieveres(454),2,1,0);
	queueremoval(454);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,-1.0,0);
	//x34312
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4554)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x34992
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(4554),2,1,0);
	queueremoval(4554);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x27069
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(934)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x27153
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(934)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,-1.0,0);
	//x31045
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(934)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x39586
	leftlookupandpush(11906,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(934)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x39620
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(934)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x44881
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(934)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x44938
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(934)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	queueremoval(934);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x2944
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11024
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17697
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(21),2,1,0);
	queueremoval(21);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x2946
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11026
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x17699
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(22),2,1,0);
	queueremoval(22);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x27281
	leftlookupandpush(11901,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x30707
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x31188
	leftlookupandpush(11904,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,w},6),NULL,(size_t []) {c,s,s,s,c,w},NULL,6,-1.0,0);
	//x34717
	leftlookupandpush(11905,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,w},6),NULL,(size_t []) {s,u,s,s,c,w},NULL,6,-1.0,0);
	//x45239
	leftlookupandpush(11902,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(660)},(double []) {1.0},(size_t *[]) {transarray[10]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x45452
	pushlhs(t2hat_1,2,0,0);
	pushrhs(retrieveres(660),2,1,0);
	queueremoval(660);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x44696
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(509);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x44698
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(510)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(510);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x45564
	leftlookupandpush(11772,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(433),1,1,0);
	queueremoval(433);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x45566
	leftlookupandpush(11954,t3_14,transarray[18],NULL,3,0);
	pushrhs(retrieveres(434),1,1,0);
	queueremoval(434);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x76
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,gapcwu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x77
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,gapcwp},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x78
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,gaphuw},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x79
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,gaphpw},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x81
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuw,gapxuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x82
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,gapxuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x83
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,gapxup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x84
	pushlhs(arraytranspose(t2_74,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x85
	pushlhs(arraytranspose(t2hat_21,transarray[10],NULL),0,1,0);
	pushrhs(gaxxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x86
	pushlhs(arraytranspose(t2_73,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x87
	pushlhs(arraytranspose(t2hat_20,transarray[10],NULL),0,1,0);
	pushrhs(gaxxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x88
	pushlhs(arraytranspose(t2_72,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x89
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,gapcuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x90
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,gapcuu},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x91
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,gapcup},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x92
	pushlhs(arraytranspose(t2_47,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x93
	pushlhs(t2_51,2,0,1);
	pushrhs(gcxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x94
	pushlhs(arraytranspose(t2hat_16,transarray[10],NULL),0,1,0);
	pushrhs(gacxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x95
	pushlhs(arraytranspose(t2_46,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x96
	pushlhs(t2_48,2,0,1);
	pushrhs(gcxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x97
	pushlhs(arraytranspose(t2hat_15,transarray[10],NULL),0,1,0);
	pushrhs(gacxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x98
	pushlhs(t2_45,2,0,1);
	pushrhs(gcxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x99
	pushlhs(arraytranspose(t2_45,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x100
	pushlhs(arraytranspose(t2_38,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x101
	pushlhs(arraytranspose(t2hat_11,transarray[10],NULL),0,1,0);
	pushrhs(gaccwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x102
	pushlhs(arraytranspose(t2_37,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x103
	pushlhs(arraytranspose(t2hat_10,transarray[10],NULL),0,1,0);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,0.5,0);
	//x104
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,gaphuw},(double []) {1.0,1.0},(size_t *[]) {transarray[15],transarray[15]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x105
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,gaphuu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x106
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,gaphpu},(double []) {1.0,-1.0},(size_t *[]) {transarray[15],transarray[14]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x107
	pushlhs(arraytranspose(t2_20,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x108
	pushlhs(t2_24,2,0,1);
	pushrhs(ghxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x109
	pushlhs(arraytranspose(t2hat_6,transarray[10],NULL),0,1,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x110
	pushlhs(arraytranspose(t2_19,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x111
	pushlhs(t2_21,2,0,1);
	pushrhs(ghxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x112
	pushlhs(arraytranspose(t2hat_5,transarray[10],NULL),0,1,0);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x113
	pushlhs(t2_18,2,0,1);
	pushrhs(ghxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x114
	pushlhs(arraytranspose(t2_18,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x115
	pushlhs(arraytranspose(t2_11,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x116
	pushlhs(t2_15,2,0,1);
	pushrhs(ghcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x117
	pushlhs(arraytranspose(t2hat_1,transarray[10],NULL),0,1,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x118
	pushlhs(arraytranspose(t2_10,transarray[10],NULL),0,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x119
	pushlhs(t2_12,2,0,1);
	pushrhs(ghcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,-1.0,0);
	//x120
	pushlhs(arraytranspose(t2hat_0,transarray[10],NULL),0,1,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	runbatch();
}
