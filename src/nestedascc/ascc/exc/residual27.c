#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual27(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x39407
	pushlhs(t3_2,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuuu,retrieveres(3878),retrieveres(3879)},(double []) {0.5,-0.5,-0.5},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(3878);
	queueremoval(3879);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x39519
	leftlookupandpush(23823,t3_24,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5651),retrieveres(5652)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(5651);
	queueremoval(5652);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39694
	leftlookupandpush(21800,t3_24,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5657),retrieveres(5658)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5657);
	queueremoval(5658);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x46961
	leftlookupandpush(27002,t3_24,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5763),retrieveres(5764)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(5763);
	queueremoval(5764);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x39642
	leftlookupandpush(26901,t3_5,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6004),retrieveres(6005)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6004);
	queueremoval(6005);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x39703
	leftlookupandpush(24838,t3_5,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6356),retrieveres(6357)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6356);
	queueremoval(6357);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x39702
	leftlookupandpush(24837,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6358),retrieveres(6359)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(6358);
	queueremoval(6359);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39621
	leftlookupandpush(23827,t3_5,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6439),retrieveres(6440)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(6439);
	queueremoval(6440);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39720
	leftlookupandpush(24949,t3_5,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6443),retrieveres(6444)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6443);
	queueremoval(6444);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x54124
	leftlookupandpush(23043,t3_0,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6453),retrieveres(23895)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(6453);
	queueremoval(23895);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[12],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x39693
	leftlookupandpush(21799,t3_18,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6456),retrieveres(6457)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6456);
	queueremoval(6457);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x46978
	leftlookupandpush(27008,t3_5,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6495),retrieveres(6496)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6495);
	queueremoval(6496);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x39620
	leftlookupandpush(23826,t3_2,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6499),retrieveres(6500)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(6499);
	queueremoval(6500);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x46980
	leftlookupandpush(21803,t3_0,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6501),retrieveres(6502)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6501);
	queueremoval(6502);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65963
	leftlookupandpush(26952,t3_5,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6559),retrieveres(6560)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(6559);
	queueremoval(6560);
	pushres(initializeanything((size_t []) {c,u,s,s,c,s},6),NULL,(size_t []) {c,u,s,s,c,s},NULL,6,1.0,0);
	//x39406
	leftlookupandpush(25358,t3_5,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(4672),retrieveres(6598)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(4672);
	queueremoval(6598);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x39709
	leftlookupandpush(24908,t3_2,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6847),retrieveres(6848)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6847);
	queueremoval(6848);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39710
	leftlookupandpush(24909,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6849),retrieveres(6850)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(6849);
	queueremoval(6850);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x46919
	leftlookupandpush(26958,t3_0,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1079),retrieveres(7147)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[127]},NULL,2),2,1,1);
	queueremoval(1079);
	queueremoval(7147);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),permarray[7],(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x54159
	leftlookupandpush(26956,t3_0,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(906),retrieveres(7360)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[28]},NULL,2),2,1,1);
	queueremoval(906);
	queueremoval(7360);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),permarray[12],(size_t []) {c,s,u,s,s,u},NULL,6,-1.0,0);
	//x54049
	leftlookupandpush(26996,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7365),retrieveres(14920)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(7365);
	queueremoval(14920);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x54098
	leftlookupandpush(26911,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7666),retrieveres(23850)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(7666);
	queueremoval(23850);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[12],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x54136
	leftlookupandpush(27018,t3_0,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4801),retrieveres(7673)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(4801);
	queueremoval(7673);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,-1.0,0);
	//x54151
	leftlookupandpush(26982,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7731),retrieveres(23931)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(7731);
	queueremoval(23931);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[12],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x78000
	leftlookupandpush(27023,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7735),retrieveres(25558)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(7735);
	queueremoval(25558);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x65961
	leftlookupandpush(27019,t3_0,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7926),retrieveres(7927)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(7926);
	queueremoval(7927);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x65936
	leftlookupandpush(27003,t3_24,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8433),retrieveres(8434)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8433);
	queueremoval(8434);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65830
	leftlookupandpush(27021,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8494),retrieveres(8495)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8494);
	queueremoval(8495);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65945
	leftlookupandpush(27005,t3_5,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8757),retrieveres(8758)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8757);
	queueremoval(8758);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x65944
	leftlookupandpush(27006,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8759),retrieveres(8760)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8759);
	queueremoval(8760);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65958
	leftlookupandpush(27011,t3_5,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8823),retrieveres(8824)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8823);
	queueremoval(8824);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65864
	leftlookupandpush(27009,t3_0,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8828),retrieveres(24696)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(8828);
	queueremoval(24696);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x65960
	leftlookupandpush(27013,t3_0,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8833),retrieveres(8834)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8833);
	queueremoval(8834);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65935
	leftlookupandpush(27010,t3_18,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8838),retrieveres(8839)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(8838);
	queueremoval(8839);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x65947
	leftlookupandpush(27024,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8880),retrieveres(8881)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(8880);
	queueremoval(8881);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x77645
	leftlookupandpush(27020,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9009),retrieveres(14934)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(9009);
	queueremoval(14934);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77646
	leftlookupandpush(26995,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9011),retrieveres(25129)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(9011);
	queueremoval(25129);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77656
	leftlookupandpush(27036,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9084),retrieveres(14936)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(9084);
	queueremoval(14936);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77658
	leftlookupandpush(27035,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9086),retrieveres(15718)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(9086);
	queueremoval(15718);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77986
	leftlookupandpush(27026,t3_24,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9580),retrieveres(25552)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(9580);
	queueremoval(25552);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x77829
	leftlookupandpush(27027,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9598),retrieveres(25347)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(9598);
	queueremoval(25347);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x77885
	leftlookupandpush(27022,t3_0,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9646),retrieveres(9647)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(9646);
	queueremoval(9647);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,-1.0,0);
	//x77987
	pushlhs(arraytranspose(t3_24,transarray[115],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9745),retrieveres(25553)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(9745);
	queueremoval(25553);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x77865
	leftlookupandpush(27031,t3_0,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9763),retrieveres(25506)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(9763);
	queueremoval(25506);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x78008
	leftlookupandpush(27032,t3_0,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9768),retrieveres(25565)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(9768);
	queueremoval(25565);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x77985
	leftlookupandpush(27033,t3_18,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9770),retrieveres(9771)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(9770);
	queueremoval(9771);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,-1.0,0);
	//x4465
	leftlookupandpush(22771,t3_5,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(50),retrieveres(2228)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(50);
	queueremoval(2228);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11780
	leftlookupandpush(27040,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(243),retrieveres(244),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(243);
	queueremoval(244);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4511
	leftlookupandpush(21621,t3_18,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2239),retrieveres(2240),gaccuh},(double []) {1.0,1.0,0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(2239);
	queueremoval(2240);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6993
	pushlhs(arraytranspose(t3_18,transarray[115],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2369),retrieveres(2370),gaccph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(2369);
	queueremoval(2370);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-0.5,0);
	//x21724
	leftlookupandpush(24919,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(60),retrieveres(3671)},(double []) {1.0,1.0},(size_t *[]) {transarray[11],transarray[11]},NULL,2),0,1,1);
	queueremoval(60);
	queueremoval(3671);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x39532
	leftlookupandpush(26955,t3_18,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4799),retrieveres(4800)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(4799);
	queueremoval(4800);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x39721
	leftlookupandpush(26951,t3_2,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6579),retrieveres(6580)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(6579);
	queueremoval(6580);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x46981
	leftlookupandpush(27025,t3_0,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6581),retrieveres(6582)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(6581);
	queueremoval(6582);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x39580
	leftlookupandpush(27049,t3_18,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6757),retrieveres(6758)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6757);
	queueremoval(6758);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x65937
	leftlookupandpush(26983,t3_18,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7922),retrieveres(7923)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(7922);
	queueremoval(7923);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x65859
	leftlookupandpush(23053,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8690),retrieveres(8691),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(8690);
	queueremoval(8691);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x77613
	leftlookupandpush(26714,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16919),retrieveres(9078)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(16919);
	queueremoval(9078);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x77668
	leftlookupandpush(26790,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9105),retrieveres(16146)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(9105);
	queueremoval(16146);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x4512
	leftlookupandpush(21622,t3_24,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(49),retrieveres(1952),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(49);
	queueremoval(1952);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x16782
	leftlookupandpush(24036,t3_18,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(283),retrieveres(284),gchuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(283);
	queueremoval(284);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19222
	leftlookupandpush(27055,t3_18,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(297),retrieveres(298),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(297);
	queueremoval(298);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x39641
	leftlookupandpush(26902,t3_2,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(792),retrieveres(793)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(792);
	queueremoval(793);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x39695
	leftlookupandpush(27061,t3_18,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(902),retrieveres(903)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(902);
	queueremoval(903);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x4507
	leftlookupandpush(27048,t3_18,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2236),retrieveres(2237),gaccuh},(double []) {1.0,1.0,0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(2236);
	queueremoval(2237);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9393
	leftlookupandpush(27054,t3_18,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2680),retrieveres(2681),gaccpc},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(2680);
	queueremoval(2681);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x39529
	leftlookupandpush(26467,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4674),retrieveres(4675),gcuuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(4674);
	queueremoval(4675);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x39578
	leftlookupandpush(27047,t3_24,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5828),retrieveres(5829)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(5828);
	queueremoval(5829);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x65888
	leftlookupandpush(26488,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7192),retrieveres(7193),ghuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(7192);
	queueremoval(7193);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x54147
	leftlookupandpush(27063,t3_18,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7356),retrieveres(7357)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[28]},NULL,2),2,1,1);
	queueremoval(7356);
	queueremoval(7357);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),permarray[12],(size_t []) {c,s,u,s,s,u},NULL,6,-1.0,0);
	//x26649
	leftlookupandpush(24494,t3_5,transarray[120],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(2001),retrieveres(2002)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(2001);
	queueremoval(2002);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x39528
	leftlookupandpush(26469,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3886),retrieveres(3887),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(3886);
	queueremoval(3887);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x77687
	leftlookupandpush(26837,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6883),retrieveres(16395)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(6883);
	queueremoval(16395);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x46914
	leftlookupandpush(27068,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcu,retrieveres(7175),retrieveres(7176)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	queueremoval(7175);
	queueremoval(7176);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[6],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x54059
	leftlookupandpush(27072,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7372),retrieveres(15852)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(7372);
	queueremoval(15852);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x4463
	leftlookupandpush(27046,t3_5,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(1785),retrieveres(1786)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(1785);
	queueremoval(1786);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39516
	leftlookupandpush(23050,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3884),retrieveres(3885),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3884);
	queueremoval(3885);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x4508
	leftlookupandpush(27059,t3_24,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(147);
	queueremoval(148);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x16747
	leftlookupandpush(24612,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2062),retrieveres(2063)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(2062);
	queueremoval(2063);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x4318
	leftlookupandpush(26870,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15332),retrieveres(11274)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15332);
	queueremoval(11274);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4319
	leftlookupandpush(26862,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15333),retrieveres(11275)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15333);
	queueremoval(11275);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4321
	leftlookupandpush(26874,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15334),retrieveres(11276)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15334);
	queueremoval(11276);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4322
	leftlookupandpush(26866,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15689),retrieveres(11277)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15689);
	queueremoval(11277);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4324
	leftlookupandpush(26878,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15335),retrieveres(11278)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15335);
	queueremoval(11278);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4401
	leftlookupandpush(26882,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15341),retrieveres(11282)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15341);
	queueremoval(11282);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4524
	leftlookupandpush(26886,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15353),retrieveres(11288)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15353);
	queueremoval(11288);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4402
	leftlookupandpush(26855,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15904),retrieveres(11900)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15904);
	queueremoval(11900);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x19077
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(14986),retrieveres(20499)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),2,1,1);
	queueremoval(14986);
	queueremoval(20499);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x21537
	leftlookupandpush(26871,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18685),retrieveres(14997)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14997);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21538
	leftlookupandpush(26863,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18686),retrieveres(14998)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(14998);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21540
	leftlookupandpush(26875,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18690),retrieveres(14999)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14999);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21541
	leftlookupandpush(26867,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18691),retrieveres(15000)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15000);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21543
	leftlookupandpush(26879,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18692),retrieveres(15001)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15001);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21569
	leftlookupandpush(26883,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18765),retrieveres(15002)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15002);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21642
	leftlookupandpush(26887,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18837),retrieveres(15003)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15003);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x24078
	leftlookupandpush(26873,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20997),retrieveres(15011)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(20997);
	queueremoval(15011);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24080
	leftlookupandpush(26940,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20556),retrieveres(15012)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15012);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24081
	leftlookupandpush(26877,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20999),retrieveres(15013)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(20999);
	queueremoval(15013);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24084
	leftlookupandpush(26881,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21000),retrieveres(15014)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(21000);
	queueremoval(15014);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24101
	leftlookupandpush(26885,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21027),retrieveres(15017)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(21027);
	queueremoval(15017);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24142
	leftlookupandpush(26889,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21148),retrieveres(15019)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(21148);
	queueremoval(15019);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x46767
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23164),retrieveres(15043)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[21]},NULL,2),4,1,1);
	queueremoval(23164);
	queueremoval(15043);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[4],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x54044
	leftlookupandpush(27088,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23761),retrieveres(15080)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(23761);
	queueremoval(15080);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x54045
	leftlookupandpush(27089,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23762),retrieveres(15081)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(23762);
	queueremoval(15081);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x54046
	leftlookupandpush(27090,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23763),retrieveres(15082)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(23763);
	queueremoval(15082);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x54047
	leftlookupandpush(27091,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23764),retrieveres(15083)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(23764);
	queueremoval(15083);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x54073
	leftlookupandpush(27093,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23808),retrieveres(15094)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(23808);
	queueremoval(15094);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x54074
	leftlookupandpush(26856,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23809),retrieveres(15095)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(23809);
	queueremoval(15095);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x65663
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15118),retrieveres(23938)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[5]},NULL,2),4,1,1);
	queueremoval(15118);
	queueremoval(23938);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x77638
	leftlookupandpush(27102,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25122),retrieveres(15185)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25122);
	queueremoval(15185);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77639
	leftlookupandpush(27103,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25123),retrieveres(15186)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(25123);
	queueremoval(15186);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77640
	leftlookupandpush(26806,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25124),retrieveres(15187)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25124);
	queueremoval(15187);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77641
	leftlookupandpush(27104,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25125),retrieveres(15188)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25125);
	queueremoval(15188);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77642
	leftlookupandpush(27105,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25126),retrieveres(15189)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(25126);
	queueremoval(15189);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77643
	leftlookupandpush(26813,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25127),retrieveres(15190)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25127);
	queueremoval(15190);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77644
	leftlookupandpush(27092,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25128),retrieveres(15191)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25128);
	queueremoval(15191);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77650
	leftlookupandpush(27111,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25133),retrieveres(15192)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25133);
	queueremoval(15192);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77651
	leftlookupandpush(27109,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25134),retrieveres(15193)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25134);
	queueremoval(15193);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77652
	leftlookupandpush(27110,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25135),retrieveres(15194)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(25135);
	queueremoval(15194);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77653
	leftlookupandpush(27114,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25136),retrieveres(15195)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25136);
	queueremoval(15195);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77654
	leftlookupandpush(27112,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25137),retrieveres(15196)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25137);
	queueremoval(15196);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77655
	leftlookupandpush(27113,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25138),retrieveres(15197)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(25138);
	queueremoval(15197);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77657
	leftlookupandpush(27115,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25139),retrieveres(15198)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25139);
	queueremoval(15198);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77707
	leftlookupandpush(27106,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25256),retrieveres(15214)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25256);
	queueremoval(15214);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77721
	leftlookupandpush(27123,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25286),retrieveres(15216)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25286);
	queueremoval(15216);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77849
	leftlookupandpush(27094,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25458),retrieveres(15242)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25458);
	queueremoval(15242);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77869
	leftlookupandpush(27125,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25509),retrieveres(15249)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25509);
	queueremoval(15249);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x6868
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guphu,retrieveres(18550),retrieveres(15360)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[10]},NULL,3),2,1,1);
	queueremoval(18550);
	queueremoval(15360);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x24079
	leftlookupandpush(26865,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20998),retrieveres(15442)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(20998);
	queueremoval(15442);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24083
	leftlookupandpush(26941,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3530),retrieveres(15443)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15443);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x21570
	leftlookupandpush(27107,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18766),retrieveres(15447)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15447);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x24103
	leftlookupandpush(26943,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20607),retrieveres(15448)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15448);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x77708
	leftlookupandpush(27130,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25257),retrieveres(15589)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(25257);
	queueremoval(15589);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77720
	leftlookupandpush(26809,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25285),retrieveres(15590)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25285);
	queueremoval(15590);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77709
	leftlookupandpush(27133,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25258),retrieveres(15593)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25258);
	queueremoval(15593);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77722
	leftlookupandpush(27132,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25287),retrieveres(15594)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(25287);
	queueremoval(15594);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77775
	leftlookupandpush(25455,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4967),retrieveres(15684)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(4967);
	queueremoval(15684);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x24143
	leftlookupandpush(26834,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21149),retrieveres(15707)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(21149);
	queueremoval(15707);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24086
	leftlookupandpush(26942,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3531),retrieveres(15709)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15709);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24102
	leftlookupandpush(26858,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21028),retrieveres(15710)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(21028);
	queueremoval(15710);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x54028
	leftlookupandpush(26734,t3_7,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23733),retrieveres(15747)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(23733);
	queueremoval(15747);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x24155
	leftlookupandpush(27137,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20683),retrieveres(15907)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15907);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x77614
	leftlookupandpush(27140,t3_7,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16078),retrieveres(25078)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(16078);
	queueremoval(25078);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x77615
	pushlhs(t3_6,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16622),retrieveres(3912)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16622);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x77662
	leftlookupandpush(26717,t3_16,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25141),retrieveres(16637)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(25141);
	queueremoval(16637);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x77665
	leftlookupandpush(26718,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25142),retrieveres(16645)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(25142);
	queueremoval(16645);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x54027
	leftlookupandpush(27057,t3_3,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4428),retrieveres(16942)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16942);
	pushres(initializeanything((size_t []) {s,s,c,u,s,u},6),permarray[17],(size_t []) {s,s,c,u,s,u},NULL,6,1.0,0);
	//x77734
	leftlookupandpush(26719,t3_7,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25304),retrieveres(16962)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(25304);
	queueremoval(16962);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x399
	leftlookupandpush(21960,t2_36,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17186),retrieveres(17187),gccph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(17186);
	queueremoval(17187);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x413
	pushlhs(t2_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpp,retrieveres(17259),retrieveres(17260)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(17259);
	queueremoval(17260);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x428
	leftlookupandpush(21982,t2_0,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17269),retrieveres(17270),ghhph},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(17269);
	queueremoval(17270);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x865
	leftlookupandpush(25053,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17184),retrieveres(17360),gccuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(17360);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x866
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17185),retrieveres(17361),gaccuh},(double []) {-1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17361);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x868
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17365),retrieveres(17366),gaccph},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17365);
	queueremoval(17366);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x898
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17263),retrieveres(17381),gahcuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17381);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x901
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17384),retrieveres(17385),gahcph},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17384);
	queueremoval(17385);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x907
	leftlookupandpush(25076,t2_4,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17268),retrieveres(17387),ghhuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(17387);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1338
	pushlhs(t2_40,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(17169),retrieveres(17445)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(17445);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1339
	pushlhs(t2hat_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(17170),retrieveres(17446)},(double []) {0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(17446);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1350
	pushlhs(t2hat_10,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(17182),retrieveres(17453)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(17453);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1351
	pushlhs(t2_36,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpp,retrieveres(17183),retrieveres(17454)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(17454);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1367
	leftlookupandpush(24655,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(17513),retrieveres(17514)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(17513);
	queueremoval(17514);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1368
	leftlookupandpush(24370,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(17515),retrieveres(17516)},(double []) {-0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(17515);
	queueremoval(17516);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1373
	leftlookupandpush(24658,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(17257),retrieveres(17520)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(17520);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1374
	leftlookupandpush(24659,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(17521),retrieveres(17522)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(17521);
	queueremoval(17522);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1375
	leftlookupandpush(24376,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(17523),retrieveres(17524)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(17523);
	queueremoval(17524);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1854
	leftlookupandpush(27151,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17610),retrieveres(17611),gccuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(17610);
	queueremoval(17611);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1855
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17612),retrieveres(17613),gaccuc},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17612);
	queueremoval(17613);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1856
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17614),retrieveres(17615),gccpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17614);
	queueremoval(17615);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1857
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17616),retrieveres(17617),gaccpc},(double []) {1.0,1.0,-0.5},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17616);
	queueremoval(17617);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1872
	leftlookupandpush(26939,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(17623),retrieveres(17624)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),0,1,1);
	queueremoval(17623);
	queueremoval(17624);
	pushres(initializeanything((size_t []) {c,u},2),NULL,(size_t []) {c,u},NULL,2,1.0,0);
	//x1891
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17641),retrieveres(17642),gahcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17641);
	queueremoval(17642);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1892
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17643),retrieveres(17644),ghcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17643);
	queueremoval(17644);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1893
	leftlookupandpush(26937,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17645),retrieveres(17646),gchpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(17645);
	queueremoval(17646);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1894
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17647),retrieveres(17648),gahcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17647);
	queueremoval(17648);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1898
	leftlookupandpush(27156,t2_4,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17650),retrieveres(17651),ghhuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(17650);
	queueremoval(17651);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1899
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17652),retrieveres(17653),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	queueremoval(17652);
	queueremoval(17653);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x4462
	leftlookupandpush(26991,t3_2,transarray[31],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(18254),retrieveres(18255)},(double []) {0.5,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(18254);
	queueremoval(18255);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6988
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18793),retrieveres(18794)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18793);
	queueremoval(18794);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6989
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18795),retrieveres(18796)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18795);
	queueremoval(18796);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6990
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18797),retrieveres(18798)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18797);
	queueremoval(18798);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6991
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18799),retrieveres(18800)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18799);
	queueremoval(18800);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7040
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18871),retrieveres(18872)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18871);
	queueremoval(18872);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7041
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18873),retrieveres(18874)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18873);
	queueremoval(18874);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7042
	leftlookupandpush(27173,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18875),retrieveres(18876)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(18875);
	queueremoval(18876);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7043
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18877),retrieveres(18878)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18877);
	queueremoval(18878);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7056
	pushlhs(t2_4,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18881),retrieveres(18882)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18881);
	queueremoval(18882);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x7057
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18883),retrieveres(18884)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(18883);
	queueremoval(18884);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x9324
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(18921),retrieveres(18922)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(18921);
	queueremoval(18922);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9389
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19093),retrieveres(19094)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19093);
	queueremoval(19094);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9390
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19095),retrieveres(19096)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19095);
	queueremoval(19096);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9391
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19097),retrieveres(19098)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19097);
	queueremoval(19098);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9392
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19099),retrieveres(19100)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19099);
	queueremoval(19100);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9406
	leftlookupandpush(27170,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19154),retrieveres(19155)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(19154);
	queueremoval(19155);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x9450
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19250),retrieveres(19251)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19250);
	queueremoval(19251);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9451
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19252),retrieveres(19253)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19252);
	queueremoval(19253);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9452
	leftlookupandpush(27184,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19254),retrieveres(19255)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(19254);
	queueremoval(19255);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9453
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19256),retrieveres(19257)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19256);
	queueremoval(19257);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9463
	pushlhs(t2_4,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19260),retrieveres(19261)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19260);
	queueremoval(19261);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x9464
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19262),retrieveres(19263)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19262);
	queueremoval(19263);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11701
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupuu,retrieveres(19340),retrieveres(19341)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(19340);
	queueremoval(19341);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x11707
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(19389),retrieveres(19390)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(19389);
	queueremoval(19390);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x11776
	leftlookupandpush(27166,t2_40,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19577),retrieveres(19578)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(19577);
	queueremoval(19578);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11777
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19579),retrieveres(19580)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19579);
	queueremoval(19580);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11778
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19581),retrieveres(19582)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19581);
	queueremoval(19582);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11779
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19583),retrieveres(19584)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19583);
	queueremoval(19584);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11792
	leftlookupandpush(27193,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19651),retrieveres(19652)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(19651);
	queueremoval(19652);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x11831
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19701),retrieveres(19702)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19701);
	queueremoval(19702);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11832
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19703),retrieveres(19704)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19703);
	queueremoval(19704);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11833
	leftlookupandpush(27196,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19705),retrieveres(19706)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(19705);
	queueremoval(19706);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11834
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19707),retrieveres(19708)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19707);
	queueremoval(19708);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11843
	leftlookupandpush(27175,t2_4,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19710),retrieveres(19711)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(19710);
	queueremoval(19711);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x11844
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19712),retrieveres(19713)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19712);
	queueremoval(19713);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x14213
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19988),retrieveres(19989)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19988);
	queueremoval(19989);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14214
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19990),retrieveres(19991)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19990);
	queueremoval(19991);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14215
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19992),retrieveres(19993)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19992);
	queueremoval(19993);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14216
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19994),retrieveres(19995)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(19994);
	queueremoval(19995);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14229
	leftlookupandpush(27206,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20051),retrieveres(20052)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(20051);
	queueremoval(20052);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x14300
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20091),retrieveres(20092)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20091);
	queueremoval(20092);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14301
	leftlookupandpush(27209,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20093),retrieveres(20094)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(20093);
	queueremoval(20094);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14302
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20095),retrieveres(20096)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20095);
	queueremoval(20096);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14303
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20097),retrieveres(20098)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20097);
	queueremoval(20098);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14304
	leftlookupandpush(27219,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20099),retrieveres(20100)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(20099);
	queueremoval(20100);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14305
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20101),retrieveres(20102)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20101);
	queueremoval(20102);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14313
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20103),retrieveres(20104)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20103);
	queueremoval(20104);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x14314
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20105),retrieveres(20106)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20105);
	queueremoval(20106);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x16712
	leftlookupandpush(27217,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20469),retrieveres(20470)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(20469);
	queueremoval(20470);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16722
	leftlookupandpush(27226,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20481),retrieveres(20482)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[109]},NULL,2),2,1,1);
	queueremoval(20481);
	queueremoval(20482);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x19164
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20644),retrieveres(20645)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20644);
	queueremoval(20645);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19165
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20646),retrieveres(20647)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20646);
	queueremoval(20647);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19166
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20648),retrieveres(20649)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20648);
	queueremoval(20649);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19167
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20650),retrieveres(20651)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20650);
	queueremoval(20651);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19180
	leftlookupandpush(27227,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20681),retrieveres(20682)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(20681);
	queueremoval(20682);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x19190
	leftlookupandpush(27232,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20686),retrieveres(20687)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[109]},NULL,2),2,1,1);
	queueremoval(20686);
	queueremoval(20687);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x19218
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20705),retrieveres(20706)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20705);
	queueremoval(20706);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19219
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20707),retrieveres(20708)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20707);
	queueremoval(20708);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19220
	leftlookupandpush(27222,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20709),retrieveres(20710)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(20709);
	queueremoval(20710);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19221
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20711),retrieveres(20712)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20711);
	queueremoval(20712);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19227
	pushlhs(t2_4,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20715),retrieveres(20716)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20715);
	queueremoval(20716);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x19228
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20717),retrieveres(20718)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20717);
	queueremoval(20718);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x21536
	leftlookupandpush(27116,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20736),retrieveres(20737)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(20736);
	queueremoval(20737);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21539
	leftlookupandpush(27119,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20738),retrieveres(20739)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(20738);
	queueremoval(20739);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21548
	leftlookupandpush(25453,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20743),retrieveres(1667)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(20743);
	queueremoval(1667);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21549
	leftlookupandpush(27242,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1592),retrieveres(20744)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(1592);
	queueremoval(20744);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21552
	leftlookupandpush(27243,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20747),retrieveres(1670)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(20747);
	queueremoval(1670);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21568
	leftlookupandpush(27134,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20804),retrieveres(20805)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(20804);
	queueremoval(20805);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21598
	leftlookupandpush(27136,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20857),retrieveres(1694)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,0,1);
	queueremoval(20857);
	queueremoval(1694);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21627
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20859),retrieveres(20860)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20859);
	queueremoval(20860);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21628
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20861),retrieveres(20862)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20861);
	queueremoval(20862);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21629
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20863),retrieveres(20864)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(20863);
	queueremoval(20864);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21630
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20865),retrieveres(20866)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(20865);
	queueremoval(20866);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21641
	leftlookupandpush(26808,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20904),retrieveres(20905)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(20904);
	queueremoval(20905);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21709
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20943),retrieveres(20944)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20943);
	queueremoval(20944);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21710
	leftlookupandpush(27236,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20945),retrieveres(20946)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(20945);
	queueremoval(20946);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21711
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20947),retrieveres(20948)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20947);
	queueremoval(20948);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21712
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20949),retrieveres(20950)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(20949);
	queueremoval(20950);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21713
	leftlookupandpush(27253,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20951),retrieveres(20952)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[28]},NULL,2),2,1,1);
	queueremoval(20951);
	queueremoval(20952);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21714
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20953),retrieveres(20954)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(20953);
	queueremoval(20954);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21728
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20955),retrieveres(20956)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(20955);
	queueremoval(20956);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x21729
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20957),retrieveres(20958)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(20957);
	queueremoval(20958);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x24061
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guucu,retrieveres(20959),retrieveres(20960)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(20959);
	queueremoval(20960);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,1.0,0);
	//x24135
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21112),retrieveres(21113)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21112);
	queueremoval(21113);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24136
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21114),retrieveres(21115)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21114);
	queueremoval(21115);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24137
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21116),retrieveres(21117)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(21116);
	queueremoval(21117);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24138
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21118),retrieveres(21119)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(21118);
	queueremoval(21119);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24144
	leftlookupandpush(26944,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20672),retrieveres(21150)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(21150);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x24151
	leftlookupandpush(27233,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21200),retrieveres(21201)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(21200);
	queueremoval(21201);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x24162
	leftlookupandpush(27266,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21223),retrieveres(21224)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[109]},NULL,2),2,1,1);
	queueremoval(21223);
	queueremoval(21224);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x24207
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21239),retrieveres(21240)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21239);
	queueremoval(21240);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24208
	leftlookupandpush(27256,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21241),retrieveres(21242)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(21241);
	queueremoval(21242);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24209
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21243),retrieveres(21244)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21243);
	queueremoval(21244);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24210
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21245),retrieveres(21246)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(21245);
	queueremoval(21246);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24211
	leftlookupandpush(27269,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21247),retrieveres(21248)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[28]},NULL,2),2,1,1);
	queueremoval(21247);
	queueremoval(21248);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24212
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21249),retrieveres(21250)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(21249);
	queueremoval(21250);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24214
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21251),retrieveres(21252)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21251);
	queueremoval(21252);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x24215
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21253),retrieveres(21254)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[7]},NULL,2),2,1,1);
	queueremoval(21253);
	queueremoval(21254);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x26571
	leftlookupandpush(23457,t2_40,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21346),retrieveres(21347)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(21346);
	queueremoval(21347);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26572
	pushlhs(t2hat_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21348),retrieveres(21349)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21348);
	queueremoval(21349);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26582
	pushlhs(t2hat_10,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21357),retrieveres(21358)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21357);
	queueremoval(21358);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26583
	leftlookupandpush(23465,t2_36,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21359),retrieveres(21360)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(21359);
	queueremoval(21360);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26624
	leftlookupandpush(27161,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21366),retrieveres(21367)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(21366);
	queueremoval(21367);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26625
	leftlookupandpush(27162,t2hat_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21368),retrieveres(21369)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21368);
	queueremoval(21369);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26631
	leftlookupandpush(27163,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21373),retrieveres(21374)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(21373);
	queueremoval(21374);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26632
	leftlookupandpush(27164,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21375),retrieveres(21376)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(21375);
	queueremoval(21376);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26633
	leftlookupandpush(27165,t2hat_0,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21377),retrieveres(21378)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(21377);
	queueremoval(21378);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26634
	leftlookupandpush(27267,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21379),retrieveres(21380)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(21379);
	queueremoval(21380);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x39383
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21687),retrieveres(21688)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(21687);
	queueremoval(21688);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x39572
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22661),retrieveres(22662)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(22661);
	queueremoval(22662);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39573
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22663),retrieveres(22664)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(22663);
	queueremoval(22664);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39574
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22665),retrieveres(22666)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(22665);
	queueremoval(22666);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39575
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22667),retrieveres(22668)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(22667);
	queueremoval(22668);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39577
	leftlookupandpush(21677,t3_24,transarray[122],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22669),retrieveres(22670)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(22669);
	queueremoval(22670);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39601
	leftlookupandpush(27285,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22843),retrieveres(22844)},(double []) {1.0,1.0},(size_t *[]) {transarray[258],transarray[258]},NULL,2),4,1,1);
	queueremoval(22843);
	queueremoval(22844);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39687
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23134),retrieveres(23135)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23134);
	queueremoval(23135);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39688
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23136),retrieveres(23137)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23136);
	queueremoval(23137);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39689
	leftlookupandpush(27272,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23138),retrieveres(23139)},(double []) {1.0,1.0},(size_t *[]) {transarray[259],transarray[259]},NULL,2),4,1,1);
	queueremoval(23138);
	queueremoval(23139);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39690
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23140),retrieveres(23141)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23140);
	queueremoval(23141);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39696
	leftlookupandpush(26993,t3_24,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23143),retrieveres(23144)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(23143);
	queueremoval(23144);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x39701
	leftlookupandpush(24886,t3_5,transarray[122],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23146),retrieveres(23147)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(23146);
	queueremoval(23147);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39715
	pushlhs(t2_4,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23159),retrieveres(23160)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23159);
	queueremoval(23160);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x39716
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23161),retrieveres(23162)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23161);
	queueremoval(23162);
	pushres(initializeanything((size_t []) {u,s,s,c,s,s},6),NULL,(size_t []) {u,s,s,c,s,s},NULL,6,1.0,0);
	//x46874
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23328),retrieveres(23329)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23328);
	queueremoval(23329);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46875
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23330),retrieveres(23331)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23330);
	queueremoval(23331);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46876
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23332),retrieveres(23333)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23332);
	queueremoval(23333);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46877
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23334),retrieveres(23335)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23334);
	queueremoval(23335);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46879
	leftlookupandpush(27065,t3_18,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23341),retrieveres(23342)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),1,1,1);
	queueremoval(23341);
	queueremoval(23342);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46894
	leftlookupandpush(27292,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23411),retrieveres(23412)},(double []) {1.0,1.0},(size_t *[]) {transarray[258],transarray[258]},NULL,2),4,1,1);
	queueremoval(23411);
	queueremoval(23412);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),permarray[16],(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x46954
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23519),retrieveres(23520)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23519);
	queueremoval(23520);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46955
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23521),retrieveres(23522)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23521);
	queueremoval(23522);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46956
	leftlookupandpush(27295,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23523),retrieveres(23524)},(double []) {1.0,1.0},(size_t *[]) {transarray[259],transarray[259]},redarray[8],2),3,1,1);
	queueremoval(23523);
	queueremoval(23524);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46957
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23525),retrieveres(23526)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23525);
	queueremoval(23526);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46963
	leftlookupandpush(27297,t3_24,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23527),retrieveres(23528)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(23527);
	queueremoval(23528);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x46967
	leftlookupandpush(27016,t3_2,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23536),retrieveres(23537)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),1,1,1);
	queueremoval(23536);
	queueremoval(23537);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46968
	leftlookupandpush(27017,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23538),retrieveres(23539)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},redarray[1],2),1,1,1);
	queueremoval(23538);
	queueremoval(23539);
	pushres(initializeanything((size_t []) {s,u,s,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,u,s,c,c,s},redarray[5],6,1.0,0);
	//x46969
	pushlhs(arraytranspose(t3_0,transarray[115],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23540),retrieveres(23541)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[1],2),1,1,1);
	queueremoval(23540);
	queueremoval(23541);
	pushres(initializeanything((size_t []) {s,s,u,nchoosek(c,2),s},5),permarray[14],(size_t []) {s,s,u,c,c,s},redarray[5],6,1.0,0);
	//x46973
	pushlhs(t2_4,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23545),retrieveres(23546)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23545);
	queueremoval(23546);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46974
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23547),retrieveres(23548)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[8],2),3,1,1);
	queueremoval(23547);
	queueremoval(23548);
	pushres(initializeanything((size_t []) {u,s,nchoosek(c,2),s,s},5),permarray[8],(size_t []) {u,s,c,c,s,s},redarray[4],6,1.0,0);
	//x46979
	leftlookupandpush(27052,t3_2,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23550),retrieveres(23551)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(23550);
	queueremoval(23551);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x54002
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23553),retrieveres(23554)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},redarray[5],2),3,1,1);
	queueremoval(23553);
	queueremoval(23554);
	pushres(initializeanything((size_t []) {c,s,s,s,nchoosek(u,2)},5),permarray[18],(size_t []) {c,s,s,s,u,u},redarray[7],6,1.0,0);
	//x54012
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuhu,retrieveres(23619),retrieveres(23620)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},redarray[0],3),1,1,1);
	queueremoval(23619);
	queueremoval(23620);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,c,s,u,u,s},redarray[5],6,1.0,0);
	//x54048
	leftlookupandpush(27122,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23765),retrieveres(23766)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(23765);
	queueremoval(23766);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x54096
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23846),retrieveres(23847)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23846);
	queueremoval(23847);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),permarray[4],(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x54097
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23848),retrieveres(23849)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23848);
	queueremoval(23849);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),permarray[4],(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x54099
	leftlookupandpush(27305,t3_18,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23851),retrieveres(23852)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(23851);
	queueremoval(23852);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[12],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x54111
	leftlookupandpush(27306,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23884),retrieveres(23885)},(double []) {1.0,1.0},(size_t *[]) {transarray[258],transarray[258]},redarray[9],2),3,1,1);
	queueremoval(23884);
	queueremoval(23885);
	pushres(initializeanything((size_t []) {c,s,s,s,nchoosek(u,2)},5),permarray[18],(size_t []) {c,s,s,s,u,u},redarray[7],6,1.0,0);
	//x54113
	leftlookupandpush(27126,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23887),retrieveres(23888)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[236]},NULL,2),1,0,1);
	queueremoval(23887);
	queueremoval(23888);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),permarray[6],(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x54144
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23924),retrieveres(23925)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23924);
	queueremoval(23925);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),permarray[4],(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x54145
	leftlookupandpush(27309,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23926),retrieveres(23927)},(double []) {1.0,1.0},(size_t *[]) {transarray[259],transarray[259]},NULL,2),4,1,1);
	queueremoval(23926);
	queueremoval(23927);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),permarray[4],(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x54146
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23928),retrieveres(23929)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23928);
	queueremoval(23929);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),permarray[4],(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x54153
	leftlookupandpush(27314,t3_0,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23932),retrieveres(23933)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(23932);
	queueremoval(23933);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[12],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x54155
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23936),retrieveres(23937)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(23936);
	queueremoval(23937);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),permarray[4],(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x65783
	leftlookupandpush(27076,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24378),retrieveres(24379),gcucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(24378);
	queueremoval(24379);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x65824
	pushlhs(t2_40,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24429),retrieveres(24430)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24429);
	queueremoval(24430);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65825
	pushlhs(t2hat_12,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24431),retrieveres(24432)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24431);
	queueremoval(24432);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65826
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24433),retrieveres(24434)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24433);
	queueremoval(24434);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65827
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24435),retrieveres(24436)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24435);
	queueremoval(24436);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65829
	leftlookupandpush(27291,t3_24,transarray[122],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24446),retrieveres(24447)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(24446);
	queueremoval(24447);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65845
	leftlookupandpush(27324,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24581),retrieveres(24582)},(double []) {1.0,1.0},(size_t *[]) {transarray[258],transarray[258]},NULL,2),4,1,1);
	queueremoval(24581);
	queueremoval(24582);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65872
	leftlookupandpush(27337,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24699),retrieveres(24700)},(double []) {1.0,1.0},(size_t *[]) {transarray[258],transarray[258]},NULL,2),4,1,1);
	queueremoval(24699);
	queueremoval(24700);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x65929
	pushlhs(t2hat_2,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24740),retrieveres(24741)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24740);
	queueremoval(24741);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65930
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24742),retrieveres(24743)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24742);
	queueremoval(24743);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65931
	leftlookupandpush(27327,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24744),retrieveres(24745)},(double []) {1.0,1.0},(size_t *[]) {transarray[259],transarray[259]},NULL,2),4,1,1);
	queueremoval(24744);
	queueremoval(24745);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65932
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24746),retrieveres(24747)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24746);
	queueremoval(24747);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65938
	leftlookupandpush(27311,t3_24,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24748),retrieveres(24749)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(24748);
	queueremoval(24749);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65943
	leftlookupandpush(27298,t3_5,transarray[122],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24751),retrieveres(24752)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(24751);
	queueremoval(24752);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65946
	leftlookupandpush(21685,t3_0,transarray[122],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24753),retrieveres(24754)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(24753);
	queueremoval(24754);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65953
	pushlhs(t2_4,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24758),retrieveres(24759)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24758);
	queueremoval(24759);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65954
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24760),retrieveres(24761)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24760);
	queueremoval(24761);
	pushres(initializeanything((size_t []) {u,c,s,c,s,s},6),NULL,(size_t []) {u,c,s,c,s,s},NULL,6,1.0,0);
	//x65959
	leftlookupandpush(27317,t3_2,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24764),retrieveres(24765)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(24764);
	queueremoval(24765);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x77578
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(24768),retrieveres(24769)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(24768);
	queueremoval(24769);
	pushres(initializeanything((size_t []) {c,s,s,s,u,u},6),NULL,(size_t []) {c,s,s,s,u,u},NULL,6,1.0,0);
	//x77584
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(24813),retrieveres(24814)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(24813);
	queueremoval(24814);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x77591
	leftlookupandpush(26505,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(24877),retrieveres(24878)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(24877);
	queueremoval(24878);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x77823
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25335),retrieveres(25336)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25335);
	queueremoval(25336);
	pushres(initializeanything((size_t []) {u,s,s,c,u,s},6),NULL,(size_t []) {u,s,s,c,u,s},NULL,6,1.0,0);
	//x77824
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25337),retrieveres(25338)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25337);
	queueremoval(25338);
	pushres(initializeanything((size_t []) {u,s,s,c,u,s},6),NULL,(size_t []) {u,s,s,c,u,s},NULL,6,1.0,0);
	//x77825
	pushlhs(t2_37,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25339),retrieveres(25340)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25339);
	queueremoval(25340);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),NULL,(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x77826
	pushlhs(t2hat_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25341),retrieveres(25342)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25341);
	queueremoval(25342);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),NULL,(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x77827
	leftlookupandpush(27336,t3_24,transarray[122],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25343),retrieveres(25344)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(25343);
	queueremoval(25344);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x77828
	leftlookupandpush(27323,t3_18,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25345),retrieveres(25346)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(25345);
	queueremoval(25346);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x77846
	leftlookupandpush(27338,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25456),retrieveres(25457)},(double []) {1.0,1.0},(size_t *[]) {transarray[258],transarray[258]},NULL,2),4,1,1);
	queueremoval(25456);
	queueremoval(25457);
	pushres(initializeanything((size_t []) {c,s,s,u,s,u},6),NULL,(size_t []) {c,s,s,u,s,u},NULL,6,1.0,0);
	//x77850
	leftlookupandpush(27251,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25459),retrieveres(25460)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25459);
	queueremoval(25460);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77868
	leftlookupandpush(27359,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25507),retrieveres(25508)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[74]},NULL,2),3,1,1);
	queueremoval(25507);
	queueremoval(25508);
	pushres(initializeanything((size_t []) {s,u,s,c,s,u},6),NULL,(size_t []) {s,u,s,c,s,u},NULL,6,1.0,0);
	//x77979
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25540),retrieveres(25541)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25540);
	queueremoval(25541);
	pushres(initializeanything((size_t []) {u,s,s,c,u,s},6),NULL,(size_t []) {u,s,s,c,u,s},NULL,6,1.0,0);
	//x77980
	leftlookupandpush(27341,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25542),retrieveres(25543)},(double []) {1.0,1.0},(size_t *[]) {transarray[259],transarray[259]},NULL,2),4,1,1);
	queueremoval(25542);
	queueremoval(25543);
	pushres(initializeanything((size_t []) {u,s,s,c,u,s},6),NULL,(size_t []) {u,s,s,c,u,s},NULL,6,1.0,0);
	//x77981
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25544),retrieveres(25545)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25544);
	queueremoval(25545);
	pushres(initializeanything((size_t []) {u,s,s,c,u,s},6),NULL,(size_t []) {u,s,s,c,u,s},NULL,6,1.0,0);
	//x77982
	pushlhs(t2_10,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25546),retrieveres(25547)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25546);
	queueremoval(25547);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),NULL,(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x77983
	leftlookupandpush(27362,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25548),retrieveres(25549)},(double []) {1.0,1.0},(size_t *[]) {transarray[259],transarray[259]},NULL,2),4,1,1);
	queueremoval(25548);
	queueremoval(25549);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),NULL,(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x77984
	pushlhs(t2hat_0,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25550),retrieveres(25551)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25550);
	queueremoval(25551);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),NULL,(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x77989
	leftlookupandpush(27345,t3_0,transarray[122],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25554),retrieveres(25555)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(25554);
	queueremoval(25555);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x77994
	leftlookupandpush(27329,t3_0,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25556),retrieveres(25557)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(25556);
	queueremoval(25557);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x78003
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25561),retrieveres(25562)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25561);
	queueremoval(25562);
	pushres(initializeanything((size_t []) {u,s,s,c,u,s},6),NULL,(size_t []) {u,s,s,c,u,s},NULL,6,1.0,0);
	//x78004
	pushlhs(t2_1,2,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(25563),retrieveres(25564)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	queueremoval(25563);
	queueremoval(25564);
	pushres(initializeanything((size_t []) {u,s,s,c,s,u},6),NULL,(size_t []) {u,s,s,c,s,u},NULL,6,1.0,0);
	//x4323
	leftlookupandpush(24818,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2168),retrieveres(1345)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2168);
	queueremoval(1345);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6948
	leftlookupandpush(26482,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2392),retrieveres(18772),gcuuh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(2392);
	queueremoval(18772);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x21660
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2408),retrieveres(2409)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2408);
	queueremoval(2409);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21625
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2439),retrieveres(2440)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2439);
	queueremoval(2440);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21624
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2444),retrieveres(2445)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(2444);
	queueremoval(2445);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21659
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2451),retrieveres(2452)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(2451);
	queueremoval(2452);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21533
	leftlookupandpush(27038,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3025),retrieveres(15797)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(3025);
	queueremoval(15797);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x14168
	leftlookupandpush(27037,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3061),retrieveres(19877)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24094
	leftlookupandpush(27138,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3061),retrieveres(19877)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3061);
	queueremoval(19877);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14170
	leftlookupandpush(27377,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3064),retrieveres(15697)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24096
	leftlookupandpush(26997,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3064),retrieveres(15697)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(3064);
	queueremoval(15697);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x19176
	leftlookupandpush(26399,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3515),retrieveres(3516),ghucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3515);
	queueremoval(3516);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x19187
	leftlookupandpush(26462,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3517),retrieveres(20685),ghuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3517);
	queueremoval(20685);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x24178
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3528),retrieveres(3529)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3528);
	queueremoval(3529);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x19137
	leftlookupandpush(26436,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3532),retrieveres(3533),gcucu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(3532);
	queueremoval(3533);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x24133
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3545),retrieveres(3546)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3545);
	queueremoval(3546);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24132
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3550),retrieveres(3551)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(3550);
	queueremoval(3551);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24177
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3559),retrieveres(3560)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(3559);
	queueremoval(3560);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24198
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3566),retrieveres(3567)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3566);
	queueremoval(3567);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24202
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3569),retrieveres(3570)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3569);
	queueremoval(3570);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24204
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3571),retrieveres(3572)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(3571);
	queueremoval(3572);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24197
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3578),retrieveres(3579)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(3578);
	queueremoval(3579);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24201
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3581),retrieveres(3582)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(3581);
	queueremoval(3582);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24203
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3583),retrieveres(3584)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(3583);
	queueremoval(3584);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x39365
	pushlhs(t2hat_0,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4182),retrieveres(4183)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46779
	leftlookupandpush(26098,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4182),retrieveres(4183)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(4182);
	queueremoval(4183);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x39382
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4413),retrieveres(4414)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x39595
	leftlookupandpush(27383,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6142),retrieveres(6143)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6142);
	queueremoval(6143);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39596
	leftlookupandpush(27382,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6228),retrieveres(6229)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6228);
	queueremoval(6229);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39622
	leftlookupandpush(27043,t3_0,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6449),retrieveres(6450)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x46900
	leftlookupandpush(23423,t3_18,transarray[125],redarray[1],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6449),retrieveres(6450)},(double []) {1.0,1.0},(size_t *[]) {transarray[108],transarray[108]},NULL,2),2,1,1);
	queueremoval(6449);
	queueremoval(6450);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x39722
	leftlookupandpush(27044,t3_0,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6451),retrieveres(6452)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x54158
	leftlookupandpush(23644,t3_2,transarray[123],redarray[3],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6451),retrieveres(6452)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6451);
	queueremoval(6452);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x39499
	leftlookupandpush(26484,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6649),retrieveres(6650)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6649);
	queueremoval(6650);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39500
	leftlookupandpush(27385,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6651),retrieveres(6652)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(6651);
	queueremoval(6652);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x7051
	leftlookupandpush(27312,t3_2,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2022),retrieveres(2023),gahcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x7053
	leftlookupandpush(27368,t3_0,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2025),retrieveres(2026),gahcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x11788
	leftlookupandpush(27398,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2931),retrieveres(2932),guhhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(2931);
	queueremoval(2932);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x16803
	leftlookupandpush(24040,t3_0,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(2648),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19233
	leftlookupandpush(27014,t3_5,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(220),retrieveres(2648),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(220);
	queueremoval(2648);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x26603
	leftlookupandpush(24517,t3_18,transarray[90],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1623),retrieveres(1624)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x7052
	leftlookupandpush(27313,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(67),retrieveres(2024),gchuh},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x14241
	leftlookupandpush(27041,t3_0,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(2814),retrieveres(3171)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x24163
	leftlookupandpush(26989,t3_24,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpp,retrieveres(2814),retrieveres(3171)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	queueremoval(2814);
	queueremoval(3171);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x16801
	leftlookupandpush(27409,t3_0,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3385),retrieveres(3386),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19230
	leftlookupandpush(27348,t3_2,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3385),retrieveres(3386),ghhuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(3385);
	queueremoval(3386);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x39723
	leftlookupandpush(27053,t3_0,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4178),retrieveres(4179)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x78009
	leftlookupandpush(26990,t3_5,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4178),retrieveres(4179)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	queueremoval(4178);
	queueremoval(4179);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x39643
	leftlookupandpush(27413,t3_0,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6006),retrieveres(6007)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x65884
	leftlookupandpush(27414,t3_24,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6006),retrieveres(6007)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6006);
	queueremoval(6007);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x26604
	leftlookupandpush(24518,t3_24,transarray[114],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(14),retrieveres(1625)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11835
	leftlookupandpush(27042,t3_24,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2085),retrieveres(2086),gahcph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x11840
	leftlookupandpush(27034,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(223),retrieveres(224),gchpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x19231
	leftlookupandpush(27417,t3_0,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3285),retrieveres(3286),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,-1.0,0);
	//x24216
	leftlookupandpush(27418,t3_5,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3285),retrieveres(3286),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(3285);
	queueremoval(3286);
	pushres(initializeanything((size_t []) {c,u,u,c},4),NULL,(size_t []) {c,u,u,c},NULL,4,-1.0,0);
	//x4317
	leftlookupandpush(24816,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15331),retrieveres(11273)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15331);
	queueremoval(11273);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4320
	leftlookupandpush(24817,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16152),retrieveres(11758)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(16152);
	queueremoval(11758);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4400
	leftlookupandpush(24821,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15903),retrieveres(12482)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15903);
	queueremoval(12482);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4523
	leftlookupandpush(24828,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15694),retrieveres(12489)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15694);
	queueremoval(12489);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21526
	leftlookupandpush(27117,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19417),retrieveres(14962)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14962);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21529
	leftlookupandpush(27120,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19418),retrieveres(14963)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14963);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21532
	leftlookupandpush(27320,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19419),retrieveres(14964)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14964);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x14163
	leftlookupandpush(27430,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19872),retrieveres(14965)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24089
	leftlookupandpush(27095,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19872),retrieveres(14965)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14965);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14164
	leftlookupandpush(27118,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19873),retrieveres(14966)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24090
	leftlookupandpush(27128,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19873),retrieveres(14966)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(14966);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14166
	leftlookupandpush(27431,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19875),retrieveres(14967)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24092
	leftlookupandpush(27097,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19875),retrieveres(14967)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14967);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14167
	leftlookupandpush(27121,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19876),retrieveres(14968)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24093
	leftlookupandpush(26998,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19876),retrieveres(14968)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(14968);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14169
	leftlookupandpush(27432,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19878),retrieveres(14969)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24095
	leftlookupandpush(27098,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19878),retrieveres(14969)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14969);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x21558
	leftlookupandpush(27124,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19484),retrieveres(14970)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14970);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x14186
	leftlookupandpush(27443,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19958),retrieveres(14973)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24112
	leftlookupandpush(27099,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19958),retrieveres(14973)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14973);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x21634
	leftlookupandpush(27325,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19632),retrieveres(14974)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14974);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x14232
	leftlookupandpush(27446,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20055),retrieveres(14978)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24154
	leftlookupandpush(27100,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20055),retrieveres(14978)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(14978);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14162
	leftlookupandpush(27240,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19871),retrieveres(15434)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24088
	leftlookupandpush(27096,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19871),retrieveres(15434)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(19871);
	queueremoval(15434);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x14165
	leftlookupandpush(27241,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19874),retrieveres(15436)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24091
	leftlookupandpush(27129,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19874),retrieveres(15436)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(19874);
	queueremoval(15436);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x21527
	leftlookupandpush(27435,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2998),retrieveres(15615)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15615);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21530
	leftlookupandpush(27439,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2999),retrieveres(15681)},(double []) {-1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15681);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x26495
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppcu,retrieveres(15699),retrieveres(20155)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9]},NULL,3),2,1,1);
	queueremoval(15699);
	queueremoval(20155);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x14187
	leftlookupandpush(27135,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19959),retrieveres(15705)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24113
	leftlookupandpush(27139,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19959),retrieveres(15705)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(15705);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,-1.0,0);
	//x14185
	leftlookupandpush(27245,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19957),retrieveres(15908)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24111
	leftlookupandpush(27131,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19957),retrieveres(15908)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(19957);
	queueremoval(15908);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x54054
	leftlookupandpush(26845,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23241),retrieveres(15982)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x77664
	leftlookupandpush(26839,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23241),retrieveres(15982)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15982);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x54056
	leftlookupandpush(26847,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23243),retrieveres(15986)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x77667
	leftlookupandpush(26841,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23243),retrieveres(15986)},(double []) {1.0,-1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15986);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x54086
	leftlookupandpush(26849,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23301),retrieveres(15990)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),permarray[17],(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x77736
	leftlookupandpush(26843,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23301),retrieveres(15990)},(double []) {-1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15990);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x21559
	leftlookupandpush(27456,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2748),retrieveres(16203)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(16203);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x54055
	leftlookupandpush(27461,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23242),retrieveres(16341)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[12],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x77663
	leftlookupandpush(27460,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23242),retrieveres(16341)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(16341);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x54057
	leftlookupandpush(27463,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23244),retrieveres(16346)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[12],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x77666
	leftlookupandpush(27462,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23244),retrieveres(16346)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(16346);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x54087
	leftlookupandpush(27465,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23302),retrieveres(16706)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),permarray[12],(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x77735
	leftlookupandpush(27464,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23302),retrieveres(16706)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(16706);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x6947
	leftlookupandpush(26489,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18770),retrieveres(18771),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(18770);
	queueremoval(18771);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6950
	leftlookupandpush(26493,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18775),retrieveres(18776),gauchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(18775);
	queueremoval(18776);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x7007
	leftlookupandpush(26497,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(18841),retrieveres(18842),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(18841);
	queueremoval(18842);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9352
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19007),retrieveres(19008),gcuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(19007);
	queueremoval(19008);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11736
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19453),retrieveres(19454),gcuch},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(19453);
	queueremoval(19454);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x14135
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(19715),retrieveres(19716)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x21509
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guuhu,retrieveres(19715),retrieveres(19716)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	queueremoval(19715);
	queueremoval(19716);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x21528
	leftlookupandpush(27449,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2424),retrieveres(19857)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(19857);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21531
	leftlookupandpush(27451,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2426),retrieveres(19863)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(19863);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21534
	leftlookupandpush(27378,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2427),retrieveres(19869)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(19869);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21560
	leftlookupandpush(27458,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2431),retrieveres(19916)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(19916);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x21635
	leftlookupandpush(27360,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2446),retrieveres(20015)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(20015);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x14231
	leftlookupandpush(27484,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20053),retrieveres(20054)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x24153
	leftlookupandpush(27265,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20053),retrieveres(20054)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(20053);
	queueremoval(20054);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x16680
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcc,retrieveres(20228),retrieveres(20229)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(20228);
	queueremoval(20229);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x39362
	pushlhs(t2hat_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21485),retrieveres(21486)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46776
	leftlookupandpush(25586,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21485),retrieveres(21486)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(21485);
	queueremoval(21486);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x39376
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21601),retrieveres(21602)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x65684
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(21601),retrieveres(21602)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	queueremoval(21601);
	queueremoval(21602);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x39498
	leftlookupandpush(26491,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22291),retrieveres(22292)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(22291);
	queueremoval(22292);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39594
	leftlookupandpush(26499,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22817),retrieveres(22818)},(double []) {1.0,1.0},(size_t *[]) {transarray[63],transarray[63]},NULL,2),1,0,1);
	queueremoval(22817);
	queueremoval(22818);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x4310
	leftlookupandpush(27426,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2162),retrieveres(1343)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2162);
	queueremoval(1343);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4315
	leftlookupandpush(27371,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2167),retrieveres(1344)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2167);
	queueremoval(1344);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4313
	leftlookupandpush(27427,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2165),retrieveres(2166)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2165);
	queueremoval(2166);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4393
	leftlookupandpush(27428,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2188),retrieveres(2189)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2188);
	queueremoval(2189);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4517
	leftlookupandpush(27429,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2241),retrieveres(2242)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2241);
	queueremoval(2242);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4565
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2253),retrieveres(2254)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21697
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2253),retrieveres(2254)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(2253);
	queueremoval(2254);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4566
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2255),retrieveres(2256)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21698
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2255),retrieveres(2256)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2255);
	queueremoval(2256);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4569
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2259),retrieveres(2260)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21701
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2259),retrieveres(2260)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(2259);
	queueremoval(2260);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4570
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2261),retrieveres(2262)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21702
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2261),retrieveres(2262)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2261);
	queueremoval(2262);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4571
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2263),retrieveres(2264)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21703
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2263),retrieveres(2264)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[9]},NULL,2),1,1,1);
	queueremoval(2263);
	queueremoval(2264);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x4572
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2265),retrieveres(2266)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x21704
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2265),retrieveres(2266)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(2265);
	queueremoval(2266);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x9323
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(2304),retrieveres(2422)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x26607
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2678),retrieveres(2679),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(2678);
	queueremoval(2679);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19147
	leftlookupandpush(27404,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3192),retrieveres(19963),gcuuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3192);
	queueremoval(19963);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x39704
	leftlookupandpush(27367,t3_0,transarray[122],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6835),retrieveres(6836)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x46960
	leftlookupandpush(27045,t3_18,transarray[123],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6835),retrieveres(6836)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x54150
	leftlookupandpush(23628,t3_2,transarray[122],redarray[3],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6835),retrieveres(6836)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(6835);
	queueremoval(6836);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,c,s},5),permarray[1],(size_t []) {s,u,u,s,c,s},redarray[3],6,1.0,0);
	//x26590
	leftlookupandpush(27372,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuc,retrieveres(2865),retrieveres(19531)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(2865);
	queueremoval(19531);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39711
	leftlookupandpush(27407,t3_0,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6851),retrieveres(6852)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x65949
	leftlookupandpush(27422,t3_24,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6851),retrieveres(6852)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x11804
	leftlookupandpush(25255,t3_5,transarray[90],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1654),retrieveres(1655)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x26654
	leftlookupandpush(24219,t3_0,transarray[90],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(1654),retrieveres(1655)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x9458
	leftlookupandpush(27406,t3_2,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2727),retrieveres(2728),gahcuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11839
	leftlookupandpush(27028,t3_5,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2727),retrieveres(2728),gahcuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x9459
	leftlookupandpush(27412,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),retrieveres(2729),gchuc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x11838
	leftlookupandpush(27029,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),retrieveres(2729),gchuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x16792
	leftlookupandpush(27060,t3_18,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(230),retrieveres(2729),gchuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(230);
	queueremoval(2729);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x9460
	leftlookupandpush(27518,t3_0,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2730),retrieveres(2731),gahcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x19224
	leftlookupandpush(27519,t3_24,transarray[115],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2730),retrieveres(2731),gahcpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x11743
	leftlookupandpush(27513,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2751),retrieveres(2752),guchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	queueremoval(2751);
	queueremoval(2752);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x26683
	leftlookupandpush(27415,t3_0,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(177),retrieveres(178),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	queueremoval(177);
	queueremoval(178);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x39705
	leftlookupandpush(27423,t3_0,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1119),retrieveres(1120)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x46962
	leftlookupandpush(27069,t3_18,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1119),retrieveres(1120)},(double []) {1.0,1.0},(size_t *[]) {transarray[22],transarray[22]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,-1.0,0);
	//x26602
	leftlookupandpush(24488,t3_24,transarray[31],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1697),retrieveres(1698)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x7047
	leftlookupandpush(27523,t3_5,transarray[112],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2083),retrieveres(2084),gahcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x26653
	leftlookupandpush(24496,t3_0,transarray[120],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(57),retrieveres(157)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x7046
	leftlookupandpush(27525,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26672
	leftlookupandpush(27526,t3_18,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[11],transarray[67]},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6961
	leftlookupandpush(25403,t3_2,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26601
	leftlookupandpush(24487,t3_18,transarray[120],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4379
	pushlhs(t2_72,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12267),retrieveres(14943)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(12267);
	queueremoval(14943);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4252
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(13005),retrieveres(15327)},(double []) {1.0,1.0},(size_t *[]) {transarray[1],transarray[2]},NULL,2),1,1,1);
	queueremoval(13005);
	queueremoval(15327);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6877
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(18590),retrieveres(18591)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9318
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(18590),retrieveres(18591)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x19090
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(18590),retrieveres(18591)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(18590);
	queueremoval(18591);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x11742
	leftlookupandpush(27492,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19485),retrieveres(19486),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(19485);
	queueremoval(19486);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x26589
	leftlookupandpush(27473,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccu,retrieveres(19511),retrieveres(19517)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(19511);
	queueremoval(19517);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x26592
	leftlookupandpush(27474,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapccp,retrieveres(19540),retrieveres(19546)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(19540);
	queueremoval(19546);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x11787
	leftlookupandpush(27493,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19633),retrieveres(19634),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(19633);
	queueremoval(19634);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x26639
	leftlookupandpush(27475,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcu,retrieveres(19657),retrieveres(19663)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(19657);
	queueremoval(19663);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x19146
	leftlookupandpush(27545,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(19961),retrieveres(19962),gauccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(19961);
	queueremoval(19962);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x19186
	leftlookupandpush(27548,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20062),retrieveres(20063),gauhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(20062);
	queueremoval(20063);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,1.0,0);
	//x4309
	leftlookupandpush(27080,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2161),retrieveres(1411)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(2161);
	queueremoval(1411);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4312
	leftlookupandpush(27082,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2163),retrieveres(2164)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(2163);
	queueremoval(2164);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x26638
	leftlookupandpush(26429,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuc,retrieveres(2589),retrieveres(2687)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(2589);
	queueremoval(2687);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x4392
	leftlookupandpush(27086,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2186),retrieveres(2187)},(double []) {1.0,1.0},(size_t *[]) {transarray[14],transarray[110]},NULL,2),1,0,1);
	queueremoval(2186);
	queueremoval(2187);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x7000
	leftlookupandpush(27554,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2397),retrieveres(2398),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9402
	leftlookupandpush(27399,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2397),retrieveres(2398),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2397);
	queueremoval(2398);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x26588
	leftlookupandpush(26461,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuc,retrieveres(2524),retrieveres(2665)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(2524);
	queueremoval(2665);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x6941
	leftlookupandpush(26376,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2292),retrieveres(2293),gcuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2292);
	queueremoval(2293);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x6938
	leftlookupandpush(27558,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2390),retrieveres(2391),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x9359
	leftlookupandpush(27405,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2390),retrieveres(2391),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(2390);
	queueremoval(2391);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x26591
	leftlookupandpush(27559,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpc,retrieveres(2527),retrieveres(2531)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(2527);
	queueremoval(2531);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x39416
	leftlookupandpush(25360,t3_0,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(4429),retrieveres(4430)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x46797
	leftlookupandpush(23543,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(4429),retrieveres(4430)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,1.0,0);
	//x65711
	leftlookupandpush(24756,t3_24,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(4429),retrieveres(4430)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(4429);
	queueremoval(4430);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x77765
	leftlookupandpush(27246,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4961),retrieveres(4962)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[10]},NULL,2),1,1,1);
	queueremoval(4961);
	queueremoval(4962);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x39636
	leftlookupandpush(27073,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6152),retrieveres(6153),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x39417
	pushlhs(t3_0,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(3930),retrieveres(3931)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x46798
	leftlookupandpush(26507,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(3930),retrieveres(3931)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,1.0,0);
	//x65712
	pushlhs(t3_24,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(3930),retrieveres(3931)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(3930);
	queueremoval(3931);
	pushres(initializeanything((size_t []) {c,s,c,s,s,u},6),NULL,(size_t []) {c,s,c,s,s,u},NULL,6,1.0,0);
	//x39615
	leftlookupandpush(27056,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6244),retrieveres(6245),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46897
	leftlookupandpush(23426,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6244),retrieveres(6245),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(6244);
	queueremoval(6245);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x4308
	leftlookupandpush(27079,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15328),retrieveres(11270)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15328);
	queueremoval(11270);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4311
	leftlookupandpush(27081,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15329),retrieveres(11271)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15329);
	queueremoval(11271);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4314
	leftlookupandpush(27083,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15330),retrieveres(11272)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15330);
	queueremoval(11272);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4391
	leftlookupandpush(27084,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15336),retrieveres(11279)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15336);
	queueremoval(11279);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4516
	leftlookupandpush(27085,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15348),retrieveres(11286)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[2]},NULL,2),1,1,1);
	queueremoval(15348);
	queueremoval(11286);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39389
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupcu,retrieveres(21733),retrieveres(21734)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(21733);
	queueremoval(21734);
	pushres(initializeanything((size_t []) {s,s,s,u,s,c},6),NULL,(size_t []) {s,s,s,u,s,c},NULL,6,1.0,0);
	//x39390
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapucu,retrieveres(21735),retrieveres(21736)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(21735);
	queueremoval(21736);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x39507
	leftlookupandpush(26512,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22368),retrieveres(22369),gcuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(22368);
	queueremoval(22369);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x39521
	leftlookupandpush(27580,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(22496),retrieveres(22497),gacuhc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(22496);
	queueremoval(22497);
	pushres(initializeanything((size_t []) {s,s,s,s,u,c},6),NULL,(size_t []) {s,s,s,s,u,c},NULL,6,1.0,0);
	//x46851
	leftlookupandpush(27071,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauccu,retrieveres(23303),retrieveres(23304)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),permarray[6],(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x65798
	leftlookupandpush(27066,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23303),retrieveres(23304),gauccu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(23303);
	queueremoval(23304);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,1.0,0);
	//x46852
	leftlookupandpush(27583,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuc,retrieveres(23305),retrieveres(23306)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),permarray[4],(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x65797
	leftlookupandpush(27582,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(23305),retrieveres(23306),gcuuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(23305);
	queueremoval(23306);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x6983
	leftlookupandpush(24825,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(137)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(137);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x77791
	leftlookupandpush(26954,t3_0,transarray[117],NULL,2,0);
	pushrhs(retrieveres(1168),2,1,0);
	queueremoval(1168);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x4494
	leftlookupandpush(21615,t3_29,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(130)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(130);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4497
	leftlookupandpush(21618,t3_28,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(135)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(135);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x11727
	leftlookupandpush(25252,t3_26,transarray[117],NULL,2,0);
	pushrhs(retrieveres(232),0,1,0);
	queueremoval(232);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x77732
	leftlookupandpush(26899,t3_24,transarray[117],NULL,2,0);
	pushrhs(retrieveres(1066),2,1,0);
	queueremoval(1066);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x4343
	leftlookupandpush(22753,t3_13,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2170),0,1,0);
	queueremoval(2170);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4364
	leftlookupandpush(22755,t3_12,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2173),0,1,0);
	queueremoval(2173);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4369
	leftlookupandpush(22758,t3_11,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2177),0,1,0);
	queueremoval(2177);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4380
	leftlookupandpush(21606,t3_23,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2179),0,1,0);
	queueremoval(2179);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4382
	leftlookupandpush(21608,t3_22,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2181),0,1,0);
	queueremoval(2181);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4384
	leftlookupandpush(27595,t3_23,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2182),0,1,0);
	queueremoval(2182);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4386
	leftlookupandpush(27596,t3_22,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2184),0,1,0);
	queueremoval(2184);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4426
	leftlookupandpush(22765,t3_4,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2218),0,1,0);
	queueremoval(2218);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4459
	leftlookupandpush(22767,t3_3,transarray[31],NULL,2,0);
	pushrhs(retrieveres(2223),0,1,0);
	queueremoval(2223);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6929
	leftlookupandpush(24858,t3_22,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2333),0,1,0);
	queueremoval(2333);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-0.5,0);
	//x6916
	leftlookupandpush(25395,t3_16,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2428),0,1,0);
	queueremoval(2428);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6918
	leftlookupandpush(25398,t3_14,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2429),0,1,0);
	queueremoval(2429);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x9418
	leftlookupandpush(23277,t3_7,transarray[121],NULL,2,0);
	pushrhs(retrieveres(2604),0,1,0);
	queueremoval(2604);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x9350
	leftlookupandpush(27601,t3_22,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2653),0,1,0);
	queueremoval(2653);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x11704
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2792)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(2792);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x26659
	leftlookupandpush(24027,t3_29,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2843)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2843);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26662
	leftlookupandpush(24030,t3_28,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2847)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2847);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x21609
	leftlookupandpush(25405,t3_5,transarray[117],NULL,2,0);
	pushrhs(retrieveres(3163),0,1,0);
	queueremoval(3163);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x14238
	leftlookupandpush(27062,t3_2,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhpu,retrieveres(3202)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3202);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x14239
	leftlookupandpush(27004,t3_5,transarray[121],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhup,retrieveres(3203)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3203);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x16602
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3217)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3217);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16604
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3220)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3220);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16606
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3221)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3221);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16621
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3243)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3243);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16623
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3246)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3246);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16625
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3247)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3247);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16651
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3250)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3250);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16657
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3251)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3251);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16659
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3252)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(3252);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16724
	leftlookupandpush(26994,t3_25,transarray[19],NULL,3,0);
	pushrhs(retrieveres(3388),1,0,0);
	queueremoval(3388);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16741
	leftlookupandpush(27078,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(3390),1,0,0);
	queueremoval(3390);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16743
	leftlookupandpush(27622,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(3391),1,0,0);
	queueremoval(3391);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16773
	leftlookupandpush(27607,t3_29,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3408)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3408);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16776
	leftlookupandpush(27608,t3_28,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3409)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3409);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16780
	leftlookupandpush(24035,t3_25,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3410)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3410);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16783
	leftlookupandpush(24038,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3411)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3411);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16785
	leftlookupandpush(27627,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3412)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3412);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x26644
	leftlookupandpush(24215,t3_4,transarray[90],NULL,2,0);
	pushrhs(retrieveres(3843),0,1,0);
	queueremoval(3843);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-0.5,0);
	//x26648
	leftlookupandpush(24216,t3_3,transarray[90],NULL,2,0);
	pushrhs(retrieveres(3857),0,1,0);
	queueremoval(3857);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x39399
	pushlhs(t3_4,3,0,0);
	pushrhs(retrieveres(3861),1,1,0);
	queueremoval(3861);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,-0.5,0);
	//x39405
	pushlhs(t3_3,3,0,0);
	pushrhs(retrieveres(3875),1,1,0);
	queueremoval(3875);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,-1.0,0);
	//x39546
	leftlookupandpush(25404,t3_5,transarray[31],NULL,2,0);
	pushrhs(retrieveres(4523),2,1,0);
	queueremoval(4523);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x39544
	leftlookupandpush(27538,t3_2,transarray[117],NULL,2,0);
	pushrhs(retrieveres(4524),2,1,0);
	queueremoval(4524);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x54080
	leftlookupandpush(27001,t3_24,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5661)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(5661);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[12],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x39640
	leftlookupandpush(27604,t3_7,transarray[121],NULL,2,0);
	pushrhs(retrieveres(6003),2,1,0);
	queueremoval(6003);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x39658
	leftlookupandpush(24946,t3_20,transarray[122],NULL,2,0);
	pushrhs(retrieveres(6455),2,1,0);
	queueremoval(6455);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x39618
	leftlookupandpush(23824,t3_3,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6498)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(6498);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x46918
	leftlookupandpush(27611,t3_5,transarray[121],NULL,2,0);
	pushrhs(retrieveres(6558),2,1,0);
	queueremoval(6558);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),permarray[7],(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x39398
	leftlookupandpush(25355,t3_8,transarray[22],NULL,3,0);
	pushrhs(retrieveres(6595),1,1,0);
	queueremoval(6595);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x39403
	leftlookupandpush(25356,t3_6,transarray[22],NULL,3,0);
	pushrhs(retrieveres(6596),1,1,0);
	queueremoval(6596);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x39404
	leftlookupandpush(25357,t3_7,transarray[22],NULL,3,0);
	pushrhs(retrieveres(6597),1,1,0);
	queueremoval(6597);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x39483
	leftlookupandpush(24879,t3_30,transarray[122],NULL,2,0);
	pushrhs(retrieveres(6642),2,1,0);
	queueremoval(6642);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39545
	leftlookupandpush(27609,t3_5,transarray[117],NULL,2,0);
	pushrhs(retrieveres(6710),2,1,0);
	queueremoval(6710);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x39562
	leftlookupandpush(24880,t3_26,transarray[122],NULL,2,0);
	pushrhs(retrieveres(6733),2,1,0);
	queueremoval(6733);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39567
	leftlookupandpush(24864,t3_20,transarray[115],NULL,2,0);
	pushrhs(retrieveres(6737),2,1,0);
	queueremoval(6737);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39663
	leftlookupandpush(24882,t3_16,transarray[122],NULL,2,0);
	pushrhs(retrieveres(6784),2,1,0);
	queueremoval(6784);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39666
	leftlookupandpush(24883,t3_14,transarray[122],NULL,2,0);
	pushrhs(retrieveres(6785),2,1,0);
	queueremoval(6785);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39672
	leftlookupandpush(24902,t3_12,transarray[112],NULL,2,0);
	pushrhs(retrieveres(6786),2,1,0);
	queueremoval(6786);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39674
	leftlookupandpush(24904,t3_11,transarray[115],NULL,2,0);
	pushrhs(retrieveres(6788),2,1,0);
	queueremoval(6788);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39707
	leftlookupandpush(24906,t3_3,transarray[112],NULL,2,0);
	pushrhs(retrieveres(6845),2,1,0);
	queueremoval(6845);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39708
	leftlookupandpush(24907,t3_6,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6846)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(6846);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x46977
	leftlookupandpush(23636,t3_3,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7209)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(7209);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x54084
	leftlookupandpush(27051,t3_18,transarray[121],NULL,2,0);
	pushrhs(retrieveres(7466),2,1,0);
	queueremoval(7466);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,-1.0,0);
	//x54123
	leftlookupandpush(27007,t3_5,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7713)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(7713);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[12],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x65682
	pushlhs(t2_41,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7747)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(7747);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65688
	pushlhs(t2_38,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7751)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(7751);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65690
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7752)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(7752);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65692
	pushlhs(t2_37,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7753)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(7753);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65759
	leftlookupandpush(24819,t3_30,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7943)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(7943);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65818
	leftlookupandpush(24824,t3_26,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7947)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(7947);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65889
	leftlookupandpush(27520,t3_5,transarray[90],NULL,2,0);
	pushrhs(retrieveres(8085),2,1,0);
	queueremoval(8085);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x65786
	leftlookupandpush(27635,t3_24,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8428)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(8428);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x65856
	leftlookupandpush(23052,t3_1,transarray[21],NULL,3,0);
	pushrhs(retrieveres(8689),1,1,0);
	queueremoval(8689);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x65911
	leftlookupandpush(24831,t3_15,transarray[112],NULL,2,0);
	pushrhs(retrieveres(8738),2,1,0);
	queueremoval(8738);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x65910
	leftlookupandpush(24830,t3_12,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8740)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8740);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65914
	leftlookupandpush(24833,t3_14,transarray[112],NULL,2,0);
	pushrhs(retrieveres(8742),2,1,0);
	queueremoval(8742);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x65913
	leftlookupandpush(24832,t3_11,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8744)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8744);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65942
	leftlookupandpush(24836,t3_6,transarray[112],NULL,2,0);
	pushrhs(retrieveres(8754),2,1,0);
	queueremoval(8754);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x65941
	leftlookupandpush(24835,t3_3,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8756)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8756);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x65957
	leftlookupandpush(27653,t3_3,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8762)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(8762);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65863
	leftlookupandpush(27655,t3_5,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8818)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(8818);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x65904
	leftlookupandpush(27637,t3_20,transarray[122],NULL,2,0);
	pushrhs(retrieveres(8837),2,1,0);
	queueremoval(8837);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65915
	leftlookupandpush(24884,t3_9,transarray[122],NULL,2,0);
	pushrhs(retrieveres(8874),2,1,0);
	queueremoval(8874);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x77884
	leftlookupandpush(27662,t3_5,transarray[90],NULL,2,0);
	pushrhs(retrieveres(9001),2,1,0);
	queueremoval(9001);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,-1.0,0);
	//x77731
	leftlookupandpush(27654,t3_18,transarray[121],NULL,2,0);
	pushrhs(retrieveres(9236),2,1,0);
	queueremoval(9236);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,-1.0,0);
	//x77717
	leftlookupandpush(27663,t3_24,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9577)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(9577);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x77991
	pushlhs(arraytranspose(t3_5,transarray[115],NULL),2,1,0);
	pushrhs(retrieveres(9746),2,1,0);
	queueremoval(9746);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,-1.0,0);
	//x77993
	leftlookupandpush(27678,t3_5,transarray[115],NULL,2,0);
	pushrhs(retrieveres(9747),2,1,0);
	queueremoval(9747);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,-1.0,0);
	//x77864
	leftlookupandpush(27672,t3_5,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9755)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),2,1,1);
	queueremoval(9755);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x78006
	leftlookupandpush(27030,t3_5,transarray[123],NULL,2,0);
	pushrhs(retrieveres(9759),2,1,0);
	queueremoval(9759);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x26670
	leftlookupandpush(27626,t3_25,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(236)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(236);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11735
	leftlookupandpush(27660,t3_30,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(242)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(242);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x65906
	leftlookupandpush(23634,t3_20,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1224)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1224);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x65916
	leftlookupandpush(24834,t3_9,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1235)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1235);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x4500
	leftlookupandpush(27588,t3_29,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1867)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(1867);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4503
	leftlookupandpush(27589,t3_28,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1874)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(1874);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4344
	leftlookupandpush(22754,t3_17,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2171),0,1,0);
	queueremoval(2171);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4363
	leftlookupandpush(22757,t3_16,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2172),0,1,0);
	queueremoval(2172);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4365
	leftlookupandpush(22756,t3_15,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2174),0,1,0);
	queueremoval(2174);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4366
	leftlookupandpush(27689,t3_16,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2175),0,1,0);
	queueremoval(2175);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4370
	leftlookupandpush(22759,t3_14,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2178),0,1,0);
	queueremoval(2178);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4385
	leftlookupandpush(21607,t3_31,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2183)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2183);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4387
	leftlookupandpush(21609,t3_30,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2185)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2185);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4427
	leftlookupandpush(22766,t3_8,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2219),0,1,0);
	queueremoval(2219);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4460
	leftlookupandpush(22768,t3_6,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2224),0,1,0);
	queueremoval(2224);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4461
	leftlookupandpush(22769,t3_7,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2225),0,1,0);
	queueremoval(2225);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4498
	leftlookupandpush(21613,t3_21,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2231),0,1,0);
	queueremoval(2231);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4501
	leftlookupandpush(21616,t3_20,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2233),0,1,0);
	queueremoval(2233);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4509
	leftlookupandpush(21619,t3_19,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2238),0,1,0);
	queueremoval(2238);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6984
	leftlookupandpush(27646,t3_20,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2367),0,1,0);
	queueremoval(2367);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x6960
	leftlookupandpush(25402,t3_7,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2433),0,1,0);
	queueremoval(2433);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6964
	leftlookupandpush(27644,t3_5,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2434),0,1,0);
	queueremoval(2434);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x6966
	leftlookupandpush(27703,t3_5,transarray[117],NULL,2,0);
	pushrhs(retrieveres(2435),0,1,0);
	queueremoval(2435);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x26647
	leftlookupandpush(24493,t3_7,transarray[120],NULL,2,0);
	pushrhs(retrieveres(2602),0,1,0);
	queueremoval(2602);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x21608
	leftlookupandpush(27633,t3_5,transarray[31],NULL,2,0);
	pushrhs(retrieveres(3054),0,1,0);
	queueremoval(3054);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21605
	leftlookupandpush(27634,t3_2,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(3055)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3055);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x14240
	leftlookupandpush(27675,t3_5,transarray[90],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu,retrieveres(3059)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3059);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,-1.0,0);
	//x16766
	leftlookupandpush(24026,t3_27,transarray[112],NULL,2,0);
	pushrhs(retrieveres(3372),0,1,0);
	queueremoval(3372);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16769
	leftlookupandpush(24029,t3_26,transarray[112],NULL,2,0);
	pushrhs(retrieveres(3375),0,1,0);
	queueremoval(3375);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16781
	leftlookupandpush(24034,t3_25,transarray[112],NULL,2,0);
	pushrhs(retrieveres(3379),0,1,0);
	queueremoval(3379);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16779
	leftlookupandpush(24033,t3_19,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3380)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3380);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16784
	leftlookupandpush(24037,t3_24,transarray[112],NULL,2,0);
	pushrhs(retrieveres(3381),0,1,0);
	queueremoval(3381);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16786
	leftlookupandpush(27713,t3_24,transarray[112],NULL,2,0);
	pushrhs(retrieveres(3382),0,1,0);
	queueremoval(3382);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16791
	leftlookupandpush(27682,t3_25,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3413)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3413);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x21604
	leftlookupandpush(27706,t3_5,transarray[31],NULL,2,0);
	pushrhs(retrieveres(3588),0,1,0);
	queueremoval(3588);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x21600
	leftlookupandpush(27707,t3_2,transarray[117],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gucpu,retrieveres(3589)},(double []) {-1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(3589);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x39464
	leftlookupandpush(23269,t3_20,transarray[117],NULL,2,0);
	pushrhs(retrieveres(4476),2,1,0);
	queueremoval(4476);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39665
	leftlookupandpush(27665,t3_15,transarray[112],NULL,2,0);
	pushrhs(retrieveres(6335),2,1,0);
	queueremoval(6335);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x39668
	leftlookupandpush(27667,t3_14,transarray[112],NULL,2,0);
	pushrhs(retrieveres(6339),2,1,0);
	queueremoval(6339);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x77916
	pushlhs(arraytranspose(t3_14,transarray[115],NULL),2,1,0);
	pushrhs(retrieveres(6343),2,1,0);
	queueremoval(6343);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,-1.0,0);
	//x39700
	leftlookupandpush(27669,t3_6,transarray[112],NULL,2,0);
	pushrhs(retrieveres(6353),2,1,0);
	queueremoval(6353);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x39699
	leftlookupandpush(27670,t3_3,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6355)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(6355);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39719
	leftlookupandpush(27671,t3_3,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6368)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(6368);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x39459
	leftlookupandpush(26840,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6611)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(6611);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39461
	leftlookupandpush(26842,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6612)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(6612);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x39673
	leftlookupandpush(24903,t3_15,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6787)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(6787);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x39675
	leftlookupandpush(24905,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6789)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(6789);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,1.0,0);
	//x54092
	leftlookupandpush(27587,t3_0,transarray[117],NULL,2,0);
	pushrhs(retrieveres(7553),2,1,0);
	queueremoval(7553);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),permarray[9],(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x77790
	leftlookupandpush(27729,t3_0,transarray[117],NULL,2,0);
	pushrhs(retrieveres(9381),2,1,0);
	queueremoval(9381);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),NULL,(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x26646
	leftlookupandpush(24492,t3_6,transarray[120],NULL,2,0);
	pushrhs(retrieveres(154),0,1,0);
	queueremoval(154);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16752
	leftlookupandpush(24593,t3_25,transarray[120],NULL,2,0);
	pushrhs(retrieveres(167),0,1,0);
	queueremoval(167);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16764
	leftlookupandpush(24594,t3_24,transarray[120],NULL,2,0);
	pushrhs(retrieveres(168),0,1,0);
	queueremoval(168);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x26673
	leftlookupandpush(27628,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(237);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x26675
	leftlookupandpush(27734,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(238)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(238);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x16794
	leftlookupandpush(27735,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(285)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(285);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x19206
	leftlookupandpush(27684,t3_20,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(289)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(289);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x39660
	leftlookupandpush(27737,t3_20,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(414)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(414);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x39639
	leftlookupandpush(23276,t3_3,transarray[120],NULL,2,0);
	pushrhs(retrieveres(791),2,1,0);
	queueremoval(791);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x39564
	leftlookupandpush(27661,t3_26,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(912)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(912);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x77919
	leftlookupandpush(24916,t3_14,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(965)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(965);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x16762
	leftlookupandpush(27733,t3_24,transarray[120],NULL,2,0);
	pushrhs(retrieveres(25),0,1,0);
	queueremoval(25);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16756
	leftlookupandpush(24310,t3_24,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1717),0,1,0);
	queueremoval(1717);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x16758
	leftlookupandpush(27743,t3_24,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1718),0,1,0);
	queueremoval(1718);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x4510
	leftlookupandpush(21620,t3_25,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1945)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(1945);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4458
	leftlookupandpush(27697,t3_7,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2222),0,1,0);
	queueremoval(2222);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4492
	leftlookupandpush(27698,t3_21,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2229),0,1,0);
	queueremoval(2229);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4495
	leftlookupandpush(27699,t3_20,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2230),0,1,0);
	queueremoval(2230);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4499
	leftlookupandpush(21614,t3_27,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2232)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2232);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4502
	leftlookupandpush(21617,t3_26,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2234)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2234);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4505
	leftlookupandpush(27700,t3_19,transarray[112],NULL,2,0);
	pushrhs(retrieveres(2235),0,1,0);
	queueremoval(2235);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x9385
	leftlookupandpush(27701,t3_20,transarray[115],NULL,2,0);
	pushrhs(retrieveres(2677),0,1,0);
	queueremoval(2677);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x16765
	leftlookupandpush(24025,t3_21,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3373)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3373);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x16796
	leftlookupandpush(27736,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3414)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(3414);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x39447
	leftlookupandpush(23047,t3_29,transarray[21],NULL,3,0);
	pushrhs(retrieveres(3866),1,1,0);
	queueremoval(3866);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x39458
	leftlookupandpush(26846,t3_21,transarray[16],NULL,3,0);
	pushrhs(retrieveres(3867),1,1,0);
	queueremoval(3867);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x39460
	leftlookupandpush(26848,t3_20,transarray[16],NULL,3,0);
	pushrhs(retrieveres(3883),1,1,0);
	queueremoval(3883);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x39484
	leftlookupandpush(27683,t3_30,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4233)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(4233);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39527
	leftlookupandpush(26844,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4579)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(4579);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x39664
	leftlookupandpush(27666,t3_12,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6337)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(6337);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x39667
	leftlookupandpush(27668,t3_11,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6341)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(6341);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x46911
	leftlookupandpush(26861,t3_1,transarray[19],NULL,3,0);
	pushrhs(retrieveres(7174),1,1,0);
	queueremoval(7174);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),permarray[13],(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x65886
	leftlookupandpush(27762,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7191)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(7191);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x21664
	leftlookupandpush(27741,t3_14,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(117)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(117);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4362
	leftlookupandpush(27690,t3_15,transarray[114],NULL,2,0);
	pushrhs(retrieveres(179),0,1,0);
	queueremoval(179);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x16768
	leftlookupandpush(24028,t3_20,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(281)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(281);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x77997
	leftlookupandpush(27050,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1125)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1125);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x77999
	leftlookupandpush(27767,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1126)},(double []) {1.0},(size_t *[]) {transarray[22]},NULL,1),2,1,1);
	queueremoval(1126);
	pushres(initializeanything((size_t []) {s,u,u,s,c,s},6),NULL,(size_t []) {s,u,u,s,c,s},NULL,6,1.0,0);
	//x21722
	leftlookupandpush(27768,t3_5,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(59)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(59);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x4457
	leftlookupandpush(27696,t3_6,transarray[114],NULL,2,0);
	pushrhs(retrieveres(122),0,1,0);
	queueremoval(122);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x6928
	leftlookupandpush(27758,t3_30,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1603)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(1603);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x16750
	leftlookupandpush(24308,t3_25,transarray[90],NULL,2,0);
	pushrhs(retrieveres(1716),0,1,0);
	queueremoval(1716);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,-1.0,0);
	//x26643
	leftlookupandpush(24491,t3_8,transarray[120],NULL,2,0);
	pushrhs(retrieveres(1991),0,1,0);
	queueremoval(1991);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x4342
	leftlookupandpush(27688,t3_17,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2169),0,1,0);
	queueremoval(2169);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4368
	leftlookupandpush(27692,t3_14,transarray[114],NULL,2,0);
	pushrhs(retrieveres(2176),0,1,0);
	queueremoval(2176);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4381
	leftlookupandpush(27693,t3_31,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2180)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(2180);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39515
	leftlookupandpush(23049,t3_25,transarray[21],NULL,3,0);
	pushrhs(retrieveres(3869),1,1,0);
	queueremoval(3869);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x39526
	leftlookupandpush(26850,t3_19,transarray[19],NULL,3,0);
	pushrhs(retrieveres(3871),1,1,0);
	queueremoval(3871);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x39448
	leftlookupandpush(23048,t3_28,transarray[21],NULL,3,0);
	pushrhs(retrieveres(3881),1,1,0);
	queueremoval(3881);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x77678
	leftlookupandpush(27244,t3_14,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4495)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(4495);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x77682
	leftlookupandpush(27780,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(4499),1,1,0);
	queueremoval(4499);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77686
	leftlookupandpush(27781,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(4503),1,1,0);
	queueremoval(4503);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77760
	leftlookupandpush(27566,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5714),1,1,0);
	queueremoval(5714);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77764
	leftlookupandpush(27783,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5716),1,1,0);
	queueremoval(5716);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77766
	leftlookupandpush(27784,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5717)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(5717);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x77770
	leftlookupandpush(27785,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5719),1,1,0);
	queueremoval(5719);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77774
	leftlookupandpush(27786,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5721),1,1,0);
	queueremoval(5721);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77784
	leftlookupandpush(27787,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5723),1,1,0);
	queueremoval(5723);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77788
	leftlookupandpush(27788,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(5725),1,1,0);
	queueremoval(5725);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x65875
	leftlookupandpush(27621,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6261)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(6261);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x65879
	leftlookupandpush(27623,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6263)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(6263);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x4506
	leftlookupandpush(27745,t3_25,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(146)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(146);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x11771
	leftlookupandpush(27740,t3_26,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(212)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(212);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x4425
	leftlookupandpush(27695,t3_8,transarray[114],NULL,2,0);
	pushrhs(retrieveres(1746),0,1,0);
	queueremoval(1746);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x4383
	leftlookupandpush(27694,t3_30,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1884)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(1884);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x77756
	leftlookupandpush(27789,t3_5,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4895)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(4895);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x65877
	leftlookupandpush(27791,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6262)},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	queueremoval(6262);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x6982
	leftlookupandpush(27793,t3_26,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(91)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(91);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x4493
	leftlookupandpush(27749,t3_27,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(180)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(180);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x4496
	leftlookupandpush(27750,t3_26,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(150)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(150);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x16728
	leftlookupandpush(27790,t3_25,transarray[19],NULL,3,0);
	pushrhs(retrieveres(2052),1,0,0);
	queueremoval(2052);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16745
	leftlookupandpush(27797,t3_24,transarray[19],NULL,3,0);
	pushrhs(retrieveres(2061),1,0,0);
	queueremoval(2061);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x77922
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15294)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15294);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77924
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15295)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15295);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77926
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15298)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15298);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77928
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15299)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15299);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x24179
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15616),1,1,0);
	queueremoval(15616);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24183
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15617),1,1,0);
	queueremoval(15617);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24185
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15618),1,1,0);
	queueremoval(15618);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24180
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15619)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15619);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24121
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15623)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15623);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24123
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15624)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15624);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x77889
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15636)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15636);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77891
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15637)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15637);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77795
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15666)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15666);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77797
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15667)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(15667);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77921
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15668),3,1,0);
	queueremoval(15668);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77923
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15669),3,1,0);
	queueremoval(15669);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77925
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15670),3,1,0);
	queueremoval(15670);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77927
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15671),3,1,0);
	queueremoval(15671);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77946
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15672),3,1,0);
	queueremoval(15672);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77948
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15673),3,1,0);
	queueremoval(15673);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77777
	leftlookupandpush(27796,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(15685),1,1,0);
	queueremoval(15685);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x77776
	leftlookupandpush(27823,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(15686),1,1,0);
	queueremoval(15686);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x77778
	leftlookupandpush(27824,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(15687),1,1,0);
	queueremoval(15687);
	pushres(initializeanything((size_t []) {s,s,u,u,s,c},6),NULL,(size_t []) {s,s,u,u,s,c},NULL,6,1.0,0);
	//x24192
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15798),1,1,0);
	queueremoval(15798);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24127
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(15799),1,1,0);
	queueremoval(15799);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24165
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(15800),1,1,0);
	queueremoval(15800);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24167
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(15801),1,1,0);
	queueremoval(15801);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24166
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15804)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(15804);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24120
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(15809),1,1,0);
	queueremoval(15809);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24122
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(15810),1,1,0);
	queueremoval(15810);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x77794
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(15844),3,1,0);
	queueremoval(15844);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77796
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(15845),3,1,0);
	queueremoval(15845);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77888
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(15848),3,1,0);
	queueremoval(15848);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77890
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(15849),3,1,0);
	queueremoval(15849);
	pushres(initializeanything((size_t []) {u,u,c,s,s,s},6),NULL,(size_t []) {u,u,c,s,s,s},NULL,6,1.0,0);
	//x77929
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15850),3,1,0);
	queueremoval(15850);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x77931
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15851),3,1,0);
	queueremoval(15851);
	pushres(initializeanything((size_t []) {u,u,s,s,c,s},6),NULL,(size_t []) {u,u,s,s,c,s},NULL,6,1.0,0);
	//x21690
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15869),1,1,0);
	queueremoval(15869);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21692
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(15871),1,1,0);
	queueremoval(15871);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x24172
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16014),1,1,0);
	queueremoval(16014);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24171
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16015)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16015);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x24126
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16016)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16016);
	pushres(initializeanything((size_t []) {u,u,c,c},4),NULL,(size_t []) {u,u,c,c},NULL,4,1.0,0);
	//x14277
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16032),1,1,0);
	queueremoval(16032);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14279
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16034),1,1,0);
	queueremoval(16034);
	pushres(initializeanything((size_t []) {u,u,s,c},4),NULL,(size_t []) {u,u,s,c},NULL,4,1.0,0);
	//x14262
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16140),1,1,0);
	queueremoval(16140);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x21679
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16238),1,1,0);
	queueremoval(16238);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x14199
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16277)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16277);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14260
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16280),1,1,0);
	queueremoval(16280);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14266
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16283),1,1,0);
	queueremoval(16283);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14268
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16286),1,1,0);
	queueremoval(16286);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14261
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16289)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16289);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x77675
	leftlookupandpush(27782,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16362),1,1,0);
	queueremoval(16362);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x14200
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16420),1,1,0);
	queueremoval(16420);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14246
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16423),1,1,0);
	queueremoval(16423);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x77673
	leftlookupandpush(27853,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16425),1,1,0);
	queueremoval(16425);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x14198
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16451),1,1,0);
	queueremoval(16451);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14244
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16454),1,1,0);
	queueremoval(16454);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x14245
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16457)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	queueremoval(16457);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x77936
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16475)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16475);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77940
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16477)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16477);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77942
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16479)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16479);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77935
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16483),3,1,0);
	queueremoval(16483);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77934
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16485)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16485);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77939
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16489),3,1,0);
	queueremoval(16489);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77941
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16491),3,1,0);
	queueremoval(16491);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77933
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16497),3,1,0);
	queueremoval(16497);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x21675
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16580),1,1,0);
	queueremoval(16580);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x21677
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16583),1,1,0);
	queueremoval(16583);
	pushres(initializeanything((size_t []) {u,u,s,s},4),NULL,(size_t []) {u,u,s,s},NULL,4,1.0,0);
	//x77958
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16589),3,1,0);
	queueremoval(16589);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77950
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16599),3,1,0);
	queueremoval(16599);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77952
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16601),3,1,0);
	queueremoval(16601);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77956
	pushlhs(t2_13,1,0,1);
	pushrhs(retrieveres(16605),3,1,0);
	queueremoval(16605);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77743
	leftlookupandpush(27825,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16649),1,1,0);
	queueremoval(16649);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77745
	leftlookupandpush(27874,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16650),1,1,0);
	queueremoval(16650);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77751
	leftlookupandpush(27875,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16651),1,1,0);
	queueremoval(16651);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77749
	leftlookupandpush(27876,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16652),1,1,0);
	queueremoval(16652);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77957
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16666)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16666);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77803
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16672)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16672);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77949
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16674)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16674);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77951
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16676)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16676);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77801
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16692)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16692);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77955
	pushlhs(t2_13,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16694)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16694);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77897
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16700)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16700);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77895
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16702)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16702);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77810
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16826)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16826);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77808
	pushlhs(t2_49,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16828)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16828);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77905
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16840),3,1,0);
	queueremoval(16840);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77896
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16844),3,1,0);
	queueremoval(16844);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77894
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16854),3,1,0);
	queueremoval(16854);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77903
	pushlhs(t2_22,1,0,1);
	pushrhs(retrieveres(16856),3,1,0);
	queueremoval(16856);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77676
	leftlookupandpush(27856,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16859),1,1,0);
	queueremoval(16859);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77674
	leftlookupandpush(27892,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16876),1,1,0);
	queueremoval(16876);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77811
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16887),3,1,0);
	queueremoval(16887);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77809
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16898),3,1,0);
	queueremoval(16898);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77802
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16900),3,1,0);
	queueremoval(16900);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77800
	pushlhs(t2_49,1,0,1);
	pushrhs(retrieveres(16911),3,1,0);
	queueremoval(16911);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77670
	leftlookupandpush(27893,t3_14,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16921),1,1,0);
	queueremoval(16921);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77904
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16934)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16934);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77902
	pushlhs(t2_22,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(16956)},(double []) {1.0},(size_t *[]) {transarray[108]},NULL,1),3,1,1);
	queueremoval(16956);
	pushres(initializeanything((size_t []) {u,u,s,c,s,s},6),NULL,(size_t []) {u,u,s,c,s,s},NULL,6,1.0,0);
	//x77746
	leftlookupandpush(27877,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16969),1,1,0);
	queueremoval(16969);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77744
	leftlookupandpush(27901,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16972),1,1,0);
	queueremoval(16972);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77752
	leftlookupandpush(27902,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16983),1,1,0);
	queueremoval(16983);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x77750
	leftlookupandpush(27903,t3_5,transarray[17],NULL,3,0);
	pushrhs(retrieveres(16988),1,1,0);
	queueremoval(16988);
	pushres(initializeanything((size_t []) {s,s,u,u,c,s},6),NULL,(size_t []) {s,s,u,u,c,s},NULL,6,1.0,0);
	//x394
	pushlhs(t2_12,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(17181)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(17181);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x407
	pushlhs(t2_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(17247)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),0,1,1);
	queueremoval(17247);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x412
	pushlhs(t2_1,0,0,0);
	pushrhs(retrieveres(17258),0,1,0);
	queueremoval(17258);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x833
	leftlookupandpush(25035,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17337)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17337);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x834
	leftlookupandpush(25036,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17338),0,1,0);
	queueremoval(17338);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x835
	leftlookupandpush(25037,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17339)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17339);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x836
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(17340),0,1,0);
	queueremoval(17340);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x837
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(17341),0,1,0);
	queueremoval(17341);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x838
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(17342),0,1,0);
	queueremoval(17342);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x854
	leftlookupandpush(25043,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17349)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17349);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x855
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(17350),0,1,0);
	queueremoval(17350);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x856
	leftlookupandpush(25045,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17351),0,1,0);
	queueremoval(17351);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x857
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(17352),0,1,0);
	queueremoval(17352);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x858
	leftlookupandpush(25047,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17353)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17353);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x859
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(17354),0,1,0);
	queueremoval(17354);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x860
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(17355),0,1,0);
	queueremoval(17355);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x861
	leftlookupandpush(25050,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17356)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17356);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x862
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(17357),0,1,0);
	queueremoval(17357);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x863
	leftlookupandpush(25051,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17358)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17358);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x864
	leftlookupandpush(25052,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17359),0,1,0);
	queueremoval(17359);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x880
	leftlookupandpush(25059,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17367)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17367);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x881
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(17368),0,1,0);
	queueremoval(17368);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x882
	leftlookupandpush(25061,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17369),0,1,0);
	queueremoval(17369);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x883
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(17370),0,1,0);
	queueremoval(17370);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x884
	leftlookupandpush(25063,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17371)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17371);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x885
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(17372),0,1,0);
	queueremoval(17372);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x886
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(17373),0,1,0);
	queueremoval(17373);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x887
	leftlookupandpush(25066,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17374)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17374);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x888
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(17375),0,1,0);
	queueremoval(17375);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x889
	leftlookupandpush(25067,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17376)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17376);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x890
	pushlhs(t2_16,2,0,1);
	pushrhs(retrieveres(17377),0,1,0);
	queueremoval(17377);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x891
	leftlookupandpush(25069,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17378),0,1,0);
	queueremoval(17378);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x894
	pushlhs(t2_13,2,0,1);
	pushrhs(retrieveres(17379),0,1,0);
	queueremoval(17379);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x895
	leftlookupandpush(25071,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17380)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17380);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x906
	leftlookupandpush(25075,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17386)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17386);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1309
	pushlhs(t2_53,0,0,0);
	pushrhs(retrieveres(17417),0,1,0);
	queueremoval(17417);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1310
	pushlhs(t2hat_19,0,0,0);
	pushrhs(retrieveres(17418),0,1,0);
	queueremoval(17418);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1313
	pushlhs(t2_50,0,0,0);
	pushrhs(retrieveres(17419),0,1,0);
	queueremoval(17419);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1314
	pushlhs(t2_52,0,0,0);
	pushrhs(retrieveres(17420),0,1,0);
	queueremoval(17420);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1315
	pushlhs(t2hat_18,0,0,0);
	pushrhs(retrieveres(17421),0,1,0);
	queueremoval(17421);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1316
	pushlhs(t2_49,0,0,0);
	pushrhs(retrieveres(17422),0,1,0);
	queueremoval(17422);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1317
	pushlhs(t2hat_17,0,0,0);
	pushrhs(retrieveres(17423),0,1,0);
	queueremoval(17423);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1319
	pushlhs(t2_47,0,0,0);
	pushrhs(retrieveres(17424),0,1,0);
	queueremoval(17424);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1320
	pushlhs(t2_51,0,0,0);
	pushrhs(retrieveres(17425),0,1,0);
	queueremoval(17425);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1321
	pushlhs(t2hat_16,0,0,0);
	pushrhs(retrieveres(17426),0,1,0);
	queueremoval(17426);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1322
	pushlhs(t2_46,0,0,0);
	pushrhs(retrieveres(17427),0,1,0);
	queueremoval(17427);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1323
	pushlhs(t2_48,0,0,0);
	pushrhs(retrieveres(17428),0,1,0);
	queueremoval(17428);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1324
	pushlhs(t2hat_15,0,0,0);
	pushrhs(retrieveres(17429),0,1,0);
	queueremoval(17429);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1325
	pushlhs(t2_45,0,0,0);
	pushrhs(retrieveres(17430),0,1,0);
	queueremoval(17430);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1331
	pushlhs(t2_44,0,0,0);
	pushrhs(retrieveres(17440),0,1,0);
	queueremoval(17440);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1332
	pushlhs(t2hat_14,0,0,0);
	pushrhs(retrieveres(17441),0,1,0);
	queueremoval(17441);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1335
	leftlookupandpush(24637,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17442)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17442);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1336
	pushlhs(t2_41,0,0,0);
	pushrhs(retrieveres(17443),0,1,0);
	queueremoval(17443);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1337
	pushlhs(t2hat_13,0,0,0);
	pushrhs(retrieveres(17444),0,1,0);
	queueremoval(17444);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1341
	leftlookupandpush(24642,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17447)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17447);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1342
	pushlhs(t2_38,0,0,0);
	pushrhs(retrieveres(17448),0,1,0);
	queueremoval(17448);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1343
	pushlhs(t2hat_11,0,0,0);
	pushrhs(retrieveres(17449),0,1,0);
	queueremoval(17449);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1346
	leftlookupandpush(24645,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17450)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17450);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1348
	leftlookupandpush(27962,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17451)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17451);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1349
	pushlhs(t2_37,0,0,0);
	pushrhs(retrieveres(17452),0,1,0);
	queueremoval(17452);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1360
	leftlookupandpush(24652,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17502)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17502);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1361
	leftlookupandpush(24365,t2hat_4,transarray[2],NULL,0,0);
	pushrhs(retrieveres(17503),0,1,0);
	queueremoval(17503);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1364
	leftlookupandpush(24653,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17510)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17510);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1365
	leftlookupandpush(24654,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17511)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17511);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1366
	leftlookupandpush(24368,t2hat_3,transarray[2],NULL,0,0);
	pushrhs(retrieveres(17512),0,1,0);
	queueremoval(17512);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1370
	leftlookupandpush(24656,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17517)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17517);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1371
	leftlookupandpush(24657,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17518)},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	queueremoval(17518);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1372
	leftlookupandpush(24373,t2hat_1,transarray[2],NULL,0,0);
	pushrhs(retrieveres(17519),0,1,0);
	queueremoval(17519);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1822
	leftlookupandpush(27908,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17551)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17551);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1823
	leftlookupandpush(27909,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17552),0,1,0);
	queueremoval(17552);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1824
	leftlookupandpush(27910,t2_76,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17553)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17553);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1825
	pushlhs(t2hat_22,2,0,1);
	pushrhs(retrieveres(17554),0,1,0);
	queueremoval(17554);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1826
	pushlhs(t2_73,2,0,1);
	pushrhs(retrieveres(17555),0,1,0);
	queueremoval(17555);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1827
	pushlhs(t2hat_20,2,0,1);
	pushrhs(retrieveres(17556),0,1,0);
	queueremoval(17556);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1843
	leftlookupandpush(27914,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17599)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17599);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1844
	pushlhs(t2_52,2,0,1);
	pushrhs(retrieveres(17600),0,1,0);
	queueremoval(17600);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1845
	leftlookupandpush(27916,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17601),0,1,0);
	queueremoval(17601);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1846
	pushlhs(t2_49,2,0,1);
	pushrhs(retrieveres(17602),0,1,0);
	queueremoval(17602);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1847
	leftlookupandpush(27918,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17603)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17603);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1848
	pushlhs(t2hat_17,2,0,1);
	pushrhs(retrieveres(17604),0,1,0);
	queueremoval(17604);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1849
	pushlhs(t2_46,2,0,1);
	pushrhs(retrieveres(17605),0,1,0);
	queueremoval(17605);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1850
	leftlookupandpush(27921,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17606)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17606);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1851
	pushlhs(t2hat_15,2,0,1);
	pushrhs(retrieveres(17607),0,1,0);
	queueremoval(17607);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1852
	leftlookupandpush(27923,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17608)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17608);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1853
	leftlookupandpush(27924,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17609),0,1,0);
	queueremoval(17609);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1873
	leftlookupandpush(27925,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17625)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17625);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1874
	pushlhs(t2_25,2,0,1);
	pushrhs(retrieveres(17626),0,1,0);
	queueremoval(17626);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1875
	leftlookupandpush(27927,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(retrieveres(17627),0,1,0);
	queueremoval(17627);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1876
	pushlhs(t2_22,2,0,1);
	pushrhs(retrieveres(17628),0,1,0);
	queueremoval(17628);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1877
	leftlookupandpush(27929,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17629)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17629);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1878
	pushlhs(t2hat_7,2,0,1);
	pushrhs(retrieveres(17630),0,1,0);
	queueremoval(17630);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1879
	pushlhs(t2_19,2,0,1);
	pushrhs(retrieveres(17631),0,1,0);
	queueremoval(17631);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1880
	leftlookupandpush(27932,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17632)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17632);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1881
	pushlhs(t2hat_5,2,0,1);
	pushrhs(retrieveres(17633),0,1,0);
	queueremoval(17633);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	//x1882
	leftlookupandpush(27934,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(17634)},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),0,1,1);
	queueremoval(17634);
	pushres(initializeanything((size_t []) {u,c},2),NULL,(size_t []) {u,c},NULL,2,1.0,0);
	runbatch();
}
