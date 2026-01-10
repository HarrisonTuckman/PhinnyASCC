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


	//x42315
	leftlookupandpush(6994,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x42346
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x42347
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(454),retrieveres(672),gxchu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x42348
	pushlhs(t2_17,1,0,0);
	pushrhs(gxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x42349
	pushlhs(t2_14,1,0,0);
	pushrhs(gxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x42350
	pushlhs(t2_16,1,0,0);
	pushrhs(gxcwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x42351
	pushlhs(t2_13,1,0,0);
	pushrhs(gxcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x42352
	pushlhs(t2_11,1,0,0);
	pushrhs(gxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x42353
	pushlhs(t2_15,1,0,0);
	pushrhs(gxcwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x42354
	pushlhs(t2_10,1,0,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x42355
	pushlhs(t2_12,1,0,0);
	pushrhs(gxcup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,1.0,0);
	//x42356
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x42357
	pushlhs(t1_4,0,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x42358
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,-1.0,0);
	//x42359
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,-1.0,0);
	//x42360
	pushlhs(t1_5,0,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x42361
	pushlhs(t1_4,0,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x42362
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,-1.0,0);
	//x42363
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,-1.0,0);
	//x42366
	pushlhs(t1_0,0,0,0);
	pushrhs(gcccp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42367
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x42368
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x42369
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42370
	pushlhs(t2_17,1,0,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42371
	pushlhs(t2_14,1,0,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42372
	pushlhs(t2_16,1,0,0);
	pushrhs(gccwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42373
	pushlhs(t2_13,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42374
	pushlhs(t2_11,1,0,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42375
	pushlhs(t2_15,1,0,0);
	pushrhs(gccwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42376
	pushlhs(t2_10,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42377
	pushlhs(t2_12,1,0,0);
	pushrhs(gccup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x42378
	pushlhs(t2_11,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x42379
	pushlhs(t2_10,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-1.0,0);
	//x42382
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,-1.0,0);
	//x42383
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,-1.0,0);
	//x42384
	pushlhs(t1_5,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,-1.0,0);
	//x42385
	pushlhs(t1_4,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,-1.0,0);
	//x42386
	pushlhs(t1_5,0,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-1.0,0);
	//x42387
	pushlhs(t1_4,0,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-1.0,0);
	//x42388
	pushlhs(t1_5,0,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-1.0,0);
	//x42389
	pushlhs(t1_4,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,-1.0,0);
	//x42390
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(1139),retrieveres(1140)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x42391
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu,retrieveres(1141),retrieveres(1142)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x42392
	pushlhs(arraytranspose(t3_19,transarray[26],redarray[3]),2,1,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x42393
	pushlhs(arraytranspose(t3_18,transarray[26],redarray[3]),2,1,0);
	pushrhs(gahcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x42394
	leftlookupandpush(6973,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x42395
	leftlookupandpush(6974,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x42396
	leftlookupandpush(6825,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchcw,retrieveres(1143),retrieveres(1144)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),permarray[6],(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x42397
	leftlookupandpush(6826,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchcu,retrieveres(1145),retrieveres(1146)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),permarray[6],(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x42398
	pushlhs(arraytranspose(t3_19,transarray[22],redarray[3]),2,1,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x42399
	pushlhs(arraytranspose(t3_18,transarray[22],redarray[3]),2,1,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x42404
	leftlookupandpush(7045,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,s,s},5),permarray[0],(size_t []) {c,c,s,c,s,s},redarray[1],6,1.0,0);
	//x42405
	leftlookupandpush(7046,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,s,s},5),permarray[0],(size_t []) {c,c,s,c,s,s},redarray[1],6,1.0,0);
	//x42406
	pushlhs(t1_5,0,0,0);
	pushrhs(gachww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,-1.0,0);
	//x42407
	pushlhs(t1_4,0,0,0);
	pushrhs(gachwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,w},4),NULL,(size_t []) {c,c,s,w},NULL,4,-1.0,0);
	//x42408
	pushlhs(t1_5,0,0,0);
	pushrhs(gachuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x42409
	pushlhs(t1_4,0,0,0);
	pushrhs(gachuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,-1.0,0);
	//x42560
	pushlhs(t1_0,0,0,0);
	pushrhs(ghccp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x42631
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(740),retrieveres(741)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x42646
	pushlhs(t1_7,0,0,1);
	pushrhs(gxccp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x42647
	leftlookupandpush(4976,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42648
	leftlookupandpush(4977,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42649
	leftlookupandpush(4978,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42650
	leftlookupandpush(4979,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42651
	leftlookupandpush(4944,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42652
	leftlookupandpush(4981,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x42653
	leftlookupandpush(4982,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42654
	leftlookupandpush(4947,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42675
	pushlhs(t1_0,0,0,0);
	pushrhs(gaccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x42678
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x42693
	pushlhs(t1_5,0,0,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x42694
	pushlhs(t1_4,0,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,-1.0,0);
	//x42695
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x42696
	leftlookupandpush(4983,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x42715
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(444),retrieveres(926),gcxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x42717
	pushlhs(t2_17,1,0,0);
	pushrhs(gcxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x42718
	pushlhs(t2_14,1,0,0);
	pushrhs(gcxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x42719
	pushlhs(t2_16,1,0,0);
	pushrhs(gcxwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x42721
	pushlhs(t2_11,1,0,0);
	pushrhs(gcxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x42722
	pushlhs(t2_15,1,0,0);
	pushrhs(gcxwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x42725
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x42726
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,w},4),NULL,(size_t []) {c,c,x,w},NULL,4,1.0,0);
	//x42727
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x42728
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,u},4),NULL,(size_t []) {c,c,x,u},NULL,4,1.0,0);
	//x42731
	pushlhs(t1_5,0,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x42732
	pushlhs(t1_4,0,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,w},4),NULL,(size_t []) {c,c,c,w},NULL,4,1.0,0);
	//x42733
	pushlhs(t1_5,0,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x42734
	pushlhs(t1_4,0,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,u},4),NULL,(size_t []) {c,c,c,u},NULL,4,1.0,0);
	//x42766
	leftlookupandpush(6975,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x42781
	pushlhs(t2_11,2,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x42782
	pushlhs(t2_10,2,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x42783
	leftlookupandpush(7047,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x42784
	leftlookupandpush(7048,t2_12,transarray[1],NULL,2,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x42789
	leftlookupandpush(7088,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x42800
	pushlhs(t2_11,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x42801
	pushlhs(t2_10,2,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x42802
	leftlookupandpush(7091,t2_15,transarray[1],NULL,2,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x42803
	leftlookupandpush(7092,t2_12,transarray[1],NULL,2,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x42845
	pushlhs(t2_11,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x42849
	leftlookupandpush(6855,t2_16,transarray[1],NULL,2,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x42861
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x42913
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw,retrieveres(1139)},(double []) {-1.0,0.5},(size_t *[]) {NULL,transarray[13]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x42914
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1141),gahccu,retrieveres(1142)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),permarray[2],(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x42915
	pushlhs(arraytranspose(t2hat_14,transarray[0],redarray[0]),0,1,0);
	pushrhs(gahcww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,0.5,0);
	//x42916
	leftlookupandpush(6890,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gahcuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,1.0,0);
	//x42917
	pushlhs(arraytranspose(t2hat_12,transarray[0],redarray[0]),0,1,0);
	pushrhs(gahcuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,0.5,0);
	//x42918
	leftlookupandpush(7051,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,1.0,0);
	//x42919
	leftlookupandpush(7052,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gahcpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,1.0,0);
	//x43001
	leftlookupandpush(7106,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,c,s},5),permarray[0],(size_t []) {c,c,s,c,c,s},redarray[1],6,1.0,0);
	//x43002
	leftlookupandpush(7107,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,c,s},5),permarray[0],(size_t []) {c,c,s,c,c,s},redarray[1],6,1.0,0);
	//x43010
	leftlookupandpush(6971,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x43011
	leftlookupandpush(6864,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachcw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,-1.0,0);
	//x43013
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1075),retrieveres(1076)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x43014
	leftlookupandpush(7110,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x43015
	leftlookupandpush(7111,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x43030
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x43075
	leftlookupandpush(7108,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,-1.0,0);
	//x43076
	leftlookupandpush(7109,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(560),retrieveres(594)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x43077
	leftlookupandpush(7093,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc,retrieveres(816),retrieveres(817)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[25],transarray[25]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x43079
	leftlookupandpush(6976,t3_19,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x43080
	leftlookupandpush(6977,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x43093
	leftlookupandpush(6984,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43094
	leftlookupandpush(6995,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43095
	leftlookupandpush(6986,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43096
	leftlookupandpush(6996,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43097
	leftlookupandpush(6988,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43099
	leftlookupandpush(6989,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43100
	leftlookupandpush(6997,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x43101
	leftlookupandpush(6698,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43102
	leftlookupandpush(6998,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x43103
	leftlookupandpush(6992,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43104
	leftlookupandpush(6700,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43106
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(801),retrieveres(928)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x43119
	leftlookupandpush(7121,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43120
	leftlookupandpush(7122,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43121
	leftlookupandpush(7123,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43122
	leftlookupandpush(7124,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43123
	leftlookupandpush(7125,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43125
	leftlookupandpush(7126,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43126
	leftlookupandpush(7127,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x43127
	leftlookupandpush(7128,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43128
	leftlookupandpush(7129,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x43129
	leftlookupandpush(7130,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43130
	leftlookupandpush(7131,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43131
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(947),retrieveres(948)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43132
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802),retrieveres(949)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x43146
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(549),retrieveres(550),retrieveres(551)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x43167
	pushlhs(t2_36,0,0,1);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,-1.0,0);
	//x43216
	pushlhs(t1_0,0,0,0);
	pushrhs(ghccp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x43217
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(756),retrieveres(757),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x43218
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),gchhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x43219
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43220
	pushlhs(t2_17,1,0,0);
	pushrhs(gchww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43221
	pushlhs(t2_14,1,0,0);
	pushrhs(gchuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43222
	pushlhs(t2_16,1,0,0);
	pushrhs(gchwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43223
	pushlhs(t2_13,1,0,0);
	pushrhs(gchuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43224
	pushlhs(t2_11,1,0,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43225
	pushlhs(t2_15,1,0,0);
	pushrhs(gchwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43226
	pushlhs(t2_10,1,0,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43227
	pushlhs(t2_12,1,0,0);
	pushrhs(gchup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x43228
	pushlhs(t2_11,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x43229
	pushlhs(t2_10,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x43240
	leftlookupandpush(7116,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x43241
	leftlookupandpush(7117,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(466),retrieveres(467),ghhhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x43242
	leftlookupandpush(7096,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcw,retrieveres(826),retrieveres(827)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x43243
	leftlookupandpush(7097,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcu,retrieveres(586),retrieveres(587)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x43244
	leftlookupandpush(7049,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(ghhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x43245
	leftlookupandpush(7050,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x43248
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhcp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x43260
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(479),retrieveres(480),retrieveres(782),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x43261
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(596)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x43284
	leftlookupandpush(7104,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(592),retrieveres(593)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x43285
	leftlookupandpush(6589,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc,retrieveres(816),retrieveres(817)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[25],transarray[25]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[4],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x43298
	pushlhs(t1_5,0,0,0);
	pushrhs(gauhww,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x43299
	pushlhs(t1_4,0,0,0);
	pushrhs(gauhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,w},4),NULL,(size_t []) {c,u,s,w},NULL,4,1.0,0);
	//x43300
	pushlhs(t1_5,0,0,0);
	pushrhs(gauhuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x43301
	pushlhs(t1_4,0,0,0);
	pushrhs(gauhuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x43302
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(1092),retrieveres(1093)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[6],(size_t []) {s,c,s,s,x,c},NULL,6,-1.0,0);
	//x43303
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu,retrieveres(1096),retrieveres(1097)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[6],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x43304
	leftlookupandpush(7043,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(gahxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x43305
	leftlookupandpush(7044,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(gahxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x43330
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(1092)},(double []) {-1.0,-0.5},(size_t *[]) {NULL,transarray[13]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[3],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x43331
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1096),gahxcu,retrieveres(1097)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),permarray[2],(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x43332
	leftlookupandpush(7103,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gahxww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,0.5,0);
	//x43333
	leftlookupandpush(7171,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gahxuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,1.0,0);
	//x43334
	leftlookupandpush(7105,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gahxuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,0.5,0);
	//x43335
	leftlookupandpush(7162,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gahxpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,1.0,0);
	//x43336
	leftlookupandpush(7163,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gahxpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,1.0,0);
	//x43343
	leftlookupandpush(7184,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,-1.0,0);
	//x43344
	leftlookupandpush(7099,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhcw,retrieveres(826),retrieveres(827)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[6],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x43378
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuww,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x43379
	pushlhs(t1_4,0,0,0);
	pushrhs(ghuwu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x43380
	pushlhs(t1_5,0,0,0);
	pushrhs(ghuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x43381
	pushlhs(t1_4,0,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x43382
	leftlookupandpush(7186,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(829),retrieveres(843),ghxhw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x43383
	leftlookupandpush(7187,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),ghxhu},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x43384
	leftlookupandpush(7164,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcw,retrieveres(1100),retrieveres(1101)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,c},6),permarray[6],(size_t []) {s,c,s,x,s,c},NULL,6,1.0,0);
	//x43385
	leftlookupandpush(7165,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhcu,retrieveres(1102),retrieveres(1103)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,c},6),permarray[6],(size_t []) {s,c,s,x,s,c},NULL,6,1.0,0);
	//x43386
	leftlookupandpush(7166,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(ghxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x43387
	leftlookupandpush(7167,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(ghxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,1.0,0);
	//x43412
	leftlookupandpush(7194,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghxww,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[0],(size_t []) {c,c,s,s,x,w},redarray[1],6,1.0,0);
	//x43413
	leftlookupandpush(7195,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[0],(size_t []) {c,c,s,s,x,w},redarray[1],6,1.0,0);
	//x43414
	leftlookupandpush(7200,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[0],(size_t []) {c,c,s,s,x,u},redarray[1],6,1.0,0);
	//x43415
	leftlookupandpush(7201,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[0],(size_t []) {c,c,s,s,x,u},redarray[1],6,1.0,0);
	//x43424
	leftlookupandpush(7202,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[0],(size_t []) {c,c,s,s,c,w},redarray[1],6,1.0,0);
	//x43425
	leftlookupandpush(7203,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[0],(size_t []) {c,c,s,s,c,w},redarray[1],6,1.0,0);
	//x43426
	leftlookupandpush(7204,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,u},5),permarray[0],(size_t []) {c,c,s,s,c,u},redarray[1],6,1.0,0);
	//x43427
	leftlookupandpush(7205,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,u},5),permarray[0],(size_t []) {c,c,s,s,c,u},redarray[1],6,1.0,0);
	//x43428
	leftlookupandpush(7196,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x43429
	leftlookupandpush(7197,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x43430
	leftlookupandpush(7206,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,w},5),permarray[0],(size_t []) {c,c,s,s,s,w},redarray[1],6,1.0,0);
	//x43431
	leftlookupandpush(7207,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,w},5),permarray[0],(size_t []) {c,c,s,s,s,w},redarray[1],6,1.0,0);
	//x43446
	leftlookupandpush(6371,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x43448
	leftlookupandpush(6372,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x43450
	leftlookupandpush(6253,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x43452
	leftlookupandpush(6373,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachww},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x43454
	leftlookupandpush(6374,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x43456
	leftlookupandpush(6259,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x43460
	leftlookupandpush(7212,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x43462
	leftlookupandpush(7213,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x43464
	leftlookupandpush(7214,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x43466
	leftlookupandpush(7215,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x43468
	leftlookupandpush(7216,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x43470
	leftlookupandpush(7217,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x43643
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhcp,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x43711
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(857),retrieveres(858)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x43767
	pushlhs(t1_0,0,0,0);
	pushrhs(gchcp,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x43830
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(859),retrieveres(860)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x43854
	leftlookupandpush(7113,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,-1.0,0);
	//x43855
	leftlookupandpush(7114,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachuw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,-1.0,0);
	//x43880
	leftlookupandpush(7228,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,u},6),NULL,(size_t []) {s,s,s,s,w,u},NULL,6,1.0,0);
	//x43881
	leftlookupandpush(7229,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,u},6),NULL,(size_t []) {s,s,s,s,w,u},NULL,6,1.0,0);
	//x43884
	leftlookupandpush(7118,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x43895
	leftlookupandpush(7208,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x43896
	leftlookupandpush(7209,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x43915
	leftlookupandpush(7230,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,s},6),NULL,(size_t []) {s,s,s,s,w,s},NULL,6,1.0,0);
	//x43916
	leftlookupandpush(7231,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,w,s},6),NULL,(size_t []) {s,s,s,s,w,s},NULL,6,1.0,0);
	//x43917
	leftlookupandpush(7235,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x43918
	leftlookupandpush(7236,t2_9,transarray[3],NULL,2,0);
	pushrhs(gachup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x44010
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x44108
	leftlookupandpush(7183,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gaxhww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,s},3),permarray[2],(size_t []) {c,c,x,s},redarray[0],4,-0.5,0);
	//x44109
	leftlookupandpush(7188,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gaxhuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,s},3),permarray[2],(size_t []) {c,c,x,s},redarray[0],4,-1.0,0);
	//x44110
	leftlookupandpush(7185,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gaxhuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,s},3),permarray[2],(size_t []) {c,c,x,s},redarray[0],4,-0.5,0);
	//x44111
	leftlookupandpush(7210,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gaxhpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,s},3),permarray[2],(size_t []) {c,c,x,s},redarray[0],4,-1.0,0);
	//x44112
	leftlookupandpush(7211,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gaxhpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,s},3),permarray[2],(size_t []) {c,c,x,s},redarray[0],4,-1.0,0);
	//x44127
	leftlookupandpush(7240,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gachww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,s},3),permarray[2],(size_t []) {c,c,c,s},redarray[0],4,-0.5,0);
	//x44128
	leftlookupandpush(7241,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gachuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,s},3),permarray[2],(size_t []) {c,c,c,s},redarray[0],4,-1.0,0);
	//x44129
	leftlookupandpush(7242,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gachuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,s},3),permarray[2],(size_t []) {c,c,c,s},redarray[0],4,-0.5,0);
	//x44130
	leftlookupandpush(7243,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gachpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,s},3),permarray[2],(size_t []) {c,c,c,s},redarray[0],4,-1.0,0);
	//x44131
	leftlookupandpush(7244,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gachpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,s},3),permarray[2],(size_t []) {c,c,c,s},redarray[0],4,-1.0,0);
	//x44160
	leftlookupandpush(7248,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x44161
	leftlookupandpush(7249,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x44179
	leftlookupandpush(7250,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gaxhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x,s,s},5),permarray[0],(size_t []) {c,c,s,x,s,s},redarray[1],6,1.0,0);
	//x44180
	leftlookupandpush(7251,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gaxhpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x,s,s},5),permarray[0],(size_t []) {c,c,s,x,s,s},redarray[1],6,1.0,0);
	//x44267
	leftlookupandpush(7252,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x44268
	leftlookupandpush(7253,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,1.0,0);
	//x44277
	leftlookupandpush(7254,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,s,s},5),permarray[0],(size_t []) {c,c,s,c,s,s},redarray[1],6,1.0,0);
	//x44278
	leftlookupandpush(7255,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,s,s},5),permarray[0],(size_t []) {c,c,s,c,s,s},redarray[1],6,1.0,0);
	//x44302
	leftlookupandpush(7256,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x44303
	leftlookupandpush(7257,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x44310
	leftlookupandpush(7246,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,-1.0,0);
	//x45705
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(1168),4,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x45706
	leftlookupandpush(6894,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gxcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x45707
	leftlookupandpush(4249,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x45708
	leftlookupandpush(4250,t3_7,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x45709
	leftlookupandpush(7189,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(331),retrieveres(885)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x45710
	leftlookupandpush(7233,t2_15,transarray[1],NULL,2,0);
	pushrhs(gucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x45711
	leftlookupandpush(7234,t2_12,transarray[1],NULL,2,0);
	pushrhs(gucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x45712
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(911),retrieveres(912)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x46539
	leftlookupandpush(6014,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x46556
	leftlookupandpush(6029,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x46756
	pushlhs(t2_9,1,0,0);
	pushrhs(ghhpp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x47656
	leftlookupandpush(1171,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x47657
	leftlookupandpush(6146,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1170)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u,s,s},6),permarray[7],(size_t []) {s,u,s,u,s,s},NULL,6,1.0,0);
	//x47658
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1171)},(double []) {1.0},(size_t *[]) {transarray[12]},redarray[4],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x47659
	pushlhs(arraytranspose(t3_11,transarray[15],redarray[4]),2,1,0);
	pushrhs(ghxpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x47661
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x47663
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x47664
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x47665
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxwp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x47666
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x47667
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(328),retrieveres(345)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x47669
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxup,1,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x47671
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxup,1,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x47672
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x47673
	pushlhs(t1_0,0,0,1);
	pushrhs(ghuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x47674
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxup,1,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x47675
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x47676
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(332),retrieveres(348)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x47677
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1172)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47678
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x47679
	pushlhs(t2_1,2,0,0);
	pushrhs(gauxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x47697
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(360),retrieveres(880),gxxph},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,1.0,0);
	//x47698
	leftlookupandpush(5603,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47699
	leftlookupandpush(5604,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47700
	leftlookupandpush(5605,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47701
	leftlookupandpush(5606,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47702
	leftlookupandpush(5607,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47703
	leftlookupandpush(5608,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47706
	leftlookupandpush(5610,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47707
	leftlookupandpush(5611,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47708
	leftlookupandpush(5612,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47709
	leftlookupandpush(5613,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x47710
	leftlookupandpush(4168,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47711
	leftlookupandpush(5615,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47712
	leftlookupandpush(5616,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47713
	leftlookupandpush(5617,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47714
	leftlookupandpush(5618,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x47716
	leftlookupandpush(5619,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x47726
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,-1.0,0);
	//x47727
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,w},4),NULL,(size_t []) {u,x,s,w},NULL,4,-1.0,0);
	//x47728
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,1.0,0);
	//x47729
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,u},4),NULL,(size_t []) {u,x,s,u},NULL,4,-1.0,0);
	//x47734
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1175)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x47735
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x47736
	pushlhs(t2_2,2,0,0);
	pushrhs(gaucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x47737
	leftlookupandpush(6759,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(333),retrieveres(334),retrieveres(1176)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x47738
	pushlhs(t2_1,2,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x47739
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(887),retrieveres(888)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,c,s},6),NULL,(size_t []) {u,s,s,s,c,s},NULL,6,1.0,0);
	//x47740
	leftlookupandpush(7273,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,-1.0,0);
	//x47741
	leftlookupandpush(6868,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x47742
	leftlookupandpush(4121,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x47743
	leftlookupandpush(4122,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x47744
	leftlookupandpush(4123,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x47745
	leftlookupandpush(4124,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x47746
	leftlookupandpush(4125,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x47747
	leftlookupandpush(4126,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x47748
	leftlookupandpush(4127,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x47749
	leftlookupandpush(4128,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x47775
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(391),retrieveres(893),gccph},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x47784
	leftlookupandpush(7299,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47785
	leftlookupandpush(7300,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47786
	leftlookupandpush(7301,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47787
	leftlookupandpush(7302,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x47788
	leftlookupandpush(7303,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47789
	leftlookupandpush(7304,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47790
	leftlookupandpush(7305,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47791
	leftlookupandpush(7306,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47792
	leftlookupandpush(7307,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x47793
	leftlookupandpush(4174,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47794
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1062),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,-1.0,0);
	//x47795
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(397),retrieveres(398),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,-1.0,0);
	//x47796
	leftlookupandpush(7308,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47797
	leftlookupandpush(4176,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x47808
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x47809
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,-1.0,0);
	//x47810
	pushlhs(t1_7,0,0,1);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x47811
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x47819
	pushlhs(t2_5,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x47820
	leftlookupandpush(7316,t2_4,transarray[1],NULL,2,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x47821
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1180)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),permarray[8],(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x47822
	leftlookupandpush(7272,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x47823
	pushlhs(arraytranspose(t3_11,transarray[18],redarray[4]),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x47824
	leftlookupandpush(7320,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x47827
	leftlookupandpush(7319,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,-1.0,0);
	//x47829
	pushlhs(arraytranspose(t2_12,transarray[3],NULL),2,1,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,-1.0,0);
	//x47838
	pushlhs(t2_5,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x47839
	leftlookupandpush(7349,t2_4,transarray[1],NULL,2,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,-1.0,0);
	//x47840
	pushlhs(t2_5,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x47841
	leftlookupandpush(7357,t2_4,transarray[1],NULL,2,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x47848
	leftlookupandpush(7359,t2_4,transarray[1],NULL,2,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x47849
	leftlookupandpush(1181,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(323),retrieveres(324)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x47850
	leftlookupandpush(7172,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp,retrieveres(1170)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u,s,s},6),permarray[7],(size_t []) {c,u,s,u,s,s},NULL,6,1.0,0);
	//x47851
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1181)},(double []) {1.0},(size_t *[]) {transarray[12]},redarray[4],1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x47860
	pushlhs(t2_11,2,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x47861
	pushlhs(t2_10,2,0,0);
	pushrhs(gauxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,s},6),NULL,(size_t []) {s,c,s,u,x,s},NULL,6,1.0,0);
	//x47886
	leftlookupandpush(7353,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,1.0,0);
	//x47887
	leftlookupandpush(7366,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,1.0,0);
	//x47888
	leftlookupandpush(7367,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,1.0,0);
	//x47889
	leftlookupandpush(7368,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,-1.0,0);
	//x47890
	leftlookupandpush(7369,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,1.0,0);
	//x47891
	pushlhs(t1_5,0,0,0);
	pushrhs(gauxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x47892
	pushlhs(t1_4,0,0,0);
	pushrhs(gauxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x47896
	leftlookupandpush(7370,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,1.0,0);
	//x47897
	leftlookupandpush(7373,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,-1.0,0);
	//x47900
	leftlookupandpush(7265,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpw,retrieveres(1180)},(double []) {1.0,-1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[8],(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x47901
	leftlookupandpush(7361,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(415),retrieveres(416),gxhph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,-1.0,0);
	//x47902
	leftlookupandpush(7374,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x47903
	leftlookupandpush(7377,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x47935
	pushlhs(t1_6,0,0,1);
	pushrhs(gxupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x47936
	pushlhs(t1_3,0,0,1);
	pushrhs(gcupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x47937
	pushlhs(t1_0,0,0,1);
	pushrhs(ghupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x47943
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(446),retrieveres(935)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,-1.0,0);
	//x47944
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47945
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47946
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x47947
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1186)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x47948
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47949
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x47991
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(469),retrieveres(844),gxhuh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x47992
	leftlookupandpush(7293,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47993
	leftlookupandpush(7294,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47994
	leftlookupandpush(7295,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47995
	leftlookupandpush(7296,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47996
	leftlookupandpush(7297,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x47997
	leftlookupandpush(7298,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48002
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x48011
	pushlhs(t1_0,0,0,1);
	pushrhs(ghupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x48021
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(344)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x48027
	leftlookupandpush(7218,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x48029
	leftlookupandpush(7219,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x48032
	leftlookupandpush(7221,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x48034
	leftlookupandpush(7222,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x48036
	leftlookupandpush(5999,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x48037
	leftlookupandpush(6000,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,-1.0,0);
	//x48059
	leftlookupandpush(7399,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x48061
	leftlookupandpush(7400,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x48064
	leftlookupandpush(7401,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x48066
	leftlookupandpush(7402,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x48069
	leftlookupandpush(7403,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x48070
	leftlookupandpush(7404,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x48147
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(481),retrieveres(489)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,w,s},4),NULL,(size_t []) {u,s,w,s},NULL,4,1.0,0);
	//x48148
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x48149
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x48150
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x48151
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxpw,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x48152
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x48167
	leftlookupandpush(7331,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x48168
	leftlookupandpush(7333,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x48169
	leftlookupandpush(5614,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x48170
	leftlookupandpush(7336,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,1.0,0);
	//x48171
	leftlookupandpush(7338,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x48172
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(497),retrieveres(994),gxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,x,s},4),NULL,(size_t []) {u,s,x,s},NULL,4,-1.0,0);
	//x48173
	leftlookupandpush(7330,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x48174
	leftlookupandpush(7332,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x48175
	leftlookupandpush(7335,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x48176
	leftlookupandpush(7337,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x48177
	leftlookupandpush(7342,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x48178
	leftlookupandpush(7354,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,w},6),NULL,(size_t []) {s,u,s,x,s,w},NULL,6,1.0,0);
	//x48179
	leftlookupandpush(7428,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,w},6),NULL,(size_t []) {s,u,s,x,s,w},NULL,6,1.0,0);
	//x48180
	leftlookupandpush(7429,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,u},6),NULL,(size_t []) {s,u,s,x,s,u},NULL,6,1.0,0);
	//x48181
	leftlookupandpush(7430,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,u},6),NULL,(size_t []) {s,u,s,x,s,u},NULL,6,-1.0,0);
	//x48182
	leftlookupandpush(7431,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,x,s,s},6),NULL,(size_t []) {s,u,s,x,s,s},NULL,6,-1.0,0);
	//x48196
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(956),retrieveres(957),gxxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,x,s},4),NULL,(size_t []) {u,c,x,s},NULL,4,1.0,0);
	//x48197
	pushlhs(t1_7,0,0,1);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {u,x,s,s},4),NULL,(size_t []) {u,x,s,s},NULL,4,-1.0,0);
	//x48198
	leftlookupandpush(7432,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,w},6),NULL,(size_t []) {s,u,s,c,s,w},NULL,6,1.0,0);
	//x48199
	leftlookupandpush(7435,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,w},6),NULL,(size_t []) {s,u,s,c,s,w},NULL,6,-1.0,0);
	//x48200
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw,retrieveres(1187)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x48201
	leftlookupandpush(7376,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(507),retrieveres(508),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x48202
	leftlookupandpush(7351,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(509),retrieveres(510),gxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,1.0,0);
	//x48203
	leftlookupandpush(7436,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,1.0,0);
	//x48204
	leftlookupandpush(7440,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,w},6),NULL,(size_t []) {s,u,s,s,s,w},NULL,6,-1.0,0);
	//x48239
	pushlhs(t1_6,0,0,1);
	pushrhs(gxuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x48240
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxup,1,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x48241
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x48242
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxup,1,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x48243
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,-1.0,0);
	//x48244
	pushlhs(t1_0,0,0,1);
	pushrhs(ghuup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x48245
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxup,1,0,0);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,-1.0,0);
	//x48246
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,-1.0,0);
	//x48287
	leftlookupandpush(7423,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48288
	leftlookupandpush(7417,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48289
	leftlookupandpush(7424,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48290
	leftlookupandpush(7418,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x48291
	leftlookupandpush(7334,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48292
	leftlookupandpush(7419,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x48293
	leftlookupandpush(7425,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48294
	leftlookupandpush(7420,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48295
	leftlookupandpush(7426,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48296
	leftlookupandpush(7421,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x48301
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(519),retrieveres(1037)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x48302
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1188)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x48315
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(542),retrieveres(846),gxhhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x48327
	pushlhs(t1_0,0,0,1);
	pushrhs(ghupp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x48400
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570)},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x48485
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,-1.0,0);
	//x48528
	leftlookupandpush(7441,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,-1.0,0);
	//x48533
	pushlhs(t1_4,0,0,1);
	pushrhs(gccpp,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x48534
	leftlookupandpush(7439,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x48581
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x48584
	pushlhs(t1_0,0,0,1);
	pushrhs(ghcuu,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x48591
	leftlookupandpush(7060,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x48592
	leftlookupandpush(7061,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x48593
	leftlookupandpush(7062,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x48594
	leftlookupandpush(7063,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x48595
	leftlookupandpush(4980,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x48596
	leftlookupandpush(7064,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x48597
	leftlookupandpush(7065,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x48598
	leftlookupandpush(7066,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x48599
	leftlookupandpush(7067,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x48608
	pushlhs(t1_0,0,0,1);
	pushrhs(ghhuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x48624
	pushlhs(t1_7,0,0,1);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x48625
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1102),retrieveres(1103),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x48788
	pushlhs(t1_5,0,0,0);
	pushrhs(gaucpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x48789
	pushlhs(t1_4,0,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x48790
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x48791
	leftlookupandpush(7471,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48792
	leftlookupandpush(7472,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48793
	leftlookupandpush(7473,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48794
	leftlookupandpush(7474,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x48795
	leftlookupandpush(7475,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48796
	leftlookupandpush(7477,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48797
	leftlookupandpush(7478,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x48798
	leftlookupandpush(6870,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48799
	leftlookupandpush(6871,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48800
	leftlookupandpush(6872,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48801
	leftlookupandpush(7073,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48802
	leftlookupandpush(7479,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x48803
	leftlookupandpush(6873,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48804
	leftlookupandpush(3821,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x48805
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1189),retrieveres(1190),gacccp},(double []) {1.0,1.0,0.5},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x48837
	leftlookupandpush(7438,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,-1.0,0);
	//x48909
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,-1.0,0);
	//x48920
	pushlhs(t2_2,2,0,0);
	pushrhs(gauxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x48925
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1191),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,x,x},6),NULL,(size_t []) {c,s,s,s,x,x},NULL,6,1.0,0);
	//x48927
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(1030),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,x},6),NULL,(size_t []) {s,c,s,s,x,x},NULL,6,0.5,0);
	//x48929
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,c},6),NULL,(size_t []) {s,s,s,x,x,c},NULL,6,0.5,0);
	//x48930
	pushlhs(t3_2,3,0,0);
	pushrhs(gaxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,-0.25,0);
	//x48931
	pushlhs(t3_0,3,0,0);
	pushrhs(gaxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,x,x},6),NULL,(size_t []) {s,s,c,s,x,x},NULL,6,-0.5,0);
	//x49005
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(645),retrieveres(938),gxxhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,1.0,0);
	//x49006
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(646),gxxhu},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[4]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x49007
	pushlhs(t2_4,1,0,0);
	pushrhs(gxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x49008
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x49009
	pushlhs(t2_1,1,0,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,x},4),NULL,(size_t []) {s,s,x,x},NULL,4,-1.0,0);
	//x49025
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,w},6),NULL,(size_t []) {s,s,s,x,x,w},NULL,6,1.0,0);
	//x49033
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,u},6),NULL,(size_t []) {s,s,s,x,x,u},NULL,6,1.0,0);
	//x49041
	pushlhs(t2_1,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,x,s},6),NULL,(size_t []) {s,s,s,x,x,s},NULL,6,1.0,0);
	//x49118
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x49119
	pushlhs(t1_5,0,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x49120
	pushlhs(t1_4,0,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,1.0,0);
	//x49121
	pushlhs(t1_4,0,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,s,w},4),NULL,(size_t []) {c,x,s,w},NULL,4,1.0,0);
	//x49122
	pushlhs(t2_10,2,0,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,w},6),NULL,(size_t []) {s,c,s,x,x,w},NULL,6,-1.0,0);
	//x49123
	pushlhs(t2_10,2,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,w},6),NULL,(size_t []) {s,c,s,x,x,w},NULL,6,1.0,0);
	//x49124
	pushlhs(t2_10,2,0,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,u},6),NULL,(size_t []) {s,c,s,x,x,u},NULL,6,-1.0,0);
	//x49125
	pushlhs(t2_10,2,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,u},6),NULL,(size_t []) {s,c,s,x,x,u},NULL,6,-1.0,0);
	//x49144
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(1030),2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,x},4),NULL,(size_t []) {c,s,x,x},NULL,4,1.0,0);
	//x49146
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,x,c},4),NULL,(size_t []) {s,x,x,c},NULL,4,1.0,0);
	//x49147
	pushlhs(t2hat_2,1,0,0);
	pushrhs(gaxxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,-0.5,0);
	//x49148
	pushlhs(t2hat_0,1,0,0);
	pushrhs(gaxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,x},4),NULL,(size_t []) {s,c,x,x},NULL,4,-1.0,0);
	//x49164
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,w},4),NULL,(size_t []) {c,x,x,w},NULL,4,1.0,0);
	//x49166
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,u},4),NULL,(size_t []) {c,x,x,u},NULL,4,-1.0,0);
	//x49178
	pushlhs(t2_2,2,0,0);
	pushrhs(gaucww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x49183
	leftlookupandpush(7375,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x49184
	pushlhs(t2_11,2,0,0);
	pushrhs(gaucpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x49185
	pushlhs(t2_10,2,0,0);
	pushrhs(gaucpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x49186
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(909),retrieveres(910)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x49187
	leftlookupandpush(7362,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(373),retrieveres(374),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,c,s},6),NULL,(size_t []) {c,u,s,s,c,s},NULL,6,1.0,0);
	//x49188
	leftlookupandpush(7378,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x49189
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1195)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x49190
	pushlhs(arraytranspose(t3_3,transarray[19],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x49209
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(447),retrieveres(448),retrieveres(1196)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x49222
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(714),retrieveres(715),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x49225
	pushlhs(arraytranspose(t2_0,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x49226
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(482),retrieveres(483)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x49227
	leftlookupandpush(7536,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(555),retrieveres(690),gxcph},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,c,s},6),NULL,(size_t []) {c,u,s,s,c,s},NULL,6,1.0,0);
	//x49228
	leftlookupandpush(7466,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1007),retrieveres(1008),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,-1.0,0);
	//x49229
	leftlookupandpush(6147,t3_28,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x49231
	leftlookupandpush(6149,t3_3,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x49248
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(520),retrieveres(521),retrieveres(1198)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x49257
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(718),retrieveres(719),ghcuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x49260
	leftlookupandpush(6775,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x49283
	leftlookupandpush(7269,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x49284
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1145),retrieveres(1146),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x49287
	leftlookupandpush(7544,t2_48,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x49316
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1046),retrieveres(1047)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,1.0,0);
	//x49318
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),retrieveres(662),gacxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x49320
	pushlhs(t2_2,2,0,0);
	pushrhs(gacxcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,c},6),NULL,(size_t []) {s,s,s,c,x,c},NULL,6,-1.0,0);
	//x49322
	pushlhs(t3_4,3,0,0);
	pushrhs(gacxww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,0.5,0);
	//x49323
	pushlhs(t3_3,3,0,0);
	pushrhs(gacxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x49325
	pushlhs(t3_1,3,0,0);
	pushrhs(gacxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,x},6),NULL,(size_t []) {s,s,c,s,c,x},NULL,6,1.0,0);
	//x49363
	pushlhs(t2_11,2,0,0);
	pushrhs(gxcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,1.0,0);
	//x49364
	pushlhs(t2_10,2,0,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,1.0,0);
	//x49365
	pushlhs(t2_11,2,0,0);
	pushrhs(gacxww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,-1.0,0);
	//x49366
	pushlhs(t2_10,2,0,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,-1.0,0);
	//x49367
	pushlhs(t2_11,2,0,0);
	pushrhs(gxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,1.0,0);
	//x49368
	pushlhs(t2_10,2,0,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,1.0,0);
	//x49369
	pushlhs(t2_11,2,0,0);
	pushrhs(gacxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,1.0,0);
	//x49370
	pushlhs(t2_10,2,0,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,1.0,0);
	//x49371
	pushlhs(t2_11,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x49372
	pushlhs(t2_10,2,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x49377
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(661),retrieveres(662),gacxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x49381
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gacxww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,0.5,0);
	//x49382
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gacxuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x49384
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gacxpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,x},4),NULL,(size_t []) {s,c,c,x},NULL,4,1.0,0);
	//x49410
	pushlhs(t2_5,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x49411
	pushlhs(t2_11,2,0,0);
	pushrhs(gccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,1.0,0);
	//x49412
	pushlhs(t2_10,2,0,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,1.0,0);
	//x49413
	pushlhs(t2_11,2,0,0);
	pushrhs(gaccww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,-1.0,0);
	//x49414
	pushlhs(t2_10,2,0,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,w},6),NULL,(size_t []) {s,c,s,c,c,w},NULL,6,-1.0,0);
	//x49415
	pushlhs(t2_11,2,0,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x49416
	pushlhs(t2_10,2,0,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x49417
	pushlhs(t2_11,2,0,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x49418
	pushlhs(t2_10,2,0,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,u},6),NULL,(size_t []) {s,c,s,c,c,u},NULL,6,1.0,0);
	//x49438
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(712),retrieveres(713),ghchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x49439
	leftlookupandpush(7532,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(716),retrieveres(717),gchhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x49440
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1143),retrieveres(1144),gchcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,-1.0,0);
	//x49441
	leftlookupandpush(6857,t3_3,transarray[22],NULL,3,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,-1.0,0);
	//x49442
	leftlookupandpush(6858,t3_7,transarray[24],NULL,3,0);
	pushrhs(ghcwp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x49451
	pushlhs(t2_11,2,0,0);
	pushrhs(ghcww,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x49452
	pushlhs(t2_10,2,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x49453
	pushlhs(t2_11,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x49454
	pushlhs(t2_10,2,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x49460
	pushlhs(t1_0,0,0,0);
	pushrhs(gchup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x49461
	pushlhs(t2hat_3,2,0,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x49466
	pushlhs(t1_0,0,0,0);
	pushrhs(gachup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x49470
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,-0.5,0);
	//x49471
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,-0.5,0);
	//x49472
	pushlhs(t2_2,2,0,0);
	pushrhs(gacccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,0.5,0);
	//x49473
	pushlhs(t2_1,2,0,0);
	pushrhs(gacccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,c},6),NULL,(size_t []) {s,s,s,c,c,c},NULL,6,0.5,0);
	//x49474
	pushlhs(t3_4,3,0,0);
	pushrhs(gaccww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,-0.25,0);
	//x49475
	pushlhs(t3_3,3,0,0);
	pushrhs(gaccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,-0.5,0);
	//x49476
	pushlhs(t3_2,3,0,0);
	pushrhs(gaccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,-0.25,0);
	//x49477
	pushlhs(t3_1,3,0,0);
	pushrhs(gaccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,-0.5,0);
	//x49478
	pushlhs(t3_0,3,0,0);
	pushrhs(gaccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,-0.5,0);
	//x49619
	pushlhs(t1_0,0,0,0);
	pushrhs(gucpp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x49649
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(732),2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x49700
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(391),retrieveres(893),gcchp},(double []) {1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x49703
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(720),retrieveres(721),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49704
	pushlhs(t2_8,1,0,0);
	pushrhs(gccww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49705
	pushlhs(t2_5,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49706
	pushlhs(t2_5,1,0,0);
	pushrhs(gccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49707
	pushlhs(t2_4,1,0,0);
	pushrhs(gccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49708
	pushlhs(t2_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49709
	pushlhs(t2_2,1,0,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49710
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49711
	pushlhs(t2_1,1,0,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49712
	pushlhs(t2_0,1,0,0);
	pushrhs(gccpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x49738
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,w},6),NULL,(size_t []) {s,s,s,c,x,w},NULL,6,1.0,0);
	//x49741
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,w},6),NULL,(size_t []) {s,s,s,x,c,w},NULL,6,1.0,0);
	//x49744
	leftlookupandpush(7545,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x49747
	leftlookupandpush(7537,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x49750
	pushlhs(t2_2,2,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x49751
	pushlhs(t2_1,2,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,x,u},6),NULL,(size_t []) {s,s,s,c,x,u},NULL,6,1.0,0);
	//x49754
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x49755
	leftlookupandpush(7620,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x49756
	leftlookupandpush(7619,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x49759
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,-1.0,0);
	//x49760
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,u},6),NULL,(size_t []) {s,s,s,x,c,u},NULL,6,-1.0,0);
	//x49765
	pushlhs(t2_5,2,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x49773
	pushlhs(t1_0,0,0,1);
	pushrhs(gahcup,0,0,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x49785
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,-1.0,0);
	//x49786
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,-1.0,0);
	//x49792
	leftlookupandpush(7468,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,1.0,0);
	//x49955
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(962),retrieveres(963),gxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x50021
	pushlhs(t2_10,2,0,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,w},6),NULL,(size_t []) {s,c,s,c,x,w},NULL,6,-1.0,0);
	//x50022
	pushlhs(t2_10,2,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,w},6),NULL,(size_t []) {s,c,s,x,c,w},NULL,6,1.0,0);
	//x50023
	pushlhs(t2_11,2,0,0);
	pushrhs(gcxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,-1.0,0);
	//x50024
	pushlhs(t2_10,2,0,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,u},6),NULL,(size_t []) {s,c,s,c,x,u},NULL,6,-1.0,0);
	//x50025
	pushlhs(t2_11,2,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,-1.0,0);
	//x50026
	pushlhs(t2_10,2,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,u},6),NULL,(size_t []) {s,c,s,x,c,u},NULL,6,-1.0,0);
	//x50045
	pushlhs(t2_11,2,0,0);
	pushrhs(gaxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x50046
	pushlhs(t2_10,2,0,0);
	pushrhs(gaxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,-1.0,0);
	//x50118
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x50121
	pushlhs(t1_0,0,0,0);
	pushrhs(gaccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x50145
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x50149
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1205),retrieveres(1206),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x50150
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(742),retrieveres(1060),gaxchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,-1.0,0);
	//x50151
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(1061),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),NULL,(size_t []) {c,s,x,c},NULL,4,-1.0,0);
	//x50153
	pushlhs(t1_1,0,0,0);
	pushrhs(gaxccu,2,1,0);
	pushres(initializeanything((size_t []) {s,x,c,c},4),NULL,(size_t []) {s,x,c,c},NULL,4,1.0,0);
	//x50154
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gaxcww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-0.5,0);
	//x50155
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gaxcuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-1.0,0);
	//x50156
	pushlhs(t2hat_2,1,0,0);
	pushrhs(gaxcuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-0.5,0);
	//x50157
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gaxcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-1.0,0);
	//x50158
	pushlhs(t2hat_0,1,0,0);
	pushrhs(gaxcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,c},4),NULL,(size_t []) {s,c,x,c},NULL,4,-1.0,0);
	//x50159
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(694),retrieveres(695),gacchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x50160
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(697),retrieveres(698),gacchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x50163
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1189),retrieveres(1190),gacccp},(double []) {2.0,2.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x50164
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gaccww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-0.5,0);
	//x50165
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gaccuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x50166
	pushlhs(t2hat_2,1,0,0);
	pushrhs(gaccuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-0.5,0);
	//x50167
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gaccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x50168
	pushlhs(t2hat_0,1,0,0);
	pushrhs(gaccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,-1.0,0);
	//x50204
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,w},4),NULL,(size_t []) {c,x,c,w},NULL,4,1.0,0);
	//x50206
	pushlhs(t1_5,0,0,0);
	pushrhs(gaxcuw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,-1.0,0);
	//x50207
	pushlhs(t1_4,0,0,0);
	pushrhs(gaxcuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,c,u},4),NULL,(size_t []) {c,x,c,u},NULL,4,-1.0,0);
	//x50239
	pushlhs(t2hat_3,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,c,s},6),NULL,(size_t []) {s,c,u,c,c,s},NULL,6,-1.0,0);
	//x50240
	leftlookupandpush(7584,t2_16,transarray[1],NULL,2,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,c,s},6),NULL,(size_t []) {s,c,u,c,c,s},NULL,6,1.0,0);
	//x50245
	pushlhs(t1_0,0,0,0);
	pushrhs(gccup,2,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x50257
	leftlookupandpush(7360,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(336),retrieveres(337),retrieveres(338)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x50266
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(900),retrieveres(901)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x50267
	leftlookupandpush(7355,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),retrieveres(807),gchhp},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x50268
	leftlookupandpush(6869,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x50357
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(778),retrieveres(779),gachhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x50367
	leftlookupandpush(7670,t2_12,transarray[3],NULL,2,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,-1.0,0);
	//x50400
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1019),retrieveres(1020),gachcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x50567
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1012),retrieveres(1013),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,-1.0,0);
	//x50625
	leftlookupandpush(7668,t2_4,transarray[1],NULL,2,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,-1.0,0);
	//x50628
	pushlhs(t2_11,2,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x50629
	pushlhs(t2_10,2,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x50637
	pushlhs(t1_0,0,0,0);
	pushrhs(ghhup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x50643
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(829),retrieveres(843),gxhwh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x50644
	leftlookupandpush(7390,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50645
	leftlookupandpush(7391,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50646
	leftlookupandpush(7392,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50647
	leftlookupandpush(7393,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50648
	leftlookupandpush(7394,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50649
	leftlookupandpush(7395,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50652
	leftlookupandpush(7450,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50653
	leftlookupandpush(7451,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50654
	leftlookupandpush(7452,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50655
	leftlookupandpush(7453,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x50656
	leftlookupandpush(7454,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50657
	leftlookupandpush(7455,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x50658
	leftlookupandpush(7456,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50659
	leftlookupandpush(7457,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50660
	leftlookupandpush(7458,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x50661
	leftlookupandpush(7459,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x50662
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(833),retrieveres(845),gxhhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x50665
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),retrieveres(1101),gxhcw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x50667
	pushlhs(t1_7,0,0,1);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,-1.0,0);
	//x50680
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x50681
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,w},6),NULL,(size_t []) {s,s,u,x,s,w},NULL,6,1.0,0);
	//x50682
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x50683
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,u},6),NULL,(size_t []) {s,s,u,x,s,u},NULL,6,-1.0,0);
	//x50684
	pushlhs(t2_5,2,0,0);
	pushrhs(gahxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x50685
	pushlhs(t2_5,2,0,0);
	pushrhs(gxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x,s,s},6),NULL,(size_t []) {s,s,u,x,s,s},NULL,6,-1.0,0);
	//x50700
	pushlhs(t2_5,2,0,0);
	pushrhs(gahcww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x50701
	pushlhs(t2_5,2,0,0);
	pushrhs(gchww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,c,s,w},6),NULL,(size_t []) {s,s,u,c,s,w},NULL,6,-1.0,0);
	//x50702
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhww,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x50844
	pushlhs(t1_0,0,0,0);
	pushrhs(guhpp,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x50897
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(344),2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x50985
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x50987
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,w},6),NULL,(size_t []) {s,s,s,x,s,w},NULL,6,1.0,0);
	//x50990
	leftlookupandpush(7624,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x50991
	leftlookupandpush(7625,t2_21,transarray[3],NULL,2,0);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,1.0,0);
	//x50998
	pushlhs(t2_2,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x50999
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x51000
	leftlookupandpush(7713,t2_19,transarray[3],NULL,2,0);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x51001
	leftlookupandpush(7714,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,1.0,0);
	//x51004
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,-1.0,0);
	//x51005
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,u},6),NULL,(size_t []) {s,s,s,x,s,u},NULL,6,-1.0,0);
	//x51010
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x51035
	pushlhs(t2_2,2,0,0);
	pushrhs(gaxhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,-1.0,0);
	//x51036
	pushlhs(t2_1,2,0,0);
	pushrhs(gaxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,-1.0,0);
	//x51041
	pushlhs(t2_2,2,0,0);
	pushrhs(gachpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,-1.0,0);
	//x51042
	pushlhs(t2_1,2,0,0);
	pushrhs(gachpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,-1.0,0);
	//x51187
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(847),retrieveres(848),retrieveres(849),ghhhp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x51203
	leftlookupandpush(7553,t2_48,transarray[3],NULL,2,0);
	pushrhs(gaxhpu,0,0,0);
	pushres(initializeanything((size_t []) {c,u,s,s,s,u},6),NULL,(size_t []) {c,u,s,s,s,u},NULL,6,-1.0,0);
	//x51210
	pushlhs(t2_11,2,0,0);
	pushrhs(ghxuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,-1.0,0);
	//x51407
	leftlookupandpush(7727,t2_48,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),NULL,(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x51414
	pushlhs(t2hat_3,2,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,-1.0,0);
	//x51502
	leftlookupandpush(7666,t2_16,transarray[1],NULL,2,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x51508
	pushlhs(t2hat_3,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,-1.0,0);
	//x51513
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x51522
	pushlhs(t1_0,0,0,0);
	pushrhs(ghcup,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x51523
	pushlhs(t2hat_3,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x51524
	leftlookupandpush(7731,t2_16,transarray[1],NULL,2,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x53819
	leftlookupandpush(7695,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x53825
	leftlookupandpush(7687,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53827
	leftlookupandpush(7689,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53829
	leftlookupandpush(7691,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53831
	leftlookupandpush(7693,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53833
	leftlookupandpush(7737,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53835
	leftlookupandpush(7427,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53996
	pushlhs(t2_5,2,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x55318
	leftlookupandpush(7238,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuww,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,w},6),NULL,(size_t []) {s,s,s,u,w,w},NULL,6,-1.0,0);
	//x55319
	leftlookupandpush(7237,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,u},6),NULL,(size_t []) {s,s,s,u,w,u},NULL,6,-1.0,0);
	//x55320
	leftlookupandpush(7745,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,u},6),NULL,(size_t []) {s,s,s,u,w,u},NULL,6,-1.0,0);
	//x55321
	leftlookupandpush(7746,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,u},6),NULL,(size_t []) {s,s,s,u,u,u},NULL,6,-1.0,0);
	//x55322
	leftlookupandpush(7747,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuuu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,u},6),NULL,(size_t []) {s,s,s,u,u,u},NULL,6,-1.0,0);
	//x55323
	leftlookupandpush(7748,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,s},6),NULL,(size_t []) {s,s,s,u,w,s},NULL,6,-1.0,0);
	//x55324
	leftlookupandpush(7749,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,w,s},6),NULL,(size_t []) {s,s,s,u,w,s},NULL,6,-1.0,0);
	//x55325
	leftlookupandpush(7750,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxuup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,-1.0,0);
	//x55326
	leftlookupandpush(7751,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcuup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,-1.0,0);
	//x55332
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(367),retrieveres(368)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s,s,s},6),NULL,(size_t []) {u,s,s,s,s,s},NULL,6,1.0,0);
	//x55333
	leftlookupandpush(6761,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(341),retrieveres(342),retrieveres(343)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x55334
	leftlookupandpush(7673,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(387),retrieveres(388),retrieveres(999)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x55338
	pushlhs(arraytranspose(t3_24,transarray[15],NULL),3,1,0);
	pushrhs(gccpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x55339
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(401)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x55341
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(344),retrieveres(1018)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x55343
	pushlhs(arraytranspose(t3_0,transarray[15],NULL),3,1,0);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x55379
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(873),retrieveres(874)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x55380
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(875),retrieveres(876)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x55381
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(328),retrieveres(345)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x55382
	leftlookupandpush(7266,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(346),retrieveres(347)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x55383
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(332),retrieveres(348)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x55384
	leftlookupandpush(7267,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x55385
	leftlookupandpush(7752,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x55386
	leftlookupandpush(7232,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(353),retrieveres(354),gaxxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,1.0,0);
	//x55387
	leftlookupandpush(5892,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x55388
	leftlookupandpush(5893,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x55389
	leftlookupandpush(5894,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,-1.0,0);
	//x55390
	leftlookupandpush(5895,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x55391
	leftlookupandpush(7753,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,x,c,s},6),NULL,(size_t []) {s,s,s,x,c,s},NULL,6,1.0,0);
	//x55392
	leftlookupandpush(5897,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x55393
	leftlookupandpush(5898,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x55394
	leftlookupandpush(5899,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x55395
	leftlookupandpush(5900,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,s},6),NULL,(size_t []) {c,s,s,s,x,s},NULL,6,-1.0,0);
	//x55396
	leftlookupandpush(5343,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x55397
	leftlookupandpush(5344,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x55398
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(328),retrieveres(345)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x55399
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(332),retrieveres(348)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,x,s,s},4),NULL,(size_t []) {c,x,s,s},NULL,4,1.0,0);
	//x55400
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x55401
	leftlookupandpush(7133,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55402
	leftlookupandpush(7134,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55403
	leftlookupandpush(7135,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55404
	leftlookupandpush(7136,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55405
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxcp,0,0,0);
	pushres(initializeanything((size_t []) {s,x,c,s},4),NULL,(size_t []) {s,x,c,s},NULL,4,1.0,0);
	//x55406
	leftlookupandpush(7138,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55407
	leftlookupandpush(7139,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55408
	leftlookupandpush(7140,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55409
	leftlookupandpush(7141,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55410
	leftlookupandpush(7142,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55411
	leftlookupandpush(6999,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55412
	leftlookupandpush(7143,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55413
	leftlookupandpush(7000,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55414
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpw,retrieveres(877),retrieveres(878)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55415
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpu,retrieveres(359),retrieveres(879)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55416
	pushlhs(t1_6,0,0,1);
	pushrhs(gxxpc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,-1.0,0);
	//x55417
	leftlookupandpush(6978,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55418
	leftlookupandpush(6979,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55419
	leftlookupandpush(6980,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55420
	pushlhs(t1_3,0,0,1);
	pushrhs(gcxpc,0,0,0);
	pushres(initializeanything((size_t []) {s,x,s,c},4),NULL,(size_t []) {s,x,s,c},NULL,4,-1.0,0);
	//x55421
	leftlookupandpush(6981,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55422
	leftlookupandpush(6689,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55423
	leftlookupandpush(6983,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55424
	leftlookupandpush(6691,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,-1.0,0);
	//x55425
	leftlookupandpush(7768,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,w},6),NULL,(size_t []) {c,s,s,x,s,w},NULL,6,1.0,0);
	//x55426
	leftlookupandpush(7807,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxxpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,w},6),NULL,(size_t []) {c,s,s,x,s,w},NULL,6,1.0,0);
	//x55427
	leftlookupandpush(7808,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,u},6),NULL,(size_t []) {c,s,s,x,s,u},NULL,6,1.0,0);
	//x55428
	leftlookupandpush(7809,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxxpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,u},6),NULL,(size_t []) {c,s,s,x,s,u},NULL,6,-1.0,0);
	//x55429
	leftlookupandpush(7810,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxxpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,x,s,s},6),NULL,(size_t []) {c,s,s,x,s,s},NULL,6,1.0,0);
	//x55465
	leftlookupandpush(7764,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-0.5,0);
	//x55466
	leftlookupandpush(7766,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,-0.5,0);
	//x55467
	pushlhs(t2_11,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x55468
	pushlhs(t2_10,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,x,s},6),NULL,(size_t []) {s,c,s,x,x,s},NULL,6,1.0,0);
	//x55469
	pushlhs(t1_5,0,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x55470
	pushlhs(t1_4,0,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,x,s},4),NULL,(size_t []) {c,x,x,s},NULL,4,1.0,0);
	//x55471
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(881),retrieveres(882)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x55472
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(883),retrieveres(884)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x55473
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x55474
	leftlookupandpush(7812,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(369),retrieveres(370)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x55475
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,-1.0,0);
	//x55476
	leftlookupandpush(7813,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(371),retrieveres(372)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x55477
	leftlookupandpush(7767,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxccp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x55478
	leftlookupandpush(7811,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x55479
	leftlookupandpush(7769,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x55480
	leftlookupandpush(7770,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x55481
	leftlookupandpush(7771,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x55482
	leftlookupandpush(7772,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x55483
	leftlookupandpush(7773,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcccp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x55484
	pushlhs(arraytranspose(t2_36,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,1.0,0);
	//x55485
	leftlookupandpush(7774,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x55486
	leftlookupandpush(7775,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x55487
	leftlookupandpush(7776,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x55488
	leftlookupandpush(7777,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x55491
	leftlookupandpush(7778,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x55492
	leftlookupandpush(7779,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x55493
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppw,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x55494
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(333),retrieveres(334)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x55495
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x55496
	leftlookupandpush(7783,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55497
	leftlookupandpush(7784,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55498
	leftlookupandpush(7785,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55499
	leftlookupandpush(7786,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55500
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x55501
	leftlookupandpush(7788,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55502
	leftlookupandpush(7789,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55503
	leftlookupandpush(7790,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55504
	leftlookupandpush(7791,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55505
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1214),retrieveres(1215),ghccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x55506
	leftlookupandpush(7792,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55507
	leftlookupandpush(7793,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55508
	leftlookupandpush(7794,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55509
	leftlookupandpush(7795,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55510
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(331),retrieveres(885)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55511
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(335),retrieveres(886)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x55512
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcpc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x55513
	leftlookupandpush(7799,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55514
	leftlookupandpush(7800,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55515
	leftlookupandpush(7801,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55516
	pushlhs(t1_3,0,0,1);
	pushrhs(gccpc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x55517
	leftlookupandpush(7803,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55518
	leftlookupandpush(7804,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55519
	pushlhs(arraytranspose(t2_36,transarray[8],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55520
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1216),retrieveres(1217),ghcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x55521
	leftlookupandpush(7805,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55522
	leftlookupandpush(7806,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x55523
	leftlookupandpush(7825,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxcpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,w},6),NULL,(size_t []) {c,s,s,c,s,w},NULL,6,1.0,0);
	//x55524
	leftlookupandpush(7868,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxcpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,w},6),NULL,(size_t []) {c,s,s,c,s,w},NULL,6,1.0,0);
	//x55525
	leftlookupandpush(7869,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxcpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x55526
	leftlookupandpush(7870,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxcpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,-1.0,0);
	//x55527
	leftlookupandpush(7871,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxcpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x55580
	leftlookupandpush(7821,t2_15,transarray[1],NULL,2,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x55581
	leftlookupandpush(7823,t2_12,transarray[1],NULL,2,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,-1.0,0);
	//x55582
	pushlhs(t2_11,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x55583
	pushlhs(t2_10,2,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,c,s},6),NULL,(size_t []) {s,c,s,x,c,s},NULL,6,1.0,0);
	//x55584
	pushlhs(t2_11,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x55585
	pushlhs(t2_10,2,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,x,s},6),NULL,(size_t []) {s,c,s,c,x,s},NULL,6,1.0,0);
	//x55588
	pushlhs(t1_5,0,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x55589
	pushlhs(t1_4,0,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x55590
	leftlookupandpush(7873,t2_15,transarray[1],NULL,2,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-0.5,0);
	//x55591
	leftlookupandpush(7874,t2_12,transarray[1],NULL,2,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,-0.5,0);
	//x55592
	pushlhs(t2_11,2,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x55593
	pushlhs(t2_10,2,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,c,s},6),NULL,(size_t []) {s,c,s,c,c,s},NULL,6,1.0,0);
	//x55594
	pushlhs(t1_5,0,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x55595
	pushlhs(t1_4,0,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x55596
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x55597
	leftlookupandpush(7881,t2_15,transarray[1],NULL,2,0);
	pushrhs(gauhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x55598
	leftlookupandpush(7882,t2_12,transarray[1],NULL,2,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x55599
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1218),retrieveres(1219)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x55600
	leftlookupandpush(7718,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1220),retrieveres(1221),gxhcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x55601
	leftlookupandpush(1337,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(408),retrieveres(409),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x55603
	pushlhs(arraytranspose(t3_6,transarray[19],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x55604
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x55605
	pushlhs(t2_11,2,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x55606
	pushlhs(t2_10,2,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x55607
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1223),retrieveres(1224)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x55608
	leftlookupandpush(6658,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x55609
	pushlhs(arraytranspose(t3_26,transarray[18],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x55610
	pushlhs(t1_5,0,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x55611
	pushlhs(t1_4,0,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x55612
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x55613
	leftlookupandpush(3537,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55614
	leftlookupandpush(3538,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55615
	leftlookupandpush(3539,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55616
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1227),retrieveres(1228),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x55617
	leftlookupandpush(3540,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55618
	leftlookupandpush(3706,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55619
	leftlookupandpush(3712,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55620
	leftlookupandpush(3541,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55621
	leftlookupandpush(3708,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55622
	leftlookupandpush(3816,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x55623
	leftlookupandpush(7872,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x55624
	leftlookupandpush(7913,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x55625
	leftlookupandpush(7914,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x55626
	leftlookupandpush(7831,t2_36,transarray[3],NULL,2,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x55627
	leftlookupandpush(7892,t2_46,transarray[3],NULL,2,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x55645
	pushlhs(t2_11,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x55646
	pushlhs(t2_10,2,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x55651
	leftlookupandpush(7888,t2_15,transarray[1],NULL,2,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x55652
	leftlookupandpush(7889,t2_12,transarray[1],NULL,2,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x55653
	pushlhs(t2_11,2,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x55654
	pushlhs(t2_10,2,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x55655
	pushlhs(t2_11,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x55656
	pushlhs(t2_10,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x55661
	pushlhs(t2_11,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x55662
	pushlhs(t2_10,2,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x55663
	pushlhs(t2_14,2,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x55684
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppw,retrieveres(328),retrieveres(345)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,1.0,0);
	//x55685
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(346),retrieveres(347)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x55686
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxppu,retrieveres(332),retrieveres(348)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x,s,s},6),NULL,(size_t []) {c,c,s,x,s,s},NULL,6,1.0,0);
	//x55687
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(349),retrieveres(350)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x55689
	leftlookupandpush(7915,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(907),retrieveres(908),gaxxcp},(double []) {-2.0,-2.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,x,s},6),NULL,(size_t []) {c,s,s,c,x,s},NULL,6,1.0,0);
	//x55690
	pushlhs(arraytranspose(t3_25,transarray[19],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x55691
	leftlookupandpush(7934,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x55692
	pushlhs(arraytranspose(t3_24,transarray[19],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x55693
	leftlookupandpush(7936,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x55721
	pushlhs(t1_5,0,0,0);
	pushrhs(guxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x55722
	pushlhs(t1_4,0,0,0);
	pushrhs(guxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,s},4),NULL,(size_t []) {c,u,x,s},NULL,4,1.0,0);
	//x55750
	pushlhs(t2_38,2,0,0);
	pushrhs(gaxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,s},6),NULL,(size_t []) {c,c,s,x,x,s},NULL,6,0.5,0);
	//x55751
	pushlhs(t2_37,2,0,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,s},6),NULL,(size_t []) {c,c,s,x,x,s},NULL,6,0.5,0);
	//x55752
	pushlhs(t2_38,2,0,0);
	pushrhs(gxxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,s},6),NULL,(size_t []) {c,c,s,x,x,s},NULL,6,-1.0,0);
	//x55753
	pushlhs(t2_37,2,0,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,x,s},6),NULL,(size_t []) {c,c,s,x,x,s},NULL,6,-1.0,0);
	//x55757
	pushlhs(t2_38,2,0,0);
	pushrhs(gacxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,s},6),NULL,(size_t []) {c,c,s,c,x,s},NULL,6,1.0,0);
	//x55758
	pushlhs(t2_37,2,0,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,s},6),NULL,(size_t []) {c,c,s,c,x,s},NULL,6,1.0,0);
	//x55759
	pushlhs(t2_38,2,0,0);
	pushrhs(gxcpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,c,s},6),NULL,(size_t []) {c,c,s,x,c,s},NULL,6,-1.0,0);
	//x55760
	pushlhs(t2_37,2,0,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,x,c,s},6),NULL,(size_t []) {c,c,s,x,c,s},NULL,6,-1.0,0);
	//x55761
	pushlhs(t2_38,2,0,0);
	pushrhs(gcxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,s},6),NULL,(size_t []) {c,c,s,c,x,s},NULL,6,-1.0,0);
	//x55762
	pushlhs(t2_37,2,0,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,c,x,s},6),NULL,(size_t []) {c,c,s,c,x,s},NULL,6,-1.0,0);
	//x55763
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x55764
	pushlhs(t2_38,2,0,0);
	pushrhs(gauhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x55765
	pushlhs(t2_37,2,0,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x55766
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1231),retrieveres(1232)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x55767
	leftlookupandpush(7729,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1220),retrieveres(1221),gxhcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,1.0,0);
	//x55768
	leftlookupandpush(7917,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(433),retrieveres(434),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x55770
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x55771
	pushlhs(t2_38,2,0,0);
	pushrhs(guhpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x55772
	pushlhs(t2_37,2,0,0);
	pushrhs(guhpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,1.0,0);
	//x55773
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1234),retrieveres(1235)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x55774
	leftlookupandpush(7262,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1225),retrieveres(1226),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,-1.0,0);
	//x55776
	leftlookupandpush(7933,t2_45,transarray[3],NULL,2,0);
	pushrhs(gaxhpw,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x55782
	pushlhs(t2_38,2,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x55783
	pushlhs(t2_37,2,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,-1.0,0);
	//x55786
	pushlhs(t1_5,0,0,0);
	pushrhs(ghxpw,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55787
	pushlhs(t1_4,0,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x55790
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(653),retrieveres(654)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x55791
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1236)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x55792
	pushlhs(t2_36,1,0,1);
	pushrhs(gccww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x55793
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchww},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x55794
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcww,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,-1.0,0);
	//x55797
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x55798
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(439),retrieveres(657)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x55799
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(443)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x55800
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x55801
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x55802
	pushlhs(t2_36,1,0,1);
	pushrhs(gccuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x55803
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x55804
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x55805
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x55806
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcuw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x55819
	pushlhs(t1_6,0,0,1);
	pushrhs(gxccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x55820
	pushlhs(t1_3,0,0,1);
	pushrhs(gcccw,0,0,0);
	pushres(initializeanything((size_t []) {s,c,c,w},4),NULL,(size_t []) {s,c,c,w},NULL,4,-1.0,0);
	//x55821
	pushlhs(t1_6,0,0,1);
	pushrhs(gxcwc,0,0,0);
	pushres(initializeanything((size_t []) {s,c,w,c},4),NULL,(size_t []) {s,c,w,c},NULL,4,-1.0,0);
	//x55843
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpuw,retrieveres(619)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x55844
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpwu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x55845
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55846
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(665),retrieveres(666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x55847
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(941)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,1.0,0);
	//x55848
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55849
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55850
	pushlhs(t2_36,1,0,1);
	pushrhs(gccwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55851
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55852
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55853
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55854
	pushlhs(t2_9,1,0,1);
	pushrhs(ghcwu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,w,u},4),NULL,(size_t []) {s,s,w,u},NULL,4,-1.0,0);
	//x55857
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxuu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x55858
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(453),retrieveres(669)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x55859
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x55860
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	runbatch();
}
