#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual10(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x76307
	leftlookupandpush(9824,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),retrieveres(6066),retrieveres(6067),retrieveres(6068),retrieveres(6069),retrieveres(6070),retrieveres(6071),retrieveres(6072),retrieveres(6073),retrieveres(6074),retrieveres(6075),retrieveres(6076),retrieveres(6077),retrieveres(6078),gchhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x76499
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),retrieveres(6066),retrieveres(6067),retrieveres(6068),retrieveres(6069),retrieveres(6070),retrieveres(6071),retrieveres(6072),retrieveres(6073),retrieveres(6074),retrieveres(6075),retrieveres(6076),retrieveres(6077),retrieveres(6078),gchhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,16),2,1,1);
	queueremoval(6066);
	queueremoval(6069);
	queueremoval(6070);
	queueremoval(6071);
	queueremoval(6072);
	queueremoval(6073);
	queueremoval(6074);
	queueremoval(6075);
	queueremoval(6076);
	queueremoval(6077);
	queueremoval(6078);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x61917
	leftlookupandpush(8514,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4099),retrieveres(4100),gacuhp,retrieveres(7340),retrieveres(7330),retrieveres(7331),retrieveres(7332),retrieveres(7333),retrieveres(7334),retrieveres(7335),retrieveres(7336),retrieveres(7337),retrieveres(7338),retrieveres(7339),retrieveres(7342),retrieveres(7343)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	queueremoval(7331);
	queueremoval(7333);
	queueremoval(7336);
	queueremoval(7338);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x44916
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxpcp,retrieveres(4211),retrieveres(4212),retrieveres(4213),retrieveres(4214),retrieveres(4215),retrieveres(4216),retrieveres(4217),retrieveres(4218),retrieveres(4219),retrieveres(4220),retrieveres(4221),retrieveres(4222),retrieveres(4223),retrieveres(4224),retrieveres(4225)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[2],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,16),0,0,1);
	queueremoval(4211);
	queueremoval(4212);
	queueremoval(4213);
	queueremoval(4214);
	queueremoval(4215);
	queueremoval(4216);
	queueremoval(4218);
	queueremoval(4219);
	queueremoval(4221);
	queueremoval(4222);
	queueremoval(4223);
	queueremoval(4225);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x5591
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1584),retrieveres(2279),gxpph,retrieveres(1585),retrieveres(2280),retrieveres(2281),retrieveres(2282),retrieveres(2283),retrieveres(2284),retrieveres(2285),retrieveres(2286),retrieveres(2287),retrieveres(2288),retrieveres(2289),retrieveres(2290)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(2280);
	queueremoval(2281);
	queueremoval(2282);
	queueremoval(2283);
	queueremoval(2285);
	queueremoval(2286);
	queueremoval(2287);
	queueremoval(2289);
	queueremoval(2290);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8850
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1963),retrieveres(2565),gphhw,retrieveres(2566),retrieveres(2567),retrieveres(2568),retrieveres(2569),retrieveres(2570),retrieveres(2571),retrieveres(2572),retrieveres(2573),retrieveres(2574),retrieveres(2575),retrieveres(2576),retrieveres(2577)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(2566);
	queueremoval(2567);
	queueremoval(2568);
	queueremoval(2569);
	queueremoval(2570);
	queueremoval(2571);
	queueremoval(2573);
	queueremoval(2574);
	queueremoval(2575);
	queueremoval(2577);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8851
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1964),retrieveres(1965),gphhu,retrieveres(1966),retrieveres(2578),retrieveres(2579),retrieveres(2580),retrieveres(2581),retrieveres(2582),retrieveres(2583),retrieveres(2584),retrieveres(2585),retrieveres(2586),retrieveres(2587),retrieveres(2588)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(2578);
	queueremoval(2580);
	queueremoval(2582);
	queueremoval(2584);
	queueremoval(2586);
	queueremoval(2588);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17849
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(2270),retrieveres(2271),retrieveres(2272),retrieveres(3419),retrieveres(2273),retrieveres(2274),retrieveres(2275),retrieveres(3420),retrieveres(2276),retrieveres(2277),retrieveres(2278),retrieveres(3421),retrieveres(3422),retrieveres(3423)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,15),2,1,1);
	queueremoval(3419);
	queueremoval(3420);
	queueremoval(3421);
	queueremoval(3422);
	queueremoval(3423);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x23652
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3458),retrieveres(3459),retrieveres(3815),ghucp,retrieveres(3460),retrieveres(3461),retrieveres(3462),retrieveres(3463),retrieveres(3552),retrieveres(3464),retrieveres(3553),retrieveres(3554),retrieveres(3465),retrieveres(3555),retrieveres(3816)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),2,1,1);
	queueremoval(3815);
	queueremoval(3816);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x34793
	leftlookupandpush(9851,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(3932),retrieveres(3933),retrieveres(3934),retrieveres(3935),retrieveres(3936),retrieveres(3937),retrieveres(3938),retrieveres(3939),retrieveres(3940),retrieveres(3941),retrieveres(3942),retrieveres(3943),retrieveres(3944),retrieveres(3945)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,15),2,1,1);
	queueremoval(3935);
	queueremoval(3939);
	queueremoval(3940);
	queueremoval(3943);
	queueremoval(3944);
	queueremoval(3945);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x36816
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5509),retrieveres(5510),retrieveres(5511),retrieveres(5512),retrieveres(5513),retrieveres(5514),retrieveres(5515),retrieveres(5516),retrieveres(5517),retrieveres(5518),retrieveres(5519),retrieveres(5520),retrieveres(5521),retrieveres(5522)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,14),4,1,1);
	queueremoval(5509);
	queueremoval(5510);
	queueremoval(5511);
	queueremoval(5512);
	queueremoval(5513);
	queueremoval(5514);
	queueremoval(5515);
	queueremoval(5516);
	queueremoval(5517);
	queueremoval(5518);
	queueremoval(5519);
	queueremoval(5520);
	queueremoval(5521);
	queueremoval(5522);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x38023
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6124),retrieveres(6125),retrieveres(6126),retrieveres(6127),retrieveres(6128),retrieveres(6129),retrieveres(6130),retrieveres(6131),retrieveres(6132),retrieveres(6133),retrieveres(6134),retrieveres(6135),retrieveres(6136),retrieveres(6137),ghhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,15),2,1,1);
	queueremoval(6128);
	queueremoval(6137);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x38103
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6290),retrieveres(6291),retrieveres(6292),retrieveres(6293),retrieveres(6294),retrieveres(6295),retrieveres(6296),retrieveres(6297),retrieveres(6298),retrieveres(6299),retrieveres(6300),retrieveres(6301),retrieveres(6302),retrieveres(6303)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[34],transarray[34],transarray[69],transarray[69],transarray[63],transarray[63],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70]},NULL,14),0,0,1);
	queueremoval(6290);
	queueremoval(6292);
	queueremoval(6294);
	queueremoval(6296);
	queueremoval(6298);
	queueremoval(6299);
	queueremoval(6300);
	queueremoval(6302);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x45402
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5495),retrieveres(5496),retrieveres(7019),gcchc,retrieveres(7020),retrieveres(7021),retrieveres(7022),retrieveres(7023),retrieveres(7024),retrieveres(7025),retrieveres(7026),retrieveres(7027),retrieveres(7028),retrieveres(7029),retrieveres(7030)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[62],transarray[62],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61]},NULL,15),0,0,1);
	queueremoval(7019);
	queueremoval(7022);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[4],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45936
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6085),retrieveres(6086),retrieveres(7148),gchhc,retrieveres(7149),retrieveres(7150),retrieveres(7151),retrieveres(7152),retrieveres(7153),retrieveres(7154),retrieveres(7155),retrieveres(7156),retrieveres(7157),retrieveres(7158),retrieveres(7159)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[62],transarray[62],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61]},NULL,15),0,0,1);
	queueremoval(7148);
	queueremoval(7151);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x46022
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),retrieveres(5903),gphhw,retrieveres(5904),retrieveres(7212),retrieveres(5906),retrieveres(7213),retrieveres(5908),retrieveres(7214),retrieveres(5910),retrieveres(7215),retrieveres(5912),retrieveres(7216),retrieveres(5914),retrieveres(7217)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(7212);
	queueremoval(7213);
	queueremoval(7214);
	queueremoval(7215);
	queueremoval(7216);
	queueremoval(7217);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46023
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4327),retrieveres(4328),gphhu,retrieveres(4330),retrieveres(7218),retrieveres(4332),retrieveres(7219),retrieveres(4334),retrieveres(7220),retrieveres(4336),retrieveres(7221),retrieveres(4338),retrieveres(7222),retrieveres(4340),retrieveres(7223)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(7218);
	queueremoval(7219);
	queueremoval(7220);
	queueremoval(7221);
	queueremoval(7222);
	queueremoval(7223);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x51735
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3961),retrieveres(3962),gxpph,retrieveres(3963),retrieveres(7399),retrieveres(3965),retrieveres(7400),retrieveres(3967),retrieveres(3968),retrieveres(7401),retrieveres(3970),retrieveres(7402),retrieveres(3972),retrieveres(7403),retrieveres(7404)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(7399);
	queueremoval(7400);
	queueremoval(7401);
	queueremoval(7402);
	queueremoval(7403);
	queueremoval(7404);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x62366
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4651),retrieveres(4652),ghpuh,retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),retrieveres(4658),retrieveres(4659),retrieveres(8091),retrieveres(4661),retrieveres(8092),retrieveres(4663),retrieveres(8093)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(8091);
	queueremoval(8092);
	queueremoval(8093);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x64583
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6246),retrieveres(6247),gphhw,retrieveres(6248),retrieveres(6249),retrieveres(6250),retrieveres(6251),retrieveres(6252),retrieveres(6253),retrieveres(6254),retrieveres(8692),retrieveres(6256),retrieveres(8693),retrieveres(6258),retrieveres(8694)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(8692);
	queueremoval(8693);
	queueremoval(8694);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x73858
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9040),retrieveres(9041),retrieveres(9042),ghuuh,retrieveres(9043),retrieveres(9044),retrieveres(9045),retrieveres(9046),retrieveres(9047),retrieveres(9048),retrieveres(9049),retrieveres(9050),retrieveres(9051),retrieveres(9052),retrieveres(9053)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(9042);
	queueremoval(9043);
	queueremoval(9044);
	queueremoval(9045);
	queueremoval(9046);
	queueremoval(9047);
	queueremoval(9048);
	queueremoval(9049);
	queueremoval(9050);
	queueremoval(9051);
	queueremoval(9052);
	queueremoval(9053);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74093
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6152),retrieveres(6153),gahuhu,retrieveres(9162),retrieveres(7738),retrieveres(9163),retrieveres(7739),retrieveres(9164),retrieveres(7740),retrieveres(9165),retrieveres(7741),retrieveres(9166),retrieveres(7742),retrieveres(9167),retrieveres(7743)},(double []) {1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(9162);
	queueremoval(9163);
	queueremoval(9164);
	queueremoval(9165);
	queueremoval(9166);
	queueremoval(9167);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74109
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4455),retrieveres(4456),gxpph,retrieveres(4457),retrieveres(9179),retrieveres(4459),retrieveres(9180),retrieveres(4461),retrieveres(4462),retrieveres(9181),retrieveres(4464),retrieveres(9182),retrieveres(4466),retrieveres(9183),retrieveres(9184)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(9179);
	queueremoval(9180);
	queueremoval(9181);
	queueremoval(9182);
	queueremoval(9183);
	queueremoval(9184);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x75198
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9382),retrieveres(6722),retrieveres(9383),retrieveres(6723),retrieveres(9384),retrieveres(6724),retrieveres(9385),retrieveres(6725),retrieveres(9386),retrieveres(9387),retrieveres(9388),retrieveres(6726),retrieveres(9389),retrieveres(6727)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,14),4,1,1);
	queueremoval(9382);
	queueremoval(9383);
	queueremoval(9384);
	queueremoval(9385);
	queueremoval(9386);
	queueremoval(9387);
	queueremoval(9388);
	queueremoval(9389);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x75281
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9488),retrieveres(6716),retrieveres(9489),retrieveres(6717),retrieveres(9490),retrieveres(6718),retrieveres(9491),retrieveres(6719),retrieveres(9492),retrieveres(9493),retrieveres(9494),retrieveres(6720),retrieveres(9495),retrieveres(6721)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[34],transarray[34],transarray[69],transarray[69],transarray[63],transarray[63],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70],transarray[70]},NULL,14),0,0,1);
	queueremoval(9488);
	queueremoval(9489);
	queueremoval(9490);
	queueremoval(9491);
	queueremoval(9492);
	queueremoval(9493);
	queueremoval(9494);
	queueremoval(9495);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x76284
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9654),retrieveres(6778),retrieveres(9655),retrieveres(6779),retrieveres(9656),retrieveres(6780),retrieveres(9657),retrieveres(6781),retrieveres(9658),retrieveres(9659),retrieveres(9660),retrieveres(6782),retrieveres(9661),retrieveres(6783)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,14),4,1,1);
	queueremoval(9654);
	queueremoval(9655);
	queueremoval(9656);
	queueremoval(9657);
	queueremoval(9658);
	queueremoval(9659);
	queueremoval(9660);
	queueremoval(9661);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x76343
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6150),retrieveres(6151),gauhhw,retrieveres(9707),retrieveres(9708),retrieveres(9709),retrieveres(9710),retrieveres(9711),retrieveres(9712),retrieveres(9713),retrieveres(9714),retrieveres(9715),retrieveres(7737),retrieveres(9716),retrieveres(9717)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),2,1,1);
	queueremoval(9707);
	queueremoval(9708);
	queueremoval(9709);
	queueremoval(9710);
	queueremoval(9711);
	queueremoval(9712);
	queueremoval(9713);
	queueremoval(9714);
	queueremoval(9715);
	queueremoval(9716);
	queueremoval(9717);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x11318
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2966),retrieveres(2967),gphcp,retrieveres(2968),retrieveres(2969),retrieveres(2970),retrieveres(2971),retrieveres(2972),retrieveres(2973),retrieveres(2974),retrieveres(2975),retrieveres(2976),retrieveres(2977),retrieveres(2978),retrieveres(2979)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15446
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2966),retrieveres(2967),ghppc,retrieveres(2968),retrieveres(2969),retrieveres(2970),retrieveres(2971),retrieveres(2972),retrieveres(2973),retrieveres(2974),retrieveres(2975),retrieveres(2976),retrieveres(2977),retrieveres(2978),retrieveres(2979)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(2966);
	queueremoval(2967);
	queueremoval(2968);
	queueremoval(2969);
	queueremoval(2970);
	queueremoval(2971);
	queueremoval(2972);
	queueremoval(2973);
	queueremoval(2974);
	queueremoval(2975);
	queueremoval(2976);
	queueremoval(2977);
	queueremoval(2978);
	queueremoval(2979);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x20635
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2772),retrieveres(2773),retrieveres(3034),guchp,retrieveres(3035),retrieveres(3036),retrieveres(3037),retrieveres(3038),retrieveres(3039),retrieveres(3040),retrieveres(3042),retrieveres(3043),retrieveres(3044),retrieveres(3045),retrieveres(3047)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(3036);
	queueremoval(3038);
	queueremoval(3042);
	queueremoval(3044);
	queueremoval(3047);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x35131
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),retrieveres(4378),ghpph,retrieveres(4379),retrieveres(4380),retrieveres(4381),retrieveres(4382),retrieveres(4383),retrieveres(4384),retrieveres(4385),retrieveres(4386),retrieveres(4387),retrieveres(4388),retrieveres(4389)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x51749
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),retrieveres(4378),ghpph,retrieveres(4379),retrieveres(4380),retrieveres(4381),retrieveres(4382),retrieveres(4383),retrieveres(4384),retrieveres(4385),retrieveres(4386),retrieveres(4387),retrieveres(4388),retrieveres(4389)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,15),0,0,1);
	queueremoval(4380);
	queueremoval(4382);
	queueremoval(4385);
	queueremoval(4387);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x35170
	leftlookupandpush(9919,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4455),retrieveres(4456),gxpph,retrieveres(4457),retrieveres(4458),retrieveres(4459),retrieveres(4460),retrieveres(4461),retrieveres(4462),retrieveres(4463),retrieveres(4464),retrieveres(4465),retrieveres(4466),retrieveres(4467),retrieveres(4468)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x73939
	leftlookupandpush(9698,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4455),retrieveres(4456),gxpph,retrieveres(4457),retrieveres(4458),retrieveres(4459),retrieveres(4460),retrieveres(4461),retrieveres(4462),retrieveres(4463),retrieveres(4464),retrieveres(4465),retrieveres(4466),retrieveres(4467),retrieveres(4468)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(4456);
	queueremoval(4457);
	queueremoval(4458);
	queueremoval(4459);
	queueremoval(4460);
	queueremoval(4461);
	queueremoval(4462);
	queueremoval(4463);
	queueremoval(4464);
	queueremoval(4465);
	queueremoval(4466);
	queueremoval(4467);
	queueremoval(4468);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x44902
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4762),retrieveres(4763),retrieveres(4764),retrieveres(6912),retrieveres(4765),retrieveres(4766),retrieveres(4767),retrieveres(6913),retrieveres(4768),retrieveres(4769),retrieveres(4770),retrieveres(6914),retrieveres(6915),retrieveres(6916)},(double []) {1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x36911
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4707),retrieveres(4708),gpchp,retrieveres(4709),retrieveres(5552),retrieveres(5553),retrieveres(5554),retrieveres(5555),retrieveres(5556),retrieveres(5557),retrieveres(5558),retrieveres(5559),retrieveres(5560),retrieveres(5561),retrieveres(5562)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(5552);
	queueremoval(5553);
	queueremoval(5554);
	queueremoval(5555);
	queueremoval(5556);
	queueremoval(5557);
	queueremoval(5558);
	queueremoval(5559);
	queueremoval(5560);
	queueremoval(5561);
	queueremoval(5562);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x38015
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6089),retrieveres(6090),retrieveres(6091),retrieveres(6092),retrieveres(6093),retrieveres(6094),retrieveres(6095),retrieveres(6096),retrieveres(6097),retrieveres(6098),retrieveres(6099),retrieveres(6100),retrieveres(6101),retrieveres(6102)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[53],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51],transarray[51]},NULL,14),4,1,1);
	queueremoval(6089);
	queueremoval(6090);
	queueremoval(6091);
	queueremoval(6092);
	queueremoval(6093);
	queueremoval(6094);
	queueremoval(6095);
	queueremoval(6096);
	queueremoval(6097);
	queueremoval(6098);
	queueremoval(6099);
	queueremoval(6100);
	queueremoval(6101);
	queueremoval(6102);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38088
	leftlookupandpush(9989,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6246),retrieveres(6247),gphhw,retrieveres(6248),retrieveres(6249),retrieveres(6250),retrieveres(6251),retrieveres(6252),retrieveres(6253),retrieveres(6254),retrieveres(6255),retrieveres(6256),retrieveres(6257),retrieveres(6258),retrieveres(6259)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x64679
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6246),retrieveres(6247),gphhw,retrieveres(6248),retrieveres(6249),retrieveres(6250),retrieveres(6251),retrieveres(6252),retrieveres(6253),retrieveres(6254),retrieveres(6255),retrieveres(6256),retrieveres(6257),retrieveres(6258),retrieveres(6259)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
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
	queueremoval(6256);
	queueremoval(6257);
	queueremoval(6258);
	queueremoval(6259);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38141
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),retrieveres(4378),gphhp,retrieveres(4379),retrieveres(6371),retrieveres(4381),retrieveres(6372),retrieveres(4383),retrieveres(4384),retrieveres(6373),retrieveres(4386),retrieveres(6374),retrieveres(4388),retrieveres(4389)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46024
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4376),retrieveres(4377),retrieveres(4378),gphhp,retrieveres(4379),retrieveres(6371),retrieveres(4381),retrieveres(6372),retrieveres(4383),retrieveres(4384),retrieveres(6373),retrieveres(4386),retrieveres(6374),retrieveres(4388),retrieveres(4389)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13]},NULL,15),2,1,1);
	queueremoval(4376);
	queueremoval(4377);
	queueremoval(4378);
	queueremoval(4379);
	queueremoval(6371);
	queueremoval(4381);
	queueremoval(6372);
	queueremoval(4383);
	queueremoval(4384);
	queueremoval(6373);
	queueremoval(4386);
	queueremoval(6374);
	queueremoval(4388);
	queueremoval(4389);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64681
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4736),retrieveres(4737),retrieveres(8770),gphhp,retrieveres(4738),retrieveres(4739),retrieveres(4740),retrieveres(4741),retrieveres(4742),retrieveres(4743),retrieveres(4744),retrieveres(4745),retrieveres(4746),retrieveres(4747),retrieveres(8771)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x74133
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4736),retrieveres(4737),retrieveres(8770),ghpph,retrieveres(4738),retrieveres(4739),retrieveres(4740),retrieveres(4741),retrieveres(4742),retrieveres(4743),retrieveres(4744),retrieveres(4745),retrieveres(4746),retrieveres(4747),retrieveres(8771)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,15),0,0,1);
	queueremoval(8770);
	queueremoval(8771);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x75342
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8967),retrieveres(8968),retrieveres(8969),guchp,retrieveres(8970),retrieveres(8971),retrieveres(8972),retrieveres(8973),retrieveres(8974),retrieveres(8975),retrieveres(8977),retrieveres(8978),retrieveres(8979),retrieveres(8980),retrieveres(8982)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(8969);
	queueremoval(8970);
	queueremoval(8971);
	queueremoval(8972);
	queueremoval(8973);
	queueremoval(8974);
	queueremoval(8975);
	queueremoval(8977);
	queueremoval(8978);
	queueremoval(8979);
	queueremoval(8980);
	queueremoval(8982);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x2928
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1626),retrieveres(1627),retrieveres(1628),ghpph,retrieveres(1629),retrieveres(1630),retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6437
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1626),retrieveres(1627),retrieveres(1628),gphhp,retrieveres(1629),retrieveres(1630),retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8852
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1626),retrieveres(1627),retrieveres(1628),gphhp,retrieveres(1629),retrieveres(1630),retrieveres(1631),retrieveres(1632),retrieveres(1633),retrieveres(1634),retrieveres(1635),retrieveres(1636),retrieveres(1637),retrieveres(1638),retrieveres(1639)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13]},NULL,15),2,1,1);
	queueremoval(1630);
	queueremoval(1632);
	queueremoval(1635);
	queueremoval(1637);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35318
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4651),retrieveres(4652),ghpuh,retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),retrieveres(4658),retrieveres(4659),retrieveres(4660),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x64680
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4651),retrieveres(4652),gphhu,retrieveres(4653),retrieveres(4654),retrieveres(4655),retrieveres(4656),retrieveres(4657),retrieveres(4658),retrieveres(4659),retrieveres(4660),retrieveres(4661),retrieveres(4662),retrieveres(4663),retrieveres(4664)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(4652);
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
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x34795
	leftlookupandpush(9916,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3961),retrieveres(3962),gxpph,retrieveres(3963),retrieveres(3964),retrieveres(3965),retrieveres(3966),retrieveres(3967),retrieveres(3968),retrieveres(3969),retrieveres(3970),retrieveres(3971),retrieveres(3972),retrieveres(3973),retrieveres(3974)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x34893
	leftlookupandpush(9917,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3961),retrieveres(3962),gxpph,retrieveres(3963),retrieveres(3964),retrieveres(3965),retrieveres(3966),retrieveres(3967),retrieveres(3968),retrieveres(3969),retrieveres(3970),retrieveres(3971),retrieveres(3972),retrieveres(3973),retrieveres(3974)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x51580
	leftlookupandpush(7632,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3961),retrieveres(3962),gxpph,retrieveres(3963),retrieveres(3964),retrieveres(3965),retrieveres(3966),retrieveres(3967),retrieveres(3968),retrieveres(3969),retrieveres(3970),retrieveres(3971),retrieveres(3972),retrieveres(3973),retrieveres(3974)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x51624
	leftlookupandpush(7501,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3961),retrieveres(3962),gxpph,retrieveres(3963),retrieveres(3964),retrieveres(3965),retrieveres(3966),retrieveres(3967),retrieveres(3968),retrieveres(3969),retrieveres(3970),retrieveres(3971),retrieveres(3972),retrieveres(3973),retrieveres(3974)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	queueremoval(3962);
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
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x37932
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4327),retrieveres(4328),gphhu,retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,-1.0,0);
	//x45911
	leftlookupandpush(9928,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4327),retrieveres(4328),gphhu,retrieveres(4330),retrieveres(4331),retrieveres(4332),retrieveres(4333),retrieveres(4334),retrieveres(4335),retrieveres(4336),retrieveres(4337),retrieveres(4338),retrieveres(4339),retrieveres(4340),retrieveres(4341)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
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
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,-1.0,0);
	//x37957
	leftlookupandpush(10009,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4896),retrieveres(4897),ghpcp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(6014),retrieveres(4905),retrieveres(4906),retrieveres(4907),retrieveres(6015)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,s},6),NULL,(size_t []) {s,s,s,c,s,s},NULL,6,1.0,0);
	//x37930
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),retrieveres(5903),gphhw,retrieveres(5904),retrieveres(5905),retrieveres(5906),retrieveres(5907),retrieveres(5908),retrieveres(5909),retrieveres(5910),retrieveres(5911),retrieveres(5912),retrieveres(5913),retrieveres(5914),retrieveres(5915)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38030
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),retrieveres(5903),gphhw,retrieveres(5904),retrieveres(5905),retrieveres(5906),retrieveres(5907),retrieveres(5908),retrieveres(5909),retrieveres(5910),retrieveres(5911),retrieveres(5912),retrieveres(5913),retrieveres(5914),retrieveres(5915)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x45909
	leftlookupandpush(9925,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),retrieveres(5903),gphhw,retrieveres(5904),retrieveres(5905),retrieveres(5906),retrieveres(5907),retrieveres(5908),retrieveres(5909),retrieveres(5910),retrieveres(5911),retrieveres(5912),retrieveres(5913),retrieveres(5914),retrieveres(5915)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x45950
	leftlookupandpush(7260,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5902),retrieveres(5903),gphhw,retrieveres(5904),retrieveres(5905),retrieveres(5906),retrieveres(5907),retrieveres(5908),retrieveres(5909),retrieveres(5910),retrieveres(5911),retrieveres(5912),retrieveres(5913),retrieveres(5914),retrieveres(5915)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	queueremoval(5903);
	queueremoval(5904);
	queueremoval(5905);
	queueremoval(5906);
	queueremoval(5907);
	queueremoval(5908);
	queueremoval(5909);
	queueremoval(5910);
	queueremoval(5911);
	queueremoval(5912);
	queueremoval(5913);
	queueremoval(5914);
	queueremoval(5915);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x53694
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4161),retrieveres(4162),gauhhp,retrieveres(4164),retrieveres(4165),retrieveres(4166),retrieveres(4167),retrieveres(4168),retrieveres(4170),retrieveres(4171),retrieveres(4172),retrieveres(4173),retrieveres(4174),retrieveres(4175),retrieveres(4176)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x35698
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4908),retrieveres(4909),ghppc,retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),retrieveres(4917),retrieveres(4918),retrieveres(4919),retrieveres(4920),retrieveres(4921)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,15),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38488
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4908),retrieveres(4909),gphcp,retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),retrieveres(4917),retrieveres(4918),retrieveres(4919),retrieveres(4920),retrieveres(4921)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x22796
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(3018),retrieveres(3019),retrieveres(3020),retrieveres(1352),retrieveres(3680),retrieveres(3021),retrieveres(3022),retrieveres(3681),retrieveres(3023),retrieveres(3024),retrieveres(3682),retrieveres(3683),retrieveres(3684)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9]},NULL,14),2,1,1);
	queueremoval(1352);
	queueremoval(3680);
	queueremoval(3681);
	queueremoval(3682);
	queueremoval(3683);
	queueremoval(3684);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x64517
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8562),retrieveres(8563),retrieveres(1399),retrieveres(8564),retrieveres(8565),retrieveres(8566),retrieveres(8567),retrieveres(8568),retrieveres(8569),retrieveres(8570),retrieveres(8571),retrieveres(8572),retrieveres(8573),gchch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[68],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[8]},NULL,14),0,0,1);
	queueremoval(1399);
	queueremoval(8564);
	queueremoval(8565);
	queueremoval(8566);
	queueremoval(8567);
	queueremoval(8568);
	queueremoval(8569);
	queueremoval(8570);
	queueremoval(8571);
	queueremoval(8572);
	queueremoval(8573);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x73696
	leftlookupandpush(10055,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(8916),retrieveres(8917),retrieveres(8918),retrieveres(1400),retrieveres(8919),retrieveres(8920),retrieveres(8921),retrieveres(8922),retrieveres(8923),retrieveres(8924),retrieveres(8925),retrieveres(8926),retrieveres(8927)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9]},NULL,14),2,1,1);
	queueremoval(8916);
	queueremoval(8917);
	queueremoval(8918);
	queueremoval(1400);
	queueremoval(8919);
	queueremoval(8920);
	queueremoval(8921);
	queueremoval(8922);
	queueremoval(8923);
	queueremoval(8924);
	queueremoval(8925);
	queueremoval(8926);
	queueremoval(8927);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x10968
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2898),retrieveres(2899),retrieveres(2900),retrieveres(2901),retrieveres(2902),retrieveres(2903),retrieveres(2904),retrieveres(2905),retrieveres(2906),retrieveres(2907),retrieveres(2908),retrieveres(2909),retrieveres(2910),ghcch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,14),0,0,1);
	queueremoval(2898);
	queueremoval(2899);
	queueremoval(2900);
	queueremoval(2901);
	queueremoval(2902);
	queueremoval(2903);
	queueremoval(2904);
	queueremoval(2905);
	queueremoval(2906);
	queueremoval(2907);
	queueremoval(2908);
	queueremoval(2909);
	queueremoval(2910);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x20693
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2315),retrieveres(2316),guchp,retrieveres(3628),retrieveres(3629),retrieveres(3630),retrieveres(3631),retrieveres(3632),retrieveres(3633),retrieveres(3634),retrieveres(3635),retrieveres(3636),retrieveres(3637),retrieveres(3638)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,14),2,1,1);
	queueremoval(3629);
	queueremoval(3631);
	queueremoval(3634);
	queueremoval(3636);
	queueremoval(3638);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x34993
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppup,retrieveres(4286),retrieveres(4287),retrieveres(4288),retrieveres(4289),retrieveres(4290),retrieveres(4291),retrieveres(4292),retrieveres(4293),retrieveres(4294),retrieveres(4295),retrieveres(4296),retrieveres(4297),retrieveres(4298)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,14),2,1,1);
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
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35168
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4431),retrieveres(4432),retrieveres(4433),retrieveres(4434),retrieveres(4435),retrieveres(4436),retrieveres(4437),retrieveres(4438),retrieveres(4439),retrieveres(4440),retrieveres(4441),retrieveres(4442),retrieveres(4443)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[36],transarray[36],transarray[40],transarray[63],transarray[34],transarray[34],transarray[63],transarray[34],transarray[34],transarray[34],transarray[34]},NULL,13),0,0,1);
	queueremoval(4431);
	queueremoval(4433);
	queueremoval(4435);
	queueremoval(4436);
	queueremoval(4437);
	queueremoval(4438);
	queueremoval(4440);
	queueremoval(4442);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x37265
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5735),retrieveres(5736),retrieveres(5737),retrieveres(5738),retrieveres(5739),retrieveres(5740),retrieveres(5741),retrieveres(5742),retrieveres(5743),retrieveres(5744),retrieveres(5745),retrieveres(5746),retrieveres(5747),ghcch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,14),0,0,1);
	queueremoval(5739);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x52525
	leftlookupandpush(9984,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6683),retrieveres(6684),gcpcu,retrieveres(4847),retrieveres(6685),retrieveres(6686),retrieveres(6687),retrieveres(4848),retrieveres(6688),retrieveres(6689),retrieveres(7551),retrieveres(7552),retrieveres(6690),retrieveres(6691)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,14),2,1,1);
	queueremoval(7551);
	queueremoval(7552);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x53263
	leftlookupandpush(10037,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6260),retrieveres(6261),guhhw,retrieveres(7687),retrieveres(7688),retrieveres(7689),retrieveres(7690),retrieveres(7691),retrieveres(7692),retrieveres(7693),retrieveres(7694),retrieveres(7695),retrieveres(7696),retrieveres(7697)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13]},NULL,14),2,1,1);
	queueremoval(7687);
	queueremoval(7688);
	queueremoval(7689);
	queueremoval(7690);
	queueremoval(7691);
	queueremoval(7692);
	queueremoval(7693);
	queueremoval(7694);
	queueremoval(7695);
	queueremoval(7696);
	queueremoval(7697);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),permarray[12],(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x61938
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7900),retrieveres(7901),ghucp,retrieveres(7902),retrieveres(7903),retrieveres(7904),retrieveres(7905),retrieveres(7906),retrieveres(7907),retrieveres(7908),retrieveres(7909),retrieveres(7910),retrieveres(7911),retrieveres(7912)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(7906);
	queueremoval(7908);
	queueremoval(7909);
	queueremoval(7911);
	queueremoval(7912);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x63570
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8272),retrieveres(8273),retrieveres(8274),retrieveres(8275),retrieveres(8276),retrieveres(8277),retrieveres(8278),retrieveres(8279),retrieveres(8280),retrieveres(8281),retrieveres(8282),retrieveres(8283),retrieveres(8284),gccch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[68],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[8]},NULL,14),0,0,1);
	queueremoval(8274);
	queueremoval(8275);
	queueremoval(8276);
	queueremoval(8277);
	queueremoval(8278);
	queueremoval(8279);
	queueremoval(8280);
	queueremoval(8281);
	queueremoval(8282);
	queueremoval(8283);
	queueremoval(8284);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x64533
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8605),retrieveres(8606),retrieveres(8607),retrieveres(8608),retrieveres(8609),retrieveres(8610),retrieveres(8611),retrieveres(8612),retrieveres(8613),retrieveres(8614),retrieveres(8615),retrieveres(8616),retrieveres(8617),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[9],transarray[66]},NULL,14),2,1,1);
	queueremoval(8605);
	queueremoval(8606);
	queueremoval(8607);
	queueremoval(8608);
	queueremoval(8609);
	queueremoval(8610);
	queueremoval(8611);
	queueremoval(8612);
	queueremoval(8613);
	queueremoval(8614);
	queueremoval(8615);
	queueremoval(8616);
	queueremoval(8617);
	pushres(initializeanything((size_t []) {s,s,s,c,c,s},6),NULL,(size_t []) {s,s,s,c,c,s},NULL,6,1.0,0);
	//x73910
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9062),retrieveres(9063),retrieveres(9064),ghuph,retrieveres(9065),retrieveres(9066),retrieveres(9067),retrieveres(9068),retrieveres(9069),retrieveres(9070),retrieveres(9071),retrieveres(9072),retrieveres(9073),retrieveres(9074)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(9066);
	queueremoval(9068);
	queueremoval(9071);
	queueremoval(9073);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74168
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9185),retrieveres(9186),retrieveres(9213),gcuhp,retrieveres(9214),retrieveres(9215),retrieveres(9216),retrieveres(9217),retrieveres(9218),retrieveres(9219),retrieveres(9220),retrieveres(9221),retrieveres(9222),retrieveres(9223)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(9218);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x75675
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7020),retrieveres(7021),retrieveres(5495),retrieveres(5496),retrieveres(9584),retrieveres(7023),retrieveres(7024),retrieveres(7025),retrieveres(7026),retrieveres(7027),retrieveres(7028),retrieveres(7029),retrieveres(7030),gcchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,14),2,1,1);
	queueremoval(7020);
	queueremoval(7021);
	queueremoval(9584);
	queueremoval(7023);
	queueremoval(7024);
	queueremoval(7025);
	queueremoval(7026);
	queueremoval(7027);
	queueremoval(7028);
	queueremoval(7029);
	queueremoval(7030);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x76272
	leftlookupandpush(10065,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9294),retrieveres(9295),ghucp,retrieveres(9296),retrieveres(9297),retrieveres(9298),retrieveres(9299),retrieveres(9648),retrieveres(9300),retrieveres(9649),retrieveres(9650),retrieveres(9301),retrieveres(9651),retrieveres(9652)},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,14),2,1,1);
	queueremoval(9648);
	queueremoval(9649);
	queueremoval(9650);
	queueremoval(9651);
	queueremoval(9652);
	pushres(initializeanything((size_t []) {s,s,s,c,u,s},6),NULL,(size_t []) {s,s,s,c,u,s},NULL,6,1.0,0);
	//x76340
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9631),retrieveres(9632),guhhw,retrieveres(9686),retrieveres(9687),retrieveres(9688),retrieveres(9689),retrieveres(9690),retrieveres(9691),retrieveres(9692),retrieveres(9693),retrieveres(9694),retrieveres(9695),retrieveres(9696)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,14),2,1,1);
	queueremoval(9686);
	queueremoval(9687);
	queueremoval(9688);
	queueremoval(9689);
	queueremoval(9690);
	queueremoval(9691);
	queueremoval(9692);
	queueremoval(9693);
	queueremoval(9694);
	queueremoval(9695);
	queueremoval(9696);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x76466
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9062),retrieveres(9063),retrieveres(9064),guhhp,retrieveres(9065),retrieveres(9750),retrieveres(9067),retrieveres(9751),retrieveres(9069),retrieveres(9070),retrieveres(9752),retrieveres(9072),retrieveres(9753),retrieveres(9074)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,14),2,1,1);
	queueremoval(9062);
	queueremoval(9063);
	queueremoval(9064);
	queueremoval(9065);
	queueremoval(9750);
	queueremoval(9067);
	queueremoval(9751);
	queueremoval(9069);
	queueremoval(9070);
	queueremoval(9752);
	queueremoval(9072);
	queueremoval(9753);
	queueremoval(9074);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x2885
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(1572),retrieveres(1573),retrieveres(1574),retrieveres(1575),retrieveres(1576),retrieveres(1577),retrieveres(1578),retrieveres(1579),retrieveres(1406),retrieveres(1580),retrieveres(1581),retrieveres(1582),retrieveres(1583)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,14),2,1,1);
	queueremoval(1572);
	queueremoval(1573);
	queueremoval(1574);
	queueremoval(1575);
	queueremoval(1576);
	queueremoval(1577);
	queueremoval(1578);
	queueremoval(1579);
	queueremoval(1406);
	queueremoval(1580);
	queueremoval(1581);
	queueremoval(1582);
	queueremoval(1583);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35088
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppp,retrieveres(4355),retrieveres(4356),retrieveres(4357),retrieveres(4358),retrieveres(4359),retrieveres(4360),retrieveres(4361),retrieveres(4362),retrieveres(4363),retrieveres(4364),retrieveres(4365),retrieveres(4366),retrieveres(4367)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,14),2,1,1);
	queueremoval(4355);
	queueremoval(4356);
	queueremoval(4357);
	queueremoval(4358);
	queueremoval(4359);
	queueremoval(4360);
	queueremoval(4361);
	queueremoval(4362);
	queueremoval(4363);
	queueremoval(4364);
	queueremoval(4365);
	queueremoval(4366);
	queueremoval(4367);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35541
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4161),retrieveres(4162),gahuhp,retrieveres(4798),retrieveres(4164),retrieveres(4165),retrieveres(4166),retrieveres(4167),retrieveres(4168),retrieveres(4170),retrieveres(4171),retrieveres(4172),retrieveres(4173),retrieveres(4175)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(4798);
	queueremoval(4165);
	queueremoval(4167);
	queueremoval(4171);
	queueremoval(4173);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x53187
	leftlookupandpush(10071,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4851),retrieveres(4852),ghpcu,retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(7269),retrieveres(4860),retrieveres(4861),retrieveres(4862)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,14),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x38527
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6461),retrieveres(6462),retrieveres(6463),retrieveres(6464),retrieveres(6465),retrieveres(6466),retrieveres(6467),retrieveres(6468),retrieveres(6469),retrieveres(6470),retrieveres(6471),retrieveres(6472),retrieveres(6473),ghhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,14),0,0,1);
	queueremoval(6465);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x51582
	leftlookupandpush(9944,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4010),retrieveres(4011),gaxuhp,retrieveres(7299),retrieveres(7300),retrieveres(7301),retrieveres(7302),retrieveres(7303),retrieveres(7304),retrieveres(7305),retrieveres(7306),retrieveres(7307),retrieveres(1415),retrieveres(7308)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),permarray[9],(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x73703
	leftlookupandpush(9918,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4010),retrieveres(4011),gaxuhp,retrieveres(1415),retrieveres(7299),retrieveres(7300),retrieveres(7301),retrieveres(7302),retrieveres(7303),retrieveres(7304),retrieveres(7305),retrieveres(7306),retrieveres(7307),retrieveres(7308)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(7299);
	queueremoval(7300);
	queueremoval(7301);
	queueremoval(7302);
	queueremoval(7303);
	queueremoval(7304);
	queueremoval(7305);
	queueremoval(7307);
	queueremoval(7308);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x51592
	leftlookupandpush(9943,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4073),retrieveres(4074),retrieveres(5601),gcuhp,retrieveres(5602),retrieveres(5603),retrieveres(5604),retrieveres(5605),retrieveres(7329),retrieveres(5606),retrieveres(5607),retrieveres(6866),retrieveres(5608),retrieveres(6867)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[13],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x73719
	leftlookupandpush(9942,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4073),retrieveres(4074),retrieveres(5601),gcuhp,retrieveres(5602),retrieveres(5603),retrieveres(5604),retrieveres(5605),retrieveres(7329),retrieveres(5606),retrieveres(5607),retrieveres(6866),retrieveres(5608),retrieveres(6867)},(double []) {1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(7329);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x51762
	leftlookupandpush(10032,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4469),retrieveres(4470),gxuph,retrieveres(7417),retrieveres(7418),retrieveres(7419),retrieveres(7420),retrieveres(7421),retrieveres(7422),retrieveres(7423),retrieveres(7424),retrieveres(7425),retrieveres(7426),retrieveres(7427)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73940
	leftlookupandpush(9946,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4469),retrieveres(4470),gxuph,retrieveres(7422),retrieveres(7423),retrieveres(7417),retrieveres(7424),retrieveres(7418),retrieveres(7419),retrieveres(7425),retrieveres(7420),retrieveres(7426),retrieveres(7421),retrieveres(7427)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(7422);
	queueremoval(7423);
	queueremoval(7417);
	queueremoval(7424);
	queueremoval(7418);
	queueremoval(7419);
	queueremoval(7425);
	queueremoval(7420);
	queueremoval(7426);
	queueremoval(7427);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,1.0,0);
	//x53235
	leftlookupandpush(10089,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7149),retrieveres(7150),retrieveres(6085),retrieveres(6086),retrieveres(7675),retrieveres(7152),retrieveres(7153),retrieveres(7154),retrieveres(7155),retrieveres(7156),retrieveres(7157),retrieveres(7158),retrieveres(7159),gchhc},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,14),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76312
	leftlookupandpush(10090,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7149),retrieveres(7150),retrieveres(6085),retrieveres(6086),retrieveres(7675),retrieveres(7152),retrieveres(7153),retrieveres(7154),retrieveres(7155),retrieveres(7156),retrieveres(7157),retrieveres(7158),retrieveres(7159),gchhc},(double []) {1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,14),2,1,1);
	queueremoval(7149);
	queueremoval(7150);
	queueremoval(7675);
	queueremoval(7152);
	queueremoval(7153);
	queueremoval(7154);
	queueremoval(7155);
	queueremoval(7156);
	queueremoval(7157);
	queueremoval(7158);
	queueremoval(7159);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x73699
	leftlookupandpush(10049,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8931),retrieveres(8932),gxuph,retrieveres(8933),retrieveres(8934),retrieveres(8935),retrieveres(8936),retrieveres(8937),retrieveres(8938),retrieveres(8939),retrieveres(8940),retrieveres(8941),retrieveres(8942),retrieveres(8943)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x73774
	leftlookupandpush(10050,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8931),retrieveres(8932),gxuph,retrieveres(8933),retrieveres(8934),retrieveres(8935),retrieveres(8936),retrieveres(8937),retrieveres(8938),retrieveres(8939),retrieveres(8940),retrieveres(8941),retrieveres(8942),retrieveres(8943)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	queueremoval(8932);
	queueremoval(8933);
	queueremoval(8934);
	queueremoval(8935);
	queueremoval(8936);
	queueremoval(8937);
	queueremoval(8938);
	queueremoval(8939);
	queueremoval(8940);
	queueremoval(8941);
	queueremoval(8942);
	queueremoval(8943);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,1.0,0);
	//x10528
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),retrieveres(2779),retrieveres(2780),ghuph,retrieveres(2781),retrieveres(2782),retrieveres(2783),retrieveres(2784),retrieveres(2785),retrieveres(2786),retrieveres(2787),retrieveres(2788),retrieveres(2789),retrieveres(2790)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x21075
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2778),retrieveres(2779),retrieveres(2780),guhhp,retrieveres(2781),retrieveres(2782),retrieveres(2783),retrieveres(2784),retrieveres(2785),retrieveres(2786),retrieveres(2787),retrieveres(2788),retrieveres(2789),retrieveres(2790)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,14),2,1,1);
	queueremoval(2782);
	queueremoval(2784);
	queueremoval(2787);
	queueremoval(2789);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44736
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghpuc,retrieveres(4865),retrieveres(4866),retrieveres(4867),retrieveres(4868),retrieveres(4869),retrieveres(4870),retrieveres(4871),retrieveres(4872),retrieveres(4873),retrieveres(4874),retrieveres(4875),retrieveres(4876),retrieveres(4877)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64],transarray[9],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64]},NULL,14),0,0,1);
	queueremoval(4866);
	queueremoval(4868);
	queueremoval(4870);
	queueremoval(4872);
	queueremoval(4874);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x36987
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4781),retrieveres(4782),guchp,retrieveres(5609),retrieveres(5610),retrieveres(5611),retrieveres(5612),retrieveres(5613),retrieveres(5614),retrieveres(5615),retrieveres(5616),retrieveres(5617),retrieveres(5618),retrieveres(5619)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,14),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x52595
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1385),retrieveres(1386),retrieveres(1387),retrieveres(7595),retrieveres(7596),retrieveres(7597),retrieveres(7598),retrieveres(7599),retrieveres(7600),retrieveres(7601),retrieveres(7602),retrieveres(7603)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[42],transarray[34],transarray[34],transarray[63],transarray[63],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71]},NULL,12),0,0,1);
	queueremoval(1385);
	queueremoval(1386);
	queueremoval(1387);
	queueremoval(7595);
	queueremoval(7596);
	queueremoval(7597);
	queueremoval(7598);
	queueremoval(7599);
	queueremoval(7600);
	queueremoval(7601);
	queueremoval(7602);
	queueremoval(7603);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x6104
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2371),retrieveres(2372),retrieveres(2373),retrieveres(1427),retrieveres(2374),retrieveres(2375),retrieveres(2376),retrieveres(2377),retrieveres(2378),retrieveres(2379),retrieveres(2380),retrieveres(2381),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(2371);
	queueremoval(2372);
	queueremoval(2373);
	queueremoval(1427);
	queueremoval(2374);
	queueremoval(2375);
	queueremoval(2376);
	queueremoval(2377);
	queueremoval(2378);
	queueremoval(2379);
	queueremoval(2380);
	queueremoval(2381);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x15406
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(1453),retrieveres(3289),retrieveres(3290),retrieveres(3291),retrieveres(3292),retrieveres(3293),retrieveres(3294),retrieveres(3295),retrieveres(3296),retrieveres(3297),retrieveres(3298),retrieveres(3299)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(1453);
	queueremoval(3289);
	queueremoval(3290);
	queueremoval(3293);
	queueremoval(3294);
	queueremoval(3296);
	queueremoval(3297);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3001
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1703),retrieveres(1704),ghpph,retrieveres(1705),retrieveres(1706),retrieveres(1707),retrieveres(1708),retrieveres(1709),retrieveres(1710),retrieveres(1711),retrieveres(1712),retrieveres(1713),retrieveres(1714)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(1703);
	queueremoval(1704);
	queueremoval(1705);
	queueremoval(1706);
	queueremoval(1707);
	queueremoval(1708);
	queueremoval(1709);
	queueremoval(1710);
	queueremoval(1711);
	queueremoval(1712);
	queueremoval(1713);
	queueremoval(1714);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5629
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1660),retrieveres(2168),gxphp,retrieveres(1450),retrieveres(2305),retrieveres(2306),retrieveres(2307),retrieveres(1345),retrieveres(2308),retrieveres(2309),retrieveres(2310),retrieveres(2311),retrieveres(2312)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(2305);
	queueremoval(2306);
	queueremoval(2307);
	queueremoval(2308);
	queueremoval(2311);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6522
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2066),retrieveres(2400),retrieveres(2067),retrieveres(2401),retrieveres(2402),retrieveres(2403),retrieveres(2404),retrieveres(2405),retrieveres(2406),retrieveres(2407),retrieveres(2408),retrieveres(2409),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(2402);
	queueremoval(2403);
	queueremoval(2404);
	queueremoval(2406);
	queueremoval(2407);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8550
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2540),retrieveres(2541),retrieveres(2542),retrieveres(2543),retrieveres(2544),retrieveres(2545),retrieveres(2546),retrieveres(2547),retrieveres(2548),retrieveres(2549),retrieveres(2550),retrieveres(2551),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(2540);
	queueremoval(2541);
	queueremoval(2542);
	queueremoval(2543);
	queueremoval(2544);
	queueremoval(2545);
	queueremoval(2546);
	queueremoval(2547);
	queueremoval(2548);
	queueremoval(2549);
	queueremoval(2550);
	queueremoval(2551);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x8911
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2620),retrieveres(2621),retrieveres(2622),retrieveres(2623),retrieveres(2624),retrieveres(2625),retrieveres(2626),retrieveres(2627),retrieveres(2628),retrieveres(2629),retrieveres(2630),retrieveres(2631),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(2620);
	queueremoval(2624);
	queueremoval(2625);
	queueremoval(2626);
	queueremoval(2628);
	queueremoval(2629);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x10499
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1586),retrieveres(2167),gxphp,retrieveres(2763),retrieveres(2764),retrieveres(2765),retrieveres(2766),retrieveres(1344),retrieveres(2767),retrieveres(2768),retrieveres(2769),retrieveres(2770),retrieveres(2771)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(2763);
	queueremoval(2764);
	queueremoval(2765);
	queueremoval(2766);
	queueremoval(2767);
	queueremoval(2770);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x10779
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1569),retrieveres(2165),gxphu,retrieveres(2818),retrieveres(2819),retrieveres(2820),retrieveres(2821),retrieveres(2166),retrieveres(2822),retrieveres(2823),retrieveres(2824),retrieveres(2825),retrieveres(2826)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(2818);
	queueremoval(2819);
	queueremoval(2820);
	queueremoval(2821);
	queueremoval(2822);
	queueremoval(2825);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x10927
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1898),retrieveres(2188),gcphw,retrieveres(2854),retrieveres(2855),retrieveres(2856),retrieveres(2857),retrieveres(2189),retrieveres(2858),retrieveres(2859),retrieveres(2860),retrieveres(2861),retrieveres(2862)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(2855);
	queueremoval(2856);
	queueremoval(2857);
	queueremoval(2858);
	queueremoval(2861);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x11296
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2941),retrieveres(2691),retrieveres(2605),retrieveres(2692),retrieveres(2942),retrieveres(2943),retrieveres(2944),retrieveres(2693),retrieveres(2945),retrieveres(2946),retrieveres(2694),retrieveres(2695),gxhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(2941);
	queueremoval(2942);
	queueremoval(2943);
	queueremoval(2944);
	queueremoval(2945);
	queueremoval(2946);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x11313
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2039),retrieveres(2241),ghphw,retrieveres(2953),retrieveres(2954),retrieveres(2955),retrieveres(2956),retrieveres(2242),retrieveres(2957),retrieveres(2958),retrieveres(2959),retrieveres(2960),retrieveres(2961)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(2953);
	queueremoval(2954);
	queueremoval(2955);
	queueremoval(2956);
	queueremoval(2957);
	queueremoval(2960);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13316
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3100),retrieveres(2672),retrieveres(2537),retrieveres(2673),retrieveres(3101),retrieveres(3102),retrieveres(3103),retrieveres(2674),retrieveres(3104),retrieveres(3105),retrieveres(2675),retrieveres(2676),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(3100);
	queueremoval(3101);
	queueremoval(3102);
	queueremoval(3103);
	queueremoval(3104);
	queueremoval(3105);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x13359
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3139),retrieveres(2667),retrieveres(2890),retrieveres(2668),retrieveres(3140),retrieveres(3141),retrieveres(3142),retrieveres(2669),retrieveres(3143),retrieveres(3144),retrieveres(2670),retrieveres(2671),gxcch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3139);
	queueremoval(3140);
	queueremoval(3141);
	queueremoval(3142);
	queueremoval(3143);
	queueremoval(3144);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x15332
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(3210),retrieveres(3211),retrieveres(3212),retrieveres(3213),retrieveres(3214),retrieveres(3215),retrieveres(3216),retrieveres(3217),retrieveres(3218),retrieveres(3219),retrieveres(3220),retrieveres(3221)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(3210);
	queueremoval(3211);
	queueremoval(3212);
	queueremoval(3213);
	queueremoval(3214);
	queueremoval(3215);
	queueremoval(3216);
	queueremoval(3218);
	queueremoval(3219);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x15333
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(1566),retrieveres(1567),retrieveres(3222),retrieveres(3223),retrieveres(3224),retrieveres(3225),retrieveres(3226),retrieveres(3227),retrieveres(3228),retrieveres(3229),retrieveres(3230),retrieveres(3231)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(3222);
	queueremoval(3223);
	queueremoval(3224);
	queueremoval(3225);
	queueremoval(3226);
	queueremoval(3227);
	queueremoval(3228);
	queueremoval(3229);
	queueremoval(3230);
	queueremoval(3231);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x15346
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3236),retrieveres(3237),retrieveres(3238),retrieveres(3239),retrieveres(3240),retrieveres(3241),retrieveres(3242),retrieveres(3243),retrieveres(3244),retrieveres(3245),retrieveres(3246),retrieveres(3247)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(3236);
	queueremoval(3237);
	queueremoval(3238);
	queueremoval(3239);
	queueremoval(3240);
	queueremoval(3241);
	queueremoval(3242);
	queueremoval(3244);
	queueremoval(3245);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15347
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(1570),retrieveres(1571),retrieveres(2151),retrieveres(3248),retrieveres(3249),retrieveres(2153),retrieveres(2155),retrieveres(3250),retrieveres(2157),retrieveres(2159),retrieveres(3251),retrieveres(3252)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(3248);
	queueremoval(3249);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x15419
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3300),retrieveres(3301),retrieveres(3302),retrieveres(3303),retrieveres(3304),retrieveres(3305),retrieveres(3306),retrieveres(3307),retrieveres(3308),retrieveres(3309),retrieveres(3310),retrieveres(3311)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(3300);
	queueremoval(3301);
	queueremoval(3302);
	queueremoval(3305);
	queueremoval(3306);
	queueremoval(3308);
	queueremoval(3309);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x18336
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3494),retrieveres(3495),retrieveres(3496),retrieveres(3497),retrieveres(3498),retrieveres(3499),retrieveres(3500),retrieveres(3501),retrieveres(3502),retrieveres(3503),retrieveres(3504),retrieveres(3505),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(3494);
	queueremoval(3495);
	queueremoval(3496);
	queueremoval(3497);
	queueremoval(3498);
	queueremoval(3499);
	queueremoval(3500);
	queueremoval(3501);
	queueremoval(3502);
	queueremoval(3503);
	queueremoval(3504);
	queueremoval(3505);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x18709
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3518),retrieveres(3519),retrieveres(3520),retrieveres(3521),retrieveres(3522),retrieveres(3523),retrieveres(3524),retrieveres(3525),retrieveres(3526),retrieveres(3527),retrieveres(3528),retrieveres(3529),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3518);
	queueremoval(3520);
	queueremoval(3522);
	queueremoval(3523);
	queueremoval(3524);
	queueremoval(3526);
	queueremoval(3527);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x20650
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1892),retrieveres(2441),retrieveres(1893),retrieveres(2442),retrieveres(3610),retrieveres(3611),retrieveres(3612),retrieveres(2443),retrieveres(3613),retrieveres(3614),retrieveres(2444),retrieveres(2445),gxchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(3610);
	queueremoval(3611);
	queueremoval(3612);
	queueremoval(3613);
	queueremoval(3614);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x20705
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1904),retrieveres(2436),retrieveres(1905),retrieveres(2437),retrieveres(3639),retrieveres(3640),retrieveres(3641),retrieveres(2438),retrieveres(3642),retrieveres(3643),retrieveres(2439),retrieveres(2440),gxchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3639);
	queueremoval(3640);
	queueremoval(3641);
	queueremoval(3642);
	queueremoval(3643);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x21090
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2003),retrieveres(2448),retrieveres(2004),retrieveres(2449),retrieveres(3666),retrieveres(3667),retrieveres(3668),retrieveres(2450),retrieveres(3669),retrieveres(3670),retrieveres(2451),retrieveres(2452),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(3666);
	queueremoval(3667);
	queueremoval(3668);
	queueremoval(3669);
	queueremoval(3670);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x22864
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3092),retrieveres(3093),gcucp,retrieveres(3094),retrieveres(3095),retrieveres(3096),retrieveres(3097),retrieveres(3711),retrieveres(3098),retrieveres(3193),retrieveres(3712),retrieveres(3099),retrieveres(3194)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(3711);
	queueremoval(3712);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x23228
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3733),retrieveres(3547),retrieveres(3734),retrieveres(3548),retrieveres(3735),retrieveres(3736),retrieveres(3737),retrieveres(3549),retrieveres(3738),retrieveres(3739),retrieveres(3550),retrieveres(3551),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(3733);
	queueremoval(3734);
	queueremoval(3735);
	queueremoval(3736);
	queueremoval(3737);
	queueremoval(3738);
	queueremoval(3739);
	pushres(initializeanything((size_t []) {u,c,c,c},4),NULL,(size_t []) {u,c,c,c},NULL,4,1.0,0);
	//x23238
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3740),retrieveres(3741),retrieveres(3742),retrieveres(3743),retrieveres(3744),retrieveres(3745),retrieveres(3746),retrieveres(3747),retrieveres(3748),retrieveres(3749),retrieveres(3750),retrieveres(3751),gcccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(3740);
	queueremoval(3741);
	queueremoval(3742);
	queueremoval(3743);
	queueremoval(3744);
	queueremoval(3745);
	queueremoval(3746);
	queueremoval(3747);
	queueremoval(3748);
	queueremoval(3749);
	queueremoval(3750);
	queueremoval(3751);
	pushres(initializeanything((size_t []) {u,c,c,c},4),NULL,(size_t []) {u,c,c,c},NULL,4,1.0,0);
	//x23268
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3753),retrieveres(3542),retrieveres(3754),retrieveres(3543),retrieveres(3755),retrieveres(3756),retrieveres(3757),retrieveres(3544),retrieveres(3758),retrieveres(3759),retrieveres(3545),retrieveres(3546),gxccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(3753);
	queueremoval(3754);
	queueremoval(3755);
	queueremoval(3756);
	queueremoval(3757);
	queueremoval(3758);
	queueremoval(3759);
	pushres(initializeanything((size_t []) {u,c,c,c},4),NULL,(size_t []) {u,c,c,c},NULL,4,1.0,0);
	//x23622
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3806),retrieveres(3556),retrieveres(3807),retrieveres(3557),retrieveres(3808),retrieveres(3809),retrieveres(3810),retrieveres(3558),retrieveres(3811),retrieveres(3812),retrieveres(3559),retrieveres(3560),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(3806);
	queueremoval(3807);
	queueremoval(3808);
	queueremoval(3809);
	queueremoval(3810);
	queueremoval(3811);
	queueremoval(3812);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x35579
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(4540),retrieveres(4541),retrieveres(4808),retrieveres(4809),retrieveres(4810),retrieveres(4811),retrieveres(4812),retrieveres(4813),retrieveres(4814),retrieveres(4815),retrieveres(4816),retrieveres(4817)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(4808);
	queueremoval(4809);
	queueremoval(4810);
	queueremoval(4811);
	queueremoval(4812);
	queueremoval(4813);
	queueremoval(4814);
	queueremoval(4815);
	queueremoval(4816);
	queueremoval(4817);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x35612
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(4824),retrieveres(4825),retrieveres(4826),retrieveres(4827),retrieveres(4828),retrieveres(4829),retrieveres(4830),retrieveres(4831),retrieveres(4832),retrieveres(4833),retrieveres(4834),retrieveres(4835)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(4824);
	queueremoval(4825);
	queueremoval(4826);
	queueremoval(4827);
	queueremoval(4828);
	queueremoval(4829);
	queueremoval(4830);
	queueremoval(4831);
	queueremoval(4832);
	queueremoval(4833);
	queueremoval(4834);
	queueremoval(4835);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x35613
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4581),retrieveres(4582),retrieveres(4836),retrieveres(4837),retrieveres(4838),retrieveres(4839),retrieveres(4840),retrieveres(4841),retrieveres(4842),retrieveres(4843),retrieveres(4844),retrieveres(4845)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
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
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x36899
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5539),retrieveres(5540),retrieveres(5541),retrieveres(5542),retrieveres(5543),retrieveres(5544),retrieveres(5545),retrieveres(5546),retrieveres(5547),retrieveres(5548),retrieveres(5549),retrieveres(5550),ghchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(5539);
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
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x51832
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6262),retrieveres(6263),ghuuh,retrieveres(7450),retrieveres(7451),retrieveres(7452),retrieveres(7453),retrieveres(7454),retrieveres(7455),retrieveres(7456),retrieveres(7457),retrieveres(7458),retrieveres(7459)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(7450);
	queueremoval(7451);
	queueremoval(7452);
	queueremoval(7453);
	queueremoval(7454);
	queueremoval(7455);
	queueremoval(7456);
	queueremoval(7457);
	queueremoval(7458);
	queueremoval(7459);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x62006
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppwu,retrieveres(4254),retrieveres(4255),retrieveres(7971),retrieveres(7972),retrieveres(7973),retrieveres(7974),retrieveres(7975),retrieveres(7976),retrieveres(7977),retrieveres(7978),retrieveres(7979),retrieveres(7980)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(7971);
	queueremoval(7972);
	queueremoval(7973);
	queueremoval(7974);
	queueremoval(7975);
	queueremoval(7976);
	queueremoval(7977);
	queueremoval(7978);
	queueremoval(7979);
	queueremoval(7980);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x62044
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuw,retrieveres(7984),retrieveres(7985),retrieveres(7986),retrieveres(7987),retrieveres(7988),retrieveres(7989),retrieveres(7990),retrieveres(7991),retrieveres(7992),retrieveres(7993),retrieveres(7994),retrieveres(7995)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(7984);
	queueremoval(7985);
	queueremoval(7986);
	queueremoval(7987);
	queueremoval(7988);
	queueremoval(7989);
	queueremoval(7990);
	queueremoval(7991);
	queueremoval(7992);
	queueremoval(7993);
	queueremoval(7994);
	queueremoval(7995);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x62045
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gppuu,retrieveres(4284),retrieveres(4285),retrieveres(7996),retrieveres(7997),retrieveres(7998),retrieveres(7999),retrieveres(8000),retrieveres(8001),retrieveres(8002),retrieveres(8003),retrieveres(8004),retrieveres(8005)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(7996);
	queueremoval(7997);
	queueremoval(7998);
	queueremoval(7999);
	queueremoval(8000);
	queueremoval(8001);
	queueremoval(8002);
	queueremoval(8003);
	queueremoval(8004);
	queueremoval(8005);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x62472
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4736),retrieveres(4737),ghpph,retrieveres(4738),retrieveres(4739),retrieveres(4740),retrieveres(4741),retrieveres(4742),retrieveres(4743),retrieveres(8094),retrieveres(4745),retrieveres(8095),retrieveres(4747)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(8094);
	queueremoval(8095);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x62533
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784),retrieveres(4785),ghuph,retrieveres(4786),retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(8096),retrieveres(4793),retrieveres(8097),retrieveres(4795)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(8096);
	queueremoval(8097);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x63528
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8214),retrieveres(8215),retrieveres(8216),retrieveres(8217),retrieveres(8218),retrieveres(8219),retrieveres(1396),retrieveres(8220),retrieveres(8221),retrieveres(8222),retrieveres(8223),retrieveres(8224)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[72],transarray[21],transarray[58],transarray[22],transarray[58],transarray[22]},NULL,12),4,1,1);
	queueremoval(8215);
	queueremoval(8217);
	queueremoval(8219);
	pushres(initializeanything((size_t []) {s,c,c,s,c,s},6),NULL,(size_t []) {s,c,c,s,c,s},NULL,6,1.0,0);
	//x63561
	leftlookupandpush(8828,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8256),retrieveres(8257),retrieveres(8258),retrieveres(8259),retrieveres(8260),retrieveres(8261),retrieveres(8262),retrieveres(8263),retrieveres(8264),retrieveres(8265),retrieveres(8266),retrieveres(8267),gxcch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[8]},NULL,13),0,0,1);
	queueremoval(8257);
	queueremoval(8258);
	queueremoval(8259);
	queueremoval(8260);
	queueremoval(8261);
	queueremoval(8262);
	queueremoval(8263);
	queueremoval(8264);
	queueremoval(8265);
	queueremoval(8266);
	queueremoval(8267);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x63643
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8309),retrieveres(8310),retrieveres(8311),retrieveres(8312),retrieveres(8313),retrieveres(8314),retrieveres(8315),retrieveres(8316),retrieveres(8317),retrieveres(8318),retrieveres(8319),retrieveres(8320),ghcch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[8]},NULL,13),0,0,1);
	queueremoval(8309);
	queueremoval(8310);
	queueremoval(8311);
	queueremoval(8312);
	queueremoval(8313);
	queueremoval(8314);
	queueremoval(8315);
	queueremoval(8316);
	queueremoval(8317);
	queueremoval(8318);
	queueremoval(8319);
	queueremoval(8320);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x63724
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8349),retrieveres(8374),retrieveres(8375),retrieveres(8376),retrieveres(8377),retrieveres(8378),retrieveres(8379),retrieveres(8380),retrieveres(8381),retrieveres(8382),retrieveres(8383),retrieveres(8384),gxchc},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[62],transarray[62],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[11]},NULL,13),0,0,1);
	queueremoval(8374);
	queueremoval(8375);
	queueremoval(8376);
	queueremoval(8377);
	queueremoval(8378);
	queueremoval(8379);
	queueremoval(8380);
	queueremoval(8381);
	queueremoval(8382);
	queueremoval(8383);
	queueremoval(8384);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x63921
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8447),retrieveres(8448),retrieveres(8449),retrieveres(8450),retrieveres(8451),retrieveres(8452),retrieveres(8453),retrieveres(8454),retrieveres(8455),retrieveres(8456),retrieveres(8457),retrieveres(8458),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(8447);
	queueremoval(8448);
	queueremoval(8449);
	queueremoval(8450);
	queueremoval(8451);
	queueremoval(8452);
	queueremoval(8453);
	queueremoval(8454);
	queueremoval(8455);
	queueremoval(8456);
	queueremoval(8457);
	queueremoval(8458);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x63976
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8470),retrieveres(8471),retrieveres(8472),retrieveres(8473),retrieveres(8474),retrieveres(8475),retrieveres(8476),retrieveres(8477),retrieveres(8478),retrieveres(8479),retrieveres(8480),retrieveres(8481),ghccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(8470);
	queueremoval(8471);
	queueremoval(8472);
	queueremoval(8473);
	queueremoval(8474);
	queueremoval(8475);
	queueremoval(8476);
	queueremoval(8477);
	queueremoval(8478);
	queueremoval(8479);
	queueremoval(8480);
	queueremoval(8481);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x64559
	leftlookupandpush(10088,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8636),retrieveres(8637),retrieveres(8638),retrieveres(8639),retrieveres(8640),retrieveres(8641),retrieveres(8642),retrieveres(8643),retrieveres(8644),retrieveres(8645),retrieveres(8646),retrieveres(8647),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(8636);
	queueremoval(8637);
	queueremoval(8638);
	queueremoval(8639);
	queueremoval(8640);
	queueremoval(8641);
	queueremoval(8642);
	queueremoval(8643);
	queueremoval(8644);
	queueremoval(8645);
	queueremoval(8646);
	queueremoval(8647);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x64942
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8844),retrieveres(8845),retrieveres(8846),retrieveres(8847),retrieveres(8848),retrieveres(8849),retrieveres(8850),retrieveres(8851),retrieveres(8852),retrieveres(8853),retrieveres(8854),retrieveres(8855),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(8844);
	queueremoval(8845);
	queueremoval(8846);
	queueremoval(8847);
	queueremoval(8848);
	queueremoval(8849);
	queueremoval(8850);
	queueremoval(8851);
	queueremoval(8852);
	queueremoval(8853);
	queueremoval(8854);
	queueremoval(8855);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x74358
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7175),retrieveres(7176),gahucu,retrieveres(9271),retrieveres(9272),retrieveres(9273),retrieveres(9274),retrieveres(9275),retrieveres(9276),retrieveres(9277),retrieveres(9278),retrieveres(9279),retrieveres(9280)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(9271);
	queueremoval(9272);
	queueremoval(9273);
	queueremoval(9274);
	queueremoval(9275);
	queueremoval(9276);
	queueremoval(9277);
	queueremoval(9278);
	queueremoval(9279);
	queueremoval(9280);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x74429
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9303),retrieveres(9304),gcucp,retrieveres(9305),retrieveres(9306),retrieveres(9307),retrieveres(9308),retrieveres(9309),retrieveres(9310),retrieveres(9311),retrieveres(9312),retrieveres(9313),retrieveres(9314)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(9309);
	queueremoval(9312);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x3881
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2027),retrieveres(2028),retrieveres(2029),retrieveres(2030),retrieveres(2031),retrieveres(2032),retrieveres(2033),retrieveres(2034),retrieveres(2035),retrieveres(2036),retrieveres(2037),retrieveres(2038),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(2027);
	queueremoval(2028);
	queueremoval(2029);
	queueremoval(2030);
	queueremoval(2031);
	queueremoval(2032);
	queueremoval(2033);
	queueremoval(2034);
	queueremoval(2035);
	queueremoval(2036);
	queueremoval(2037);
	queueremoval(2038);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5654
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2317),retrieveres(2318),ghuph,retrieveres(2319),retrieveres(2320),retrieveres(2321),retrieveres(2322),retrieveres(2323),retrieveres(2324),retrieveres(2325),retrieveres(2326),retrieveres(2327),retrieveres(2328)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x21133
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2317),retrieveres(2318),guhhp,retrieveres(2319),retrieveres(2320),retrieveres(2321),retrieveres(2322),retrieveres(2323),retrieveres(2324),retrieveres(2325),retrieveres(2326),retrieveres(2327),retrieveres(2328)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,13),2,1,1);
	queueremoval(2317);
	queueremoval(2318);
	queueremoval(2319);
	queueremoval(2320);
	queueremoval(2321);
	queueremoval(2322);
	queueremoval(2323);
	queueremoval(2324);
	queueremoval(2325);
	queueremoval(2326);
	queueremoval(2327);
	queueremoval(2328);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x13348
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3127),retrieveres(3128),guccp,retrieveres(3129),retrieveres(3130),retrieveres(3131),retrieveres(3132),retrieveres(3133),retrieveres(3134),retrieveres(3135),retrieveres(3136),retrieveres(3137),retrieveres(3138)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,13),2,1,1);
	queueremoval(3130);
	queueremoval(3132);
	queueremoval(3135);
	queueremoval(3137);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x16181
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3347),retrieveres(3348),retrieveres(3349),retrieveres(3350),retrieveres(3351),retrieveres(3352),retrieveres(3353),retrieveres(3354),retrieveres(3355),retrieveres(3356),retrieveres(3357),retrieveres(3358),ghhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(3347);
	queueremoval(3348);
	queueremoval(3349);
	queueremoval(3350);
	queueremoval(3351);
	queueremoval(3352);
	queueremoval(3353);
	queueremoval(3354);
	queueremoval(3355);
	queueremoval(3356);
	queueremoval(3357);
	queueremoval(3358);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x35639
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4851),retrieveres(4852),ghpcu,retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4860),retrieveres(4861),retrieveres(4862)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(4860);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x36411
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4301),retrieveres(5186),gxphu,retrieveres(5187),retrieveres(5231),retrieveres(5232),retrieveres(5233),retrieveres(5234),retrieveres(5235),retrieveres(5236),retrieveres(5237),retrieveres(5238),retrieveres(5239)},(double []) {1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x73833
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4301),retrieveres(5186),gxphu,retrieveres(5187),retrieveres(5231),retrieveres(5232),retrieveres(5233),retrieveres(5234),retrieveres(5235),retrieveres(5236),retrieveres(5237),retrieveres(5238),retrieveres(5239)},(double []) {1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(5231);
	queueremoval(5232);
	queueremoval(5233);
	queueremoval(5234);
	queueremoval(5235);
	queueremoval(5236);
	queueremoval(5237);
	queueremoval(5238);
	queueremoval(5239);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x36999
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5563),retrieveres(5620),retrieveres(5564),retrieveres(5621),retrieveres(5622),retrieveres(5623),retrieveres(5624),retrieveres(5625),retrieveres(5626),retrieveres(5627),retrieveres(5628),retrieveres(5629),gxchh},(double []) {-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x75282
	leftlookupandpush(10096,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5563),retrieveres(5620),retrieveres(5564),retrieveres(5621),retrieveres(5622),retrieveres(5623),retrieveres(5624),retrieveres(5625),retrieveres(5626),retrieveres(5627),retrieveres(5628),retrieveres(5629),gxchh},(double []) {-1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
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
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x37213
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5681),retrieveres(5682),retrieveres(5683),retrieveres(5684),retrieveres(5685),retrieveres(5686),retrieveres(5687),retrieveres(5688),retrieveres(5689),retrieveres(5690),retrieveres(5691),retrieveres(5692),ghchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x37224
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4267),retrieveres(4268),gcphw,retrieveres(4269),retrieveres(5693),retrieveres(5694),retrieveres(5695),retrieveres(5696),retrieveres(5697),retrieveres(5698),retrieveres(5699),retrieveres(5700),retrieveres(5701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75255
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4267),retrieveres(4268),gcphw,retrieveres(4269),retrieveres(5693),retrieveres(5694),retrieveres(5695),retrieveres(5696),retrieveres(5697),retrieveres(5698),retrieveres(5699),retrieveres(5700),retrieveres(5701)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(5693);
	queueremoval(5694);
	queueremoval(5695);
	queueremoval(5696);
	queueremoval(5697);
	queueremoval(5698);
	queueremoval(5699);
	queueremoval(5700);
	queueremoval(5701);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x37225
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4315),retrieveres(4316),gcphu,retrieveres(4317),retrieveres(5702),retrieveres(5703),retrieveres(5704),retrieveres(5705),retrieveres(5706),retrieveres(5707),retrieveres(5708),retrieveres(5709),retrieveres(5710)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(5702);
	queueremoval(5703);
	queueremoval(5704);
	queueremoval(5705);
	queueremoval(5706);
	queueremoval(5707);
	queueremoval(5708);
	queueremoval(5709);
	queueremoval(5710);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x64508
	leftlookupandpush(10142,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8549),retrieveres(8550),retrieveres(8551),retrieveres(8552),retrieveres(8553),retrieveres(8554),retrieveres(8555),retrieveres(8556),retrieveres(8557),retrieveres(8558),retrieveres(8559),retrieveres(8560),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[8]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x64552
	leftlookupandpush(10091,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8549),retrieveres(8550),retrieveres(8551),retrieveres(8552),retrieveres(8553),retrieveres(8554),retrieveres(8555),retrieveres(8556),retrieveres(8557),retrieveres(8558),retrieveres(8559),retrieveres(8560),gxhch},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[8]},NULL,13),0,0,1);
	queueremoval(8550);
	queueremoval(8551);
	queueremoval(8552);
	queueremoval(8553);
	queueremoval(8554);
	queueremoval(8555);
	queueremoval(8556);
	queueremoval(8557);
	queueremoval(8558);
	queueremoval(8559);
	queueremoval(8560);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x64664
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8588),retrieveres(8589),retrieveres(8591),retrieveres(8592),retrieveres(8594),retrieveres(8595),retrieveres(8596),retrieveres(8597),retrieveres(8598),retrieveres(8599),retrieveres(8600),retrieveres(8601),ghhch},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[8]},NULL,13),0,0,1);
	queueremoval(8588);
	queueremoval(8589);
	queueremoval(8591);
	queueremoval(8592);
	queueremoval(8594);
	queueremoval(8595);
	queueremoval(8596);
	queueremoval(8597);
	queueremoval(8598);
	queueremoval(8599);
	queueremoval(8600);
	queueremoval(8601);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x64592
	leftlookupandpush(10160,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8703),retrieveres(8704),retrieveres(8705),retrieveres(8706),retrieveres(8707),retrieveres(8708),retrieveres(8709),retrieveres(8710),retrieveres(8711),retrieveres(8712),retrieveres(8713),retrieveres(8714),gxhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[62],transarray[62],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[11]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x64741
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8703),retrieveres(8704),retrieveres(8705),retrieveres(8706),retrieveres(8707),retrieveres(8708),retrieveres(8709),retrieveres(8710),retrieveres(8711),retrieveres(8712),retrieveres(8713),retrieveres(8714),gxhhc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[62],transarray[62],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[11]},NULL,13),0,0,1);
	queueremoval(8705);
	queueremoval(8707);
	queueremoval(8708);
	queueremoval(8709);
	queueremoval(8711);
	queueremoval(8712);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x64599
	leftlookupandpush(10095,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8725),retrieveres(8726),retrieveres(8727),retrieveres(8728),retrieveres(8729),retrieveres(8730),retrieveres(8731),retrieveres(8732),retrieveres(8733),retrieveres(8734),retrieveres(8735),retrieveres(8736),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x64965
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8725),retrieveres(8726),retrieveres(8727),retrieveres(8728),retrieveres(8729),retrieveres(8730),retrieveres(8731),retrieveres(8732),retrieveres(8733),retrieveres(8734),retrieveres(8735),retrieveres(8736),gxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(8725);
	queueremoval(8727);
	queueremoval(8729);
	queueremoval(8730);
	queueremoval(8731);
	queueremoval(8733);
	queueremoval(8734);
	pushres(initializeanything((size_t []) {u,c,c,s},4),NULL,(size_t []) {u,c,c,s},NULL,4,1.0,0);
	//x35165
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4415),retrieveres(4416),retrieveres(4417),retrieveres(4418),retrieveres(4419),retrieveres(4420),retrieveres(4421),retrieveres(4422),retrieveres(4423),retrieveres(4424),retrieveres(4425),retrieveres(4426)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x35670
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4415),retrieveres(4416),retrieveres(4417),retrieveres(4418),retrieveres(4419),retrieveres(4420),retrieveres(4421),retrieveres(4422),retrieveres(4423),retrieveres(4424),retrieveres(4425),retrieveres(4426)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x44640
	leftlookupandpush(10059,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(4415),retrieveres(4416),retrieveres(4417),retrieveres(4418),retrieveres(4419),retrieveres(4420),retrieveres(4421),retrieveres(4422),retrieveres(4423),retrieveres(4424),retrieveres(4425),retrieveres(4426)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[9],NULL,transarray[2],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,13),2,1,1);
	queueremoval(4415);
	queueremoval(4416);
	queueremoval(4417);
	queueremoval(4420);
	queueremoval(4421);
	queueremoval(4423);
	queueremoval(4424);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x35169
	leftlookupandpush(10168,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4444),retrieveres(4445),gxphp,retrieveres(4446),retrieveres(4447),retrieveres(4448),retrieveres(4449),retrieveres(1358),retrieveres(4450),retrieveres(4451),retrieveres(4452),retrieveres(4453),retrieveres(4454)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x35455
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4444),retrieveres(4445),gxphp,retrieveres(4446),retrieveres(4447),retrieveres(4448),retrieveres(4449),retrieveres(1358),retrieveres(4450),retrieveres(4451),retrieveres(4452),retrieveres(4453),retrieveres(4454)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x51761
	leftlookupandpush(10052,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4444),retrieveres(4445),gxphp,retrieveres(4446),retrieveres(4447),retrieveres(4448),retrieveres(4449),retrieveres(1358),retrieveres(4450),retrieveres(4451),retrieveres(4452),retrieveres(4453),retrieveres(4454)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(4447);
	queueremoval(4448);
	queueremoval(4449);
	queueremoval(4450);
	queueremoval(4453);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x38209
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6103),retrieveres(6104),retrieveres(6106),retrieveres(6107),retrieveres(6109),retrieveres(6110),retrieveres(6111),retrieveres(6112),retrieveres(6113),retrieveres(6114),retrieveres(6115),retrieveres(6116),ghhhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(6103);
	queueremoval(6104);
	queueremoval(6106);
	queueremoval(6107);
	queueremoval(6109);
	queueremoval(6110);
	queueremoval(6111);
	queueremoval(6112);
	queueremoval(6113);
	queueremoval(6114);
	queueremoval(6115);
	queueremoval(6116);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38085
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6230),retrieveres(6231),ghphw,retrieveres(6232),retrieveres(6233),retrieveres(6234),retrieveres(6235),retrieveres(6236),retrieveres(6237),retrieveres(6238),retrieveres(6239),retrieveres(6240),retrieveres(6241)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x38483
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6230),retrieveres(6231),ghphw,retrieveres(6232),retrieveres(6233),retrieveres(6234),retrieveres(6235),retrieveres(6236),retrieveres(6237),retrieveres(6238),retrieveres(6239),retrieveres(6240),retrieveres(6241)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x45971
	leftlookupandpush(10174,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6230),retrieveres(6231),ghphw,retrieveres(6232),retrieveres(6233),retrieveres(6234),retrieveres(6235),retrieveres(6236),retrieveres(6237),retrieveres(6238),retrieveres(6239),retrieveres(6240),retrieveres(6241)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(6232);
	queueremoval(6233);
	queueremoval(6234);
	queueremoval(6235);
	queueremoval(6237);
	queueremoval(6240);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x38104
	leftlookupandpush(10175,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6304),retrieveres(6305),retrieveres(6306),retrieveres(6307),retrieveres(6308),retrieveres(6309),retrieveres(6310),retrieveres(6311),retrieveres(6312),retrieveres(6313),retrieveres(6314),retrieveres(6315),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x38304
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6304),retrieveres(6305),retrieveres(6306),retrieveres(6307),retrieveres(6308),retrieveres(6309),retrieveres(6310),retrieveres(6311),retrieveres(6312),retrieveres(6313),retrieveres(6314),retrieveres(6315),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x53267
	leftlookupandpush(10177,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6304),retrieveres(6305),retrieveres(6306),retrieveres(6307),retrieveres(6308),retrieveres(6309),retrieveres(6310),retrieveres(6311),retrieveres(6312),retrieveres(6313),retrieveres(6314),retrieveres(6315),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[3]},NULL,13),0,0,1);
	queueremoval(6308);
	queueremoval(6309);
	queueremoval(6310);
	queueremoval(6312);
	queueremoval(6313);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x75751
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7070),retrieveres(7071),guccp,retrieveres(7633),retrieveres(7060),retrieveres(7061),retrieveres(7062),retrieveres(7063),retrieveres(7064),retrieveres(7065),retrieveres(7066),retrieveres(7073),retrieveres(7067)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x52908
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7074),retrieveres(6728),retrieveres(5726),retrieveres(6729),retrieveres(7075),retrieveres(7076),retrieveres(7077),retrieveres(6730),retrieveres(7078),retrieveres(7079),retrieveres(6731),retrieveres(6732),gxcch},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x75289
	leftlookupandpush(10170,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7074),retrieveres(6728),retrieveres(5726),retrieveres(6729),retrieveres(7075),retrieveres(7076),retrieveres(7077),retrieveres(6730),retrieveres(7078),retrieveres(7079),retrieveres(6731),retrieveres(6732),gxcch},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x64191
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7483),retrieveres(7484),gauccp,retrieveres(7645),retrieveres(7486),retrieveres(7487),retrieveres(7488),retrieveres(7489),retrieveres(7490),retrieveres(7491),retrieveres(7492),retrieveres(7496),retrieveres(7497)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x62116
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(3913),retrieveres(3914),retrieveres(3915),retrieveres(3916),retrieveres(3917),retrieveres(3918),retrieveres(3919),retrieveres(3920),retrieveres(3923),retrieveres(3924),retrieveres(3925),retrieveres(3926)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(3915);
	queueremoval(3916);
	queueremoval(3917);
	queueremoval(3918);
	queueremoval(3919);
	queueremoval(3920);
	queueremoval(3923);
	queueremoval(3924);
	queueremoval(3925);
	queueremoval(3926);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35424
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4736),retrieveres(4737),ghpph,retrieveres(4738),retrieveres(4739),retrieveres(4740),retrieveres(4741),retrieveres(4742),retrieveres(4743),retrieveres(4744),retrieveres(4745),retrieveres(4746),retrieveres(4747)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38218
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4736),retrieveres(4737),gphhp,retrieveres(4738),retrieveres(4739),retrieveres(4740),retrieveres(4741),retrieveres(4742),retrieveres(4743),retrieveres(4744),retrieveres(4745),retrieveres(4746),retrieveres(4747)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,13),2,1,1);
	queueremoval(4736);
	queueremoval(4737);
	queueremoval(4738);
	queueremoval(4739);
	queueremoval(4740);
	queueremoval(4741);
	queueremoval(4742);
	queueremoval(4743);
	queueremoval(4744);
	queueremoval(4745);
	queueremoval(4746);
	queueremoval(4747);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35697
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4896),retrieveres(4897),ghpcp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(4905),retrieveres(4906),retrieveres(4907)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(4905);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x36157
	leftlookupandpush(9995,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4597),retrieveres(5104),gxphu,retrieveres(4598),retrieveres(5105),retrieveres(5106),retrieveres(5107),retrieveres(5108),retrieveres(5109),retrieveres(5110),retrieveres(5111),retrieveres(5112),retrieveres(5113)},(double []) {-1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x51848
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4597),retrieveres(5104),gxphu,retrieveres(4598),retrieveres(5105),retrieveres(5106),retrieveres(5107),retrieveres(5108),retrieveres(5109),retrieveres(5110),retrieveres(5111),retrieveres(5112),retrieveres(5113)},(double []) {-1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x63064
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4597),retrieveres(5104),gxphu,retrieveres(4598),retrieveres(5105),retrieveres(5106),retrieveres(5107),retrieveres(5108),retrieveres(5109),retrieveres(5110),retrieveres(5111),retrieveres(5112),retrieveres(5113)},(double []) {-1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63114
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4597),retrieveres(5104),gxphu,retrieveres(4598),retrieveres(5105),retrieveres(5106),retrieveres(5107),retrieveres(5108),retrieveres(5109),retrieveres(5110),retrieveres(5111),retrieveres(5112),retrieveres(5113)},(double []) {-1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(5104);
	queueremoval(5105);
	queueremoval(5106);
	queueremoval(5107);
	queueremoval(5108);
	queueremoval(5109);
	queueremoval(5110);
	queueremoval(5111);
	queueremoval(5112);
	queueremoval(5113);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x36743
	leftlookupandpush(9992,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551),retrieveres(4552),gcphw,retrieveres(4553),retrieveres(5386),retrieveres(5387),retrieveres(5388),retrieveres(4554),retrieveres(5389),retrieveres(5390),retrieveres(5391),retrieveres(5392),retrieveres(5393)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x52519
	leftlookupandpush(10072,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551),retrieveres(4552),gcphw,retrieveres(4553),retrieveres(5386),retrieveres(5387),retrieveres(5388),retrieveres(4554),retrieveres(5389),retrieveres(5390),retrieveres(5391),retrieveres(5392),retrieveres(5393)},(double []) {1.0,1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x63533
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551),retrieveres(4552),gcphw,retrieveres(4553),retrieveres(5386),retrieveres(5387),retrieveres(5388),retrieveres(4554),retrieveres(5389),retrieveres(5390),retrieveres(5391),retrieveres(5392),retrieveres(5393)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63605
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551),retrieveres(4552),gcphw,retrieveres(4553),retrieveres(5386),retrieveres(5387),retrieveres(5388),retrieveres(4554),retrieveres(5389),retrieveres(5390),retrieveres(5391),retrieveres(5392),retrieveres(5393)},(double []) {1.0,1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(5386);
	queueremoval(5387);
	queueremoval(5388);
	queueremoval(5389);
	queueremoval(5390);
	queueremoval(5391);
	queueremoval(5392);
	queueremoval(5393);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x36746
	leftlookupandpush(10193,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4616),retrieveres(4617),gcphu,retrieveres(4618),retrieveres(5412),retrieveres(5413),retrieveres(5414),retrieveres(4619),retrieveres(5415),retrieveres(5416),retrieveres(5417),retrieveres(5418),retrieveres(5419)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x63536
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4616),retrieveres(4617),gcphu,retrieveres(4618),retrieveres(5412),retrieveres(5413),retrieveres(5414),retrieveres(4619),retrieveres(5415),retrieveres(5416),retrieveres(5417),retrieveres(5418),retrieveres(5419)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x63606
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4616),retrieveres(4617),gcphu,retrieveres(4618),retrieveres(5412),retrieveres(5413),retrieveres(5414),retrieveres(4619),retrieveres(5415),retrieveres(5416),retrieveres(5417),retrieveres(5418),retrieveres(5419)},(double []) {1.0,1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(5412);
	queueremoval(5413);
	queueremoval(5414);
	queueremoval(5415);
	queueremoval(5416);
	queueremoval(5417);
	queueremoval(5418);
	queueremoval(5419);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x36773
	leftlookupandpush(10165,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5448),retrieveres(5449),retrieveres(5450),retrieveres(5451),retrieveres(5452),retrieveres(5453),retrieveres(5454),retrieveres(5455),retrieveres(5456),retrieveres(5457),retrieveres(5458),retrieveres(5459),gxchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x52540
	leftlookupandpush(10166,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5448),retrieveres(5449),retrieveres(5450),retrieveres(5451),retrieveres(5452),retrieveres(5453),retrieveres(5454),retrieveres(5455),retrieveres(5456),retrieveres(5457),retrieveres(5458),retrieveres(5459),gxchh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),NULL,(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x75199
	leftlookupandpush(10092,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5448),retrieveres(5449),retrieveres(5450),retrieveres(5451),retrieveres(5452),retrieveres(5453),retrieveres(5454),retrieveres(5455),retrieveres(5456),retrieveres(5457),retrieveres(5458),retrieveres(5459),gxchh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),NULL,(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x75357
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5448),retrieveres(5449),retrieveres(5450),retrieveres(5451),retrieveres(5452),retrieveres(5453),retrieveres(5454),retrieveres(5455),retrieveres(5456),retrieveres(5457),retrieveres(5458),retrieveres(5459),gxchh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(5449);
	queueremoval(5451);
	queueremoval(5452);
	queueremoval(5453);
	queueremoval(5454);
	queueremoval(5455);
	queueremoval(5456);
	queueremoval(5457);
	queueremoval(5458);
	queueremoval(5459);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x45474
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpccp,retrieveres(4895),retrieveres(5713),retrieveres(5714),retrieveres(5715),retrieveres(5716),retrieveres(5717),retrieveres(5718),retrieveres(5719),retrieveres(5720),retrieveres(5721),retrieveres(5723),retrieveres(5725)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,13),2,1,1);
	queueremoval(5713);
	queueremoval(5715);
	queueremoval(5718);
	queueremoval(5720);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x45396
	leftlookupandpush(10204,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5466),retrieveres(5467),gxchc,retrieveres(7001),retrieveres(7002),retrieveres(7003),retrieveres(7004),retrieveres(7005),retrieveres(7006),retrieveres(7007),retrieveres(7008),retrieveres(7009),retrieveres(7010)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[62],transarray[62],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[4],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x52547
	leftlookupandpush(10147,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7001),retrieveres(7002),retrieveres(5466),retrieveres(5467),retrieveres(7003),retrieveres(7004),retrieveres(7005),retrieveres(7006),retrieveres(7007),retrieveres(7008),retrieveres(7009),retrieveres(7010),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,-1.0,0);
	//x75203
	leftlookupandpush(10087,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7001),retrieveres(7002),retrieveres(5466),retrieveres(5467),retrieveres(7003),retrieveres(7004),retrieveres(7005),retrieveres(7006),retrieveres(7007),retrieveres(7008),retrieveres(7009),retrieveres(7010),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x75664
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7001),retrieveres(7002),retrieveres(5466),retrieveres(5467),retrieveres(7003),retrieveres(7004),retrieveres(7005),retrieveres(7006),retrieveres(7007),retrieveres(7008),retrieveres(7009),retrieveres(7010),gxchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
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
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x34787
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3897),retrieveres(3898),retrieveres(3899),retrieveres(3900),retrieveres(3901),retrieveres(3902),retrieveres(3903),retrieveres(3904),retrieveres(3905),retrieveres(3906),retrieveres(3907),retrieveres(3908)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x34887
	leftlookupandpush(10198,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3897),retrieveres(3898),retrieveres(3899),retrieveres(3900),retrieveres(3901),retrieveres(3902),retrieveres(3903),retrieveres(3904),retrieveres(3905),retrieveres(3906),retrieveres(3907),retrieveres(3908)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x61878
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3897),retrieveres(3898),retrieveres(3899),retrieveres(3900),retrieveres(3901),retrieveres(3902),retrieveres(3903),retrieveres(3904),retrieveres(3905),retrieveres(3906),retrieveres(3907),retrieveres(3908)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x61963
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3897),retrieveres(3898),retrieveres(3899),retrieveres(3900),retrieveres(3901),retrieveres(3902),retrieveres(3903),retrieveres(3904),retrieveres(3905),retrieveres(3906),retrieveres(3907),retrieveres(3908)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,1.0,0);
	//x62115
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppw,retrieveres(3897),retrieveres(3898),retrieveres(3899),retrieveres(3900),retrieveres(3901),retrieveres(3902),retrieveres(3903),retrieveres(3904),retrieveres(3905),retrieveres(3906),retrieveres(3907),retrieveres(3908)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],NULL,transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,13),2,1,1);
	queueremoval(3897);
	queueremoval(3898);
	queueremoval(3899);
	queueremoval(3900);
	queueremoval(3901);
	queueremoval(3902);
	queueremoval(3903);
	queueremoval(3904);
	queueremoval(3905);
	queueremoval(3906);
	queueremoval(3907);
	queueremoval(3908);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x34796
	leftlookupandpush(10210,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3975),retrieveres(3976),gxphp,retrieveres(3977),retrieveres(3978),retrieveres(3979),retrieveres(3980),retrieveres(3981),retrieveres(3982),retrieveres(3983),retrieveres(3984),retrieveres(3985),retrieveres(3986)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x34894
	leftlookupandpush(10205,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3975),retrieveres(3976),gxphp,retrieveres(3977),retrieveres(3978),retrieveres(3979),retrieveres(3980),retrieveres(3981),retrieveres(3982),retrieveres(3983),retrieveres(3984),retrieveres(3985),retrieveres(3986)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,-1.0,0);
	//x73700
	leftlookupandpush(9947,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3975),retrieveres(3976),gxphp,retrieveres(3977),retrieveres(3978),retrieveres(3979),retrieveres(3980),retrieveres(3981),retrieveres(3982),retrieveres(3983),retrieveres(3984),retrieveres(3985),retrieveres(3986)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s,s,s},6),NULL,(size_t []) {s,u,u,s,s,s},NULL,6,1.0,0);
	//x73775
	leftlookupandpush(10033,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3975),retrieveres(3976),gxphp,retrieveres(3977),retrieveres(3978),retrieveres(3979),retrieveres(3980),retrieveres(3981),retrieveres(3982),retrieveres(3983),retrieveres(3984),retrieveres(3985),retrieveres(3986)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,-1.0,0);
	//x73881
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3975),retrieveres(3976),gxphp,retrieveres(3977),retrieveres(3978),retrieveres(3979),retrieveres(3980),retrieveres(3981),retrieveres(3982),retrieveres(3983),retrieveres(3984),retrieveres(3985),retrieveres(3986)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	queueremoval(3977);
	queueremoval(3978);
	queueremoval(3979);
	queueremoval(3980);
	queueremoval(3982);
	queueremoval(3985);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x37938
	leftlookupandpush(10197,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5933),retrieveres(5934),ghphw,retrieveres(5935),retrieveres(5936),retrieveres(5937),retrieveres(5938),retrieveres(5939),retrieveres(5940),retrieveres(5941),retrieveres(5942),retrieveres(5943),retrieveres(5944)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38032
	leftlookupandpush(10214,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5933),retrieveres(5934),ghphw,retrieveres(5935),retrieveres(5936),retrieveres(5937),retrieveres(5938),retrieveres(5939),retrieveres(5940),retrieveres(5941),retrieveres(5942),retrieveres(5943),retrieveres(5944)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,-1.0,0);
	//x64474
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5933),retrieveres(5934),ghphw,retrieveres(5935),retrieveres(5936),retrieveres(5937),retrieveres(5938),retrieveres(5939),retrieveres(5940),retrieveres(5941),retrieveres(5942),retrieveres(5943),retrieveres(5944)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x64543
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5933),retrieveres(5934),ghphw,retrieveres(5935),retrieveres(5936),retrieveres(5937),retrieveres(5938),retrieveres(5939),retrieveres(5940),retrieveres(5941),retrieveres(5942),retrieveres(5943),retrieveres(5944)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s,s,s},6),NULL,(size_t []) {c,c,u,s,s,s},NULL,6,-1.0,0);
	//x64623
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5933),retrieveres(5934),ghphw,retrieveres(5935),retrieveres(5936),retrieveres(5937),retrieveres(5938),retrieveres(5939),retrieveres(5940),retrieveres(5941),retrieveres(5942),retrieveres(5943),retrieveres(5944)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,13),2,1,1);
	queueremoval(5933);
	queueremoval(5935);
	queueremoval(5936);
	queueremoval(5937);
	queueremoval(5938);
	queueremoval(5940);
	queueremoval(5943);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x37973
	leftlookupandpush(10209,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6042),retrieveres(6043),retrieveres(6044),retrieveres(6045),retrieveres(6046),retrieveres(6047),retrieveres(6048),retrieveres(6049),retrieveres(6050),retrieveres(6051),retrieveres(6052),retrieveres(6053),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38047
	leftlookupandpush(10219,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6042),retrieveres(6043),retrieveres(6044),retrieveres(6045),retrieveres(6046),retrieveres(6047),retrieveres(6048),retrieveres(6049),retrieveres(6050),retrieveres(6051),retrieveres(6052),retrieveres(6053),gxhhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,s},6),NULL,(size_t []) {c,u,s,s,s,s},NULL,6,1.0,0);
	//x76285
	leftlookupandpush(10206,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6042),retrieveres(6043),retrieveres(6044),retrieveres(6045),retrieveres(6046),retrieveres(6047),retrieveres(6048),retrieveres(6049),retrieveres(6050),retrieveres(6051),retrieveres(6052),retrieveres(6053),gxhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,1.0,0);
	//x76349
	leftlookupandpush(10221,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6042),retrieveres(6043),retrieveres(6044),retrieveres(6045),retrieveres(6046),retrieveres(6047),retrieveres(6048),retrieveres(6049),retrieveres(6050),retrieveres(6051),retrieveres(6052),retrieveres(6053),gxhhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {c,u,u,s,s,s},6),NULL,(size_t []) {c,u,u,s,s,s},NULL,6,1.0,0);
	//x76482
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6042),retrieveres(6043),retrieveres(6044),retrieveres(6045),retrieveres(6046),retrieveres(6047),retrieveres(6048),retrieveres(6049),retrieveres(6050),retrieveres(6051),retrieveres(6052),retrieveres(6053),gxhhh},(double []) {-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(6043);
	queueremoval(6045);
	queueremoval(6046);
	queueremoval(6047);
	queueremoval(6048);
	queueremoval(6049);
	queueremoval(6050);
	queueremoval(6051);
	queueremoval(6052);
	queueremoval(6053);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x38054
	leftlookupandpush(10218,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6176),retrieveres(6177),retrieveres(6060),retrieveres(6061),retrieveres(6178),retrieveres(6179),retrieveres(6180),retrieveres(6181),retrieveres(6182),retrieveres(6183),retrieveres(6184),retrieveres(6185),gxhhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x45930
	leftlookupandpush(10228,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6060),retrieveres(6061),gxhhc,retrieveres(6176),retrieveres(6177),retrieveres(6178),retrieveres(6179),retrieveres(6180),retrieveres(6181),retrieveres(6182),retrieveres(6183),retrieveres(6184),retrieveres(6185)},(double []) {1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[62],transarray[62],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x45958
	leftlookupandpush(10229,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6060),retrieveres(6061),gxhhc,retrieveres(6176),retrieveres(6177),retrieveres(6178),retrieveres(6179),retrieveres(6180),retrieveres(6181),retrieveres(6182),retrieveres(6183),retrieveres(6184),retrieveres(6185)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[62],transarray[62],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,s,c},6),permarray[4],(size_t []) {c,u,s,s,s,c},NULL,6,1.0,0);
	//x76289
	leftlookupandpush(10211,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6176),retrieveres(6177),retrieveres(6060),retrieveres(6061),retrieveres(6178),retrieveres(6179),retrieveres(6180),retrieveres(6181),retrieveres(6182),retrieveres(6183),retrieveres(6184),retrieveres(6185),gxhhc},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x76359
	leftlookupandpush(10220,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6176),retrieveres(6177),retrieveres(6060),retrieveres(6061),retrieveres(6178),retrieveres(6179),retrieveres(6180),retrieveres(6181),retrieveres(6182),retrieveres(6183),retrieveres(6184),retrieveres(6185),gxhhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[66]},NULL,13),2,1,1);
	queueremoval(6176);
	queueremoval(6177);
	queueremoval(6178);
	queueremoval(6179);
	queueremoval(6180);
	queueremoval(6181);
	queueremoval(6182);
	queueremoval(6183);
	queueremoval(6184);
	queueremoval(6185);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x38111
	leftlookupandpush(10187,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6322),retrieveres(6323),retrieveres(6324),retrieveres(6325),retrieveres(6326),retrieveres(6327),retrieveres(6328),retrieveres(6329),retrieveres(6330),retrieveres(6331),retrieveres(6332),retrieveres(6333),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x38555
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6322),retrieveres(6323),retrieveres(6324),retrieveres(6325),retrieveres(6326),retrieveres(6327),retrieveres(6328),retrieveres(6329),retrieveres(6330),retrieveres(6331),retrieveres(6332),retrieveres(6333),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x45980
	leftlookupandpush(10182,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6324),retrieveres(6325),gxhch,retrieveres(6322),retrieveres(6323),retrieveres(6326),retrieveres(6327),retrieveres(6328),retrieveres(6329),retrieveres(6330),retrieveres(6331),retrieveres(6332),retrieveres(6333)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[64],transarray[64],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,c},6),permarray[4],(size_t []) {c,s,u,s,s,c},NULL,6,1.0,0);
	//x53274
	leftlookupandpush(10051,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6322),retrieveres(6323),retrieveres(6324),retrieveres(6325),retrieveres(6326),retrieveres(6327),retrieveres(6328),retrieveres(6329),retrieveres(6330),retrieveres(6331),retrieveres(6332),retrieveres(6333),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,1.0,0);
	//x35485
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784),retrieveres(4785),ghuph,retrieveres(4786),retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(4792),retrieveres(4793),retrieveres(4794),retrieveres(4795)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x38292
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784),retrieveres(4785),guhhp,retrieveres(4786),retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(4792),retrieveres(4793),retrieveres(4794),retrieveres(4795)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,13),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x44820
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghppc,retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),retrieveres(4917),retrieveres(4918),retrieveres(4919),retrieveres(4920),retrieveres(4921)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[64],transarray[64],transarray[64],transarray[64],transarray[9],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46050
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcp,retrieveres(4910),retrieveres(4911),retrieveres(4912),retrieveres(4913),retrieveres(4914),retrieveres(4915),retrieveres(4916),retrieveres(4917),retrieveres(4918),retrieveres(4919),retrieveres(4920),retrieveres(4921)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,13),2,1,1);
	queueremoval(4910);
	queueremoval(4911);
	queueremoval(4912);
	queueremoval(4913);
	queueremoval(4914);
	queueremoval(4915);
	queueremoval(4916);
	queueremoval(4917);
	queueremoval(4918);
	queueremoval(4919);
	queueremoval(4920);
	queueremoval(4921);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x36815
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1365),retrieveres(5499),retrieveres(5500),retrieveres(5501),retrieveres(5502),retrieveres(5503),retrieveres(5504),retrieveres(5505),retrieveres(5506),retrieveres(5507),retrieveres(5508)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[34],transarray[34],transarray[63],transarray[63],transarray[71],transarray[71],transarray[71],transarray[71],transarray[71]},NULL,11),0,0,1);
	queueremoval(1365);
	queueremoval(5499);
	queueremoval(5500);
	queueremoval(5501);
	queueremoval(5502);
	queueremoval(5503);
	queueremoval(5504);
	queueremoval(5505);
	queueremoval(5506);
	queueremoval(5507);
	queueremoval(5508);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x8148
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2462),retrieveres(2463),gxpcp,retrieveres(2464),retrieveres(2465),retrieveres(2466),retrieveres(2467),retrieveres(2468),retrieveres(2469),retrieveres(2470),retrieveres(2471),retrieveres(2472)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	queueremoval(2462);
	queueremoval(2465);
	queueremoval(2466);
	queueremoval(2467);
	queueremoval(2469);
	queueremoval(2471);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x38046
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6165),retrieveres(6166),retrieveres(6167),retrieveres(6168),retrieveres(6169),retrieveres(6170),retrieveres(6171),retrieveres(6172),retrieveres(6173),retrieveres(6174),retrieveres(6175)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[53],transarray[53],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50]},NULL,11),4,1,1);
	queueremoval(6165);
	queueremoval(6167);
	queueremoval(6169);
	queueremoval(6171);
	queueremoval(6172);
	queueremoval(6174);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x51983
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7192),retrieveres(7193),ghuuc,retrieveres(7471),retrieveres(7472),retrieveres(7473),retrieveres(7474),retrieveres(7475),retrieveres(7476),retrieveres(7477),retrieveres(7478),retrieveres(7479)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	queueremoval(7471);
	queueremoval(7472);
	queueremoval(7473);
	queueremoval(7474);
	queueremoval(7475);
	queueremoval(7476);
	queueremoval(7477);
	queueremoval(7478);
	queueremoval(7479);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x52539
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7554),retrieveres(6711),retrieveres(7555),retrieveres(6712),retrieveres(7556),retrieveres(6713),retrieveres(7557),retrieveres(7558),retrieveres(6714),retrieveres(7559),retrieveres(6715)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[53],transarray[53],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50]},NULL,11),4,1,1);
	queueremoval(7554);
	queueremoval(7555);
	queueremoval(7556);
	queueremoval(7557);
	queueremoval(7558);
	queueremoval(7559);
	pushres(initializeanything((size_t []) {u,c,s,s,s,c},6),NULL,(size_t []) {u,c,s,s,s,c},NULL,6,1.0,0);
	//x64580
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8677),retrieveres(8678),ghpcw,retrieveres(8679),retrieveres(8680),retrieveres(8681),retrieveres(8682),retrieveres(8683),retrieveres(8684),retrieveres(8685),retrieveres(8686),retrieveres(8687)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	queueremoval(8680);
	queueremoval(8681);
	queueremoval(8682);
	queueremoval(8684);
	queueremoval(8686);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x35806
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4973),retrieveres(4974),gahucp,retrieveres(4975),retrieveres(4976),retrieveres(4977),retrieveres(4978),retrieveres(4979),retrieveres(4980),retrieveres(4981),retrieveres(4982),retrieveres(4983)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	queueremoval(4975);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x53514
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4140),retrieveres(4141),retrieveres(7709),ghuhp,retrieveres(4144),retrieveres(4145),retrieveres(4146),retrieveres(4148),retrieveres(4149),retrieveres(4150),retrieveres(4151),retrieveres(4152)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x61886
	leftlookupandpush(10233,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7796),retrieveres(7797),gxpcp,retrieveres(7798),retrieveres(7799),retrieveres(7800),retrieveres(7801),retrieveres(7802),retrieveres(7803),retrieveres(7804),retrieveres(7805),retrieveres(7806)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61970
	leftlookupandpush(10235,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7796),retrieveres(7797),gxpcp,retrieveres(7798),retrieveres(7799),retrieveres(7800),retrieveres(7801),retrieveres(7802),retrieveres(7803),retrieveres(7804),retrieveres(7805),retrieveres(7806)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	queueremoval(7796);
	queueremoval(7798);
	queueremoval(7799);
	queueremoval(7800);
	queueremoval(7801);
	queueremoval(7803);
	queueremoval(7805);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,-1.0,0);
	//x38849
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4973),retrieveres(4974),gauhcp,retrieveres(1367),retrieveres(4976),retrieveres(4977),retrieveres(4978),retrieveres(4979),retrieveres(4980),retrieveres(4981),retrieveres(4982),retrieveres(4983)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x8167
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2475),retrieveres(2476),ghupc,retrieveres(2477),retrieveres(2478),retrieveres(2479),retrieveres(2480),retrieveres(2481),retrieveres(2482),retrieveres(2483),retrieveres(2484),retrieveres(2485)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x13732
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2475),retrieveres(2476),guhcp,retrieveres(2477),retrieveres(2478),retrieveres(2479),retrieveres(2480),retrieveres(2481),retrieveres(2482),retrieveres(2483),retrieveres(2484),retrieveres(2485)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,12),2,1,1);
	queueremoval(2478);
	queueremoval(2480);
	queueremoval(2483);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x45132
	leftlookupandpush(10201,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(4846),retrieveres(6927),retrieveres(6928),retrieveres(6929),retrieveres(5137),retrieveres(6930),retrieveres(6627),retrieveres(6931),retrieveres(6626),retrieveres(6932),retrieveres(6628)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,c},6),permarray[6],(size_t []) {s,c,s,x,s,c},NULL,6,1.0,0);
	//x51996
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6931),retrieveres(6626),gxpcu,retrieveres(4846),retrieveres(6927),retrieveres(6928),retrieveres(6929),retrieveres(5137),retrieveres(6930),retrieveres(6627),retrieveres(6932),retrieveres(6628)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x63077
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6931),retrieveres(6626),gxpcu,retrieveres(4846),retrieveres(6927),retrieveres(6928),retrieveres(6929),retrieveres(5137),retrieveres(6930),retrieveres(6627),retrieveres(6932),retrieveres(6628)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	queueremoval(6927);
	queueremoval(6928);
	queueremoval(6929);
	queueremoval(6930);
	queueremoval(6932);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x45386
	leftlookupandpush(10223,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(4818),retrieveres(6978),retrieveres(6979),retrieveres(6980),retrieveres(4819),retrieveres(6981),retrieveres(6674),retrieveres(6982),retrieveres(6673),retrieveres(6983),retrieveres(6675)},(double []) {-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),permarray[6],(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x52523
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6982),retrieveres(6673),gcpcw,retrieveres(4818),retrieveres(6978),retrieveres(6979),retrieveres(6980),retrieveres(4819),retrieveres(6981),retrieveres(6674),retrieveres(6983),retrieveres(6675)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x63551
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6982),retrieveres(6673),gcpcw,retrieveres(4818),retrieveres(6978),retrieveres(6979),retrieveres(6980),retrieveres(4819),retrieveres(6981),retrieveres(6674),retrieveres(6983),retrieveres(6675)},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	queueremoval(6982);
	queueremoval(6978);
	queueremoval(6979);
	queueremoval(6980);
	queueremoval(6981);
	queueremoval(6983);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x52969
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7483),retrieveres(7484),gauccp,retrieveres(7486),retrieveres(7487),retrieveres(7488),retrieveres(7489),retrieveres(7490),retrieveres(7491),retrieveres(7492),retrieveres(7496),retrieveres(7497)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	queueremoval(7487);
	queueremoval(7489);
	queueremoval(7492);
	queueremoval(7497);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x35177
	leftlookupandpush(10238,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4477),retrieveres(4478),gxpcp,retrieveres(4479),retrieveres(4480),retrieveres(4481),retrieveres(4482),retrieveres(4483),retrieveres(4484),retrieveres(4485),retrieveres(4486),retrieveres(4487)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x35728
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4477),retrieveres(4478),gxpcp,retrieveres(4479),retrieveres(4480),retrieveres(4481),retrieveres(4482),retrieveres(4483),retrieveres(4484),retrieveres(4485),retrieveres(4486),retrieveres(4487)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x44644
	leftlookupandpush(10240,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(4479),retrieveres(4483),retrieveres(4477),retrieveres(4478),retrieveres(4480),retrieveres(4481),retrieveres(4482),retrieveres(4484),retrieveres(4485),retrieveres(4486),retrieveres(4487)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),permarray[5],(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x51768
	leftlookupandpush(10241,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4477),retrieveres(4478),gxpcp,retrieveres(4479),retrieveres(4480),retrieveres(4481),retrieveres(4482),retrieveres(4483),retrieveres(4484),retrieveres(4485),retrieveres(4486),retrieveres(4487)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),c,s,s},5),permarray[1],(size_t []) {s,u,u,c,s,s},redarray[3],6,1.0,0);
	//x38035
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6154),retrieveres(6155),ghpcw,retrieveres(6008),retrieveres(6156),retrieveres(6157),retrieveres(6158),retrieveres(6009),retrieveres(6159),retrieveres(6160),retrieveres(6161),retrieveres(6162)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x45917
	leftlookupandpush(10262,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(6008),retrieveres(6156),retrieveres(6157),retrieveres(6158),retrieveres(6009),retrieveres(6159),retrieveres(6160),retrieveres(6154),retrieveres(6155),retrieveres(6161),retrieveres(6162)},(double []) {-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x45952
	leftlookupandpush(10224,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(6008),retrieveres(6156),retrieveres(6157),retrieveres(6158),retrieveres(6009),retrieveres(6159),retrieveres(6160),retrieveres(6154),retrieveres(6155),retrieveres(6161),retrieveres(6162)},(double []) {1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),permarray[6],(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x64495
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6154),retrieveres(6155),ghpcw,retrieveres(6008),retrieveres(6156),retrieveres(6157),retrieveres(6158),retrieveres(6009),retrieveres(6159),retrieveres(6160),retrieveres(6161),retrieveres(6162)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x64546
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6154),retrieveres(6155),ghpcw,retrieveres(6008),retrieveres(6156),retrieveres(6157),retrieveres(6158),retrieveres(6009),retrieveres(6159),retrieveres(6160),retrieveres(6161),retrieveres(6162)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],NULL,NULL,NULL,transarray[65],NULL,NULL,NULL,NULL},NULL,12),2,1,1);
	queueremoval(6154);
	queueremoval(6156);
	queueremoval(6157);
	queueremoval(6158);
	queueremoval(6159);
	queueremoval(6161);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x51886
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784),retrieveres(4785),ghuph,retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(4792),retrieveres(4793),retrieveres(4794),retrieveres(4795)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x53358
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4784),retrieveres(4785),guhhp,retrieveres(4787),retrieveres(4788),retrieveres(4789),retrieveres(4790),retrieveres(4791),retrieveres(4792),retrieveres(4793),retrieveres(4794),retrieveres(4795)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,12),2,1,1);
	queueremoval(4784);
	queueremoval(4785);
	queueremoval(4787);
	queueremoval(4788);
	queueremoval(4789);
	queueremoval(4790);
	queueremoval(4791);
	queueremoval(4792);
	queueremoval(4793);
	queueremoval(4794);
	queueremoval(4795);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35754
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(4938),ghupc,retrieveres(4939),retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x38543
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(4938),guhcp,retrieveres(4939),retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x36145
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5048),retrieveres(5049),retrieveres(5050),retrieveres(1360),retrieveres(5051),retrieveres(5052),retrieveres(1423),retrieveres(1361),retrieveres(5053),retrieveres(5054)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[29],transarray[22],transarray[29],transarray[49],transarray[33],transarray[49],transarray[33],transarray[29],NULL},NULL,10),4,1,1);
	queueremoval(5049);
	queueremoval(1360);
	queueremoval(5052);
	queueremoval(1361);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x61968
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7929),retrieveres(7930),retrieveres(7931),retrieveres(7932),retrieveres(1390),retrieveres(7933),retrieveres(7934),retrieveres(7935),retrieveres(7936),retrieveres(7937)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[34],transarray[12],transarray[34],transarray[40],transarray[56],transarray[34],transarray[5],transarray[34],transarray[5]},NULL,10),0,0,1);
	queueremoval(7929);
	queueremoval(7930);
	queueremoval(7932);
	queueremoval(1390);
	queueremoval(7933);
	queueremoval(7934);
	queueremoval(7935);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x38871
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6548),retrieveres(6549),retrieveres(6538),retrieveres(6539),retrieveres(1419),retrieveres(6550),retrieveres(6551),retrieveres(6552),retrieveres(6553),retrieveres(6554),gachhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[73]},NULL,11),0,0,1);
	queueremoval(6548);
	queueremoval(6549);
	queueremoval(1419);
	queueremoval(6550);
	queueremoval(6551);
	queueremoval(6552);
	queueremoval(6553);
	queueremoval(6554);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x51577
	leftlookupandpush(10085,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(3928),retrieveres(7282),retrieveres(3929),retrieveres(7283),retrieveres(7284),retrieveres(7285),retrieveres(7286),retrieveres(7287),retrieveres(7288),retrieveres(7289)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1],NULL,transarray[2]},NULL,11),2,1,1);
	queueremoval(7282);
	queueremoval(7283);
	queueremoval(7284);
	queueremoval(7285);
	queueremoval(7286);
	queueremoval(7287);
	queueremoval(7288);
	queueremoval(7289);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),permarray[8],(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x53013
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7654),retrieveres(7655),retrieveres(5796),retrieveres(5797),retrieveres(7656),retrieveres(7657),retrieveres(7658),retrieveres(7659),retrieveres(7660),retrieveres(7661),gacchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[73]},NULL,11),0,0,1);
	queueremoval(7654);
	queueremoval(7655);
	queueremoval(7656);
	queueremoval(7657);
	queueremoval(7658);
	queueremoval(7659);
	queueremoval(7660);
	queueremoval(7661);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x75175
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1445),retrieveres(9362),retrieveres(9363),retrieveres(9364),retrieveres(9365),retrieveres(9366),retrieveres(9367),retrieveres(9368),retrieveres(1446),retrieveres(9369)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[22],transarray[31],transarray[22],transarray[74],transarray[12],transarray[30],transarray[7],transarray[46],transarray[31]},NULL,10),4,1,1);
	queueremoval(9363);
	queueremoval(9367);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x34786
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3888),retrieveres(3889),retrieveres(3890),retrieveres(3891),retrieveres(3892),retrieveres(3893),retrieveres(3894),retrieveres(3895),retrieveres(1454),retrieveres(3896)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[55],transarray[34],transarray[47],transarray[56],transarray[47],transarray[56],transarray[56],transarray[57],transarray[56]},NULL,10),0,0,1);
	queueremoval(3888);
	queueremoval(3889);
	queueremoval(3890);
	queueremoval(3891);
	queueremoval(3892);
	queueremoval(3893);
	queueremoval(3894);
	queueremoval(3895);
	queueremoval(1454);
	queueremoval(3896);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x45468
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5681),retrieveres(5682),retrieveres(5685),retrieveres(5686),retrieveres(5687),retrieveres(5688),retrieveres(5689),retrieveres(5690),retrieveres(5691),retrieveres(5692)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,10),2,1,1);
	queueremoval(5681);
	queueremoval(5682);
	queueremoval(5685);
	queueremoval(5686);
	queueremoval(5687);
	queueremoval(5688);
	queueremoval(5689);
	queueremoval(5690);
	queueremoval(5691);
	queueremoval(5692);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x46044
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6124),retrieveres(6125),retrieveres(6129),retrieveres(6130),retrieveres(6131),retrieveres(6132),retrieveres(6133),retrieveres(6134),retrieveres(6135),retrieveres(6136)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9],transarray[9]},NULL,10),2,1,1);
	queueremoval(6124);
	queueremoval(6125);
	queueremoval(6129);
	queueremoval(6130);
	queueremoval(6131);
	queueremoval(6132);
	queueremoval(6133);
	queueremoval(6134);
	queueremoval(6135);
	queueremoval(6136);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x45575
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7074),retrieveres(6728),retrieveres(7075),retrieveres(7076),retrieveres(7077),retrieveres(6730),retrieveres(7078),retrieveres(7079),retrieveres(6731),retrieveres(6732)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67]},NULL,10),0,0,1);
	queueremoval(7074);
	queueremoval(7075);
	queueremoval(7076);
	queueremoval(7077);
	queueremoval(7078);
	queueremoval(7079);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x52876
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7070),retrieveres(7071),guccp,retrieveres(7060),retrieveres(7061),retrieveres(7062),retrieveres(7063),retrieveres(7064),retrieveres(7065),retrieveres(7066),retrieveres(7067)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x46121
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6324),retrieveres(6325),retrieveres(6326),retrieveres(6327),retrieveres(6328),retrieveres(6329),retrieveres(6330),retrieveres(6331),retrieveres(6332),retrieveres(6333),gxhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[8]},NULL,11),0,0,1);
	queueremoval(6326);
	queueremoval(6327);
	queueremoval(6328);
	queueremoval(6330);
	queueremoval(6331);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x53697
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4973),retrieveres(4974),gauhcp,retrieveres(4976),retrieveres(4977),retrieveres(4978),retrieveres(4979),retrieveres(4980),retrieveres(4981),retrieveres(4982),retrieveres(4983)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x52026
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(4938),ghupc,retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,11),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x53517
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(4938),guhcp,retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x74791
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9332),retrieveres(1404),retrieveres(9333),retrieveres(9334),retrieveres(9335),retrieveres(9336),retrieveres(9337),retrieveres(9338),retrieveres(9339)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[29],transarray[29],transarray[52],transarray[52],transarray[53],transarray[51],transarray[51]},NULL,9),4,1,1);
	queueremoval(9332);
	queueremoval(1404);
	queueremoval(9333);
	queueremoval(9334);
	queueremoval(9335);
	queueremoval(9336);
	queueremoval(9337);
	queueremoval(9338);
	queueremoval(9339);
	pushres(initializeanything((size_t []) {u,c,s,s,s,x},6),NULL,(size_t []) {u,c,s,s,s,x},NULL,6,1.0,0);
	//x73693
	leftlookupandpush(10282,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(8903),retrieveres(8904),retrieveres(8905),retrieveres(8906),retrieveres(8907),retrieveres(8908),retrieveres(1442),retrieveres(8909),retrieveres(8910)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[1],NULL,transarray[1],transarray[9],NULL,transarray[1],transarray[9]},NULL,10),2,1,1);
	queueremoval(8904);
	queueremoval(8905);
	queueremoval(8906);
	queueremoval(8907);
	queueremoval(8908);
	queueremoval(1442);
	queueremoval(8909);
	queueremoval(8910);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x197
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1503),retrieveres(1504),retrieveres(1505),retrieveres(1506),retrieveres(1507),retrieveres(1508),retrieveres(1509),retrieveres(1510),retrieveres(1511)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1507);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x198
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1512),retrieveres(1513),retrieveres(1514),retrieveres(1515),retrieveres(1516),retrieveres(1517),retrieveres(1518),retrieveres(1519),retrieveres(1520)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1516);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x289
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1521),retrieveres(1522),retrieveres(1523),retrieveres(1524),retrieveres(1525),retrieveres(1526),retrieveres(1527),retrieveres(1528),retrieveres(1529)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1524);
	queueremoval(1525);
	queueremoval(1526);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x290
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1530),retrieveres(1531),retrieveres(1532),retrieveres(1533),retrieveres(1534),retrieveres(1535),retrieveres(1536),retrieveres(1537),retrieveres(1538)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1534);
	queueremoval(1535);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x607
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1503),retrieveres(1504),retrieveres(1505),retrieveres(1506),retrieveres(1550),retrieveres(1508),retrieveres(1509),retrieveres(1510),retrieveres(1511)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1506);
	queueremoval(1550);
	queueremoval(1508);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x608
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1512),retrieveres(1513),retrieveres(1514),retrieveres(1515),retrieveres(1551),retrieveres(1517),retrieveres(1518),retrieveres(1519),retrieveres(1520)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1551);
	queueremoval(1517);
	queueremoval(1518);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x986
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1503),retrieveres(1504),retrieveres(1505),retrieveres(1556),retrieveres(1557),retrieveres(1544),retrieveres(1509),retrieveres(1510),retrieveres(1511)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1557);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x1010
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1512),retrieveres(1513),retrieveres(1514),retrieveres(1515),retrieveres(1559),retrieveres(1546),retrieveres(1547),retrieveres(1519),retrieveres(1520)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1559);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1200
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1521),retrieveres(1522),retrieveres(1523),retrieveres(1561),retrieveres(1562),retrieveres(1563),retrieveres(1527),retrieveres(1528),retrieveres(1529)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1521);
	queueremoval(1522);
	queueremoval(1523);
	queueremoval(1561);
	queueremoval(1562);
	queueremoval(1563);
	queueremoval(1527);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x1201
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1530),retrieveres(1531),retrieveres(1532),retrieveres(1533),retrieveres(1564),retrieveres(1565),retrieveres(1536),retrieveres(1537),retrieveres(1538)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1530);
	queueremoval(1531);
	queueremoval(1532);
	queueremoval(1533);
	queueremoval(1564);
	queueremoval(1565);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x3027
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1723),retrieveres(1724),retrieveres(1725),retrieveres(1726),retrieveres(1727),retrieveres(1728),retrieveres(1729),retrieveres(1730),retrieveres(1731)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1727);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x3043
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(1740),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1740);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x3060
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1748),retrieveres(1749),retrieveres(1750),retrieveres(1751),retrieveres(1752),retrieveres(1753),retrieveres(1754),retrieveres(1755),retrieveres(1756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1749);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3069
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1757),retrieveres(1758),retrieveres(1759),retrieveres(1760),retrieveres(1761),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1761);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3108
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1766),retrieveres(1767),retrieveres(1768),retrieveres(1769),retrieveres(1770),retrieveres(1771),retrieveres(1772),retrieveres(1773),retrieveres(1774)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1767);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3117
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1775),retrieveres(1776),retrieveres(1777),retrieveres(1778),retrieveres(1779),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1779);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x3175
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1788),retrieveres(1789),retrieveres(1664),retrieveres(1790),retrieveres(1791),retrieveres(1667),retrieveres(1792),retrieveres(1793),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1789);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3184
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1794),retrieveres(1795),retrieveres(1688),retrieveres(1796),retrieveres(1797),retrieveres(1691),retrieveres(1798),retrieveres(1799),retrieveres(1694)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1797);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3224
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1809),retrieveres(1810),retrieveres(1589),retrieveres(1811),retrieveres(1812),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1810);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3233
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1815),retrieveres(1816),retrieveres(1613),retrieveres(1817),retrieveres(1818),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1818);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3325
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1840),retrieveres(1841),retrieveres(1842),retrieveres(1843),retrieveres(1844),retrieveres(1845),retrieveres(1846),retrieveres(1755),retrieveres(1756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1844);
	queueremoval(1845);
	queueremoval(1846);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3357
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1858),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1862),retrieveres(1863),retrieveres(1864),retrieveres(1773),retrieveres(1774)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1862);
	queueremoval(1863);
	queueremoval(1864);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3463
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(1909),retrieveres(1910),retrieveres(1911),retrieveres(1729),retrieveres(1730),retrieveres(1731)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1909);
	queueremoval(1910);
	queueremoval(1911);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3464
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1912),retrieveres(1913),retrieveres(1914),retrieveres(1915),retrieveres(1916),retrieveres(1917),retrieveres(1918),retrieveres(1764),retrieveres(1765)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1916);
	queueremoval(1917);
	queueremoval(1918);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3582
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1930),retrieveres(1931),retrieveres(1932),retrieveres(1933),retrieveres(1934),retrieveres(1935),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1933);
	queueremoval(1934);
	queueremoval(1935);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3583
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939),retrieveres(1940),retrieveres(1941),retrieveres(1942),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1940);
	queueremoval(1941);
	queueremoval(1942);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x3952
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2094),retrieveres(2095),retrieveres(2096),retrieveres(2097),retrieveres(2098),retrieveres(2099),retrieveres(2050),retrieveres(2051),retrieveres(2052)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2097);
	queueremoval(2098);
	queueremoval(2099);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x3953
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2100),retrieveres(2101),retrieveres(2102),retrieveres(2103),retrieveres(2104),retrieveres(2105),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2104);
	queueremoval(2105);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x4060
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2121),retrieveres(2122),retrieveres(2123),retrieveres(2124),retrieveres(2125),retrieveres(2126),retrieveres(1987),retrieveres(1988),retrieveres(1989)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2124);
	queueremoval(2125);
	queueremoval(2126);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x4061
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2131),retrieveres(2132),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2131);
	queueremoval(2132);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x5801
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1809),retrieveres(2329),retrieveres(1589),retrieveres(1811),retrieveres(1812),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1809);
	queueremoval(2329);
	queueremoval(1811);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x9073
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2121),retrieveres(2122),retrieveres(2123),retrieveres(2643),retrieveres(2644),retrieveres(2645),retrieveres(1987),retrieveres(1988),retrieveres(1989)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2121);
	queueremoval(2122);
	queueremoval(2123);
	queueremoval(2643);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x10662
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1788),retrieveres(2811),retrieveres(1664),retrieveres(1790),retrieveres(1791),retrieveres(1667),retrieveres(1792),retrieveres(1793),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1788);
	queueremoval(2811);
	queueremoval(1790);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x15880
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1906),retrieveres(1907),retrieveres(1908),retrieveres(3324),retrieveres(2432),retrieveres(1728),retrieveres(1729),retrieveres(1730),retrieveres(1731)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1906);
	queueremoval(1907);
	queueremoval(1908);
	queueremoval(3324);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x16236
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2094),retrieveres(2095),retrieveres(2096),retrieveres(3387),retrieveres(3388),retrieveres(3389),retrieveres(2050),retrieveres(2051),retrieveres(2052)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2094);
	queueremoval(2095);
	queueremoval(2096);
	queueremoval(3387);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x34906
	pushlhs(arraytranspose(t3_20,transarray[75],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4012),retrieveres(4013),retrieveres(4014),retrieveres(4015),retrieveres(4016),retrieveres(4017),retrieveres(4228),retrieveres(4229),retrieveres(4020)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4228);
	queueremoval(4229);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x35185
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4508),retrieveres(4509),retrieveres(4510),retrieveres(4511),retrieveres(4512),retrieveres(4513),retrieveres(4514),retrieveres(4515),retrieveres(4516)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4514);
	queueremoval(4515);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x35835
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4984),retrieveres(4985),retrieveres(4986),retrieveres(4987),retrieveres(4988),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4988);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x35851
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4989),retrieveres(4990),retrieveres(4991),retrieveres(4992),retrieveres(4993),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4993);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x35872
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4994),retrieveres(4995),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4995);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x35881
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4996),retrieveres(4997),retrieveres(4998),retrieveres(4999),retrieveres(5000),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5000);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x35921
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5010),retrieveres(5011),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5011);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x35930
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5012),retrieveres(5013),retrieveres(5014),retrieveres(5015),retrieveres(5016),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5016);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x35986
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(5026),retrieveres(5027),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5027);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x35995
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(5028),retrieveres(5029),retrieveres(4712),retrieveres(5030),retrieveres(5031),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5031);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x36035
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(5036),retrieveres(5037),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5037);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x36044
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(5038),retrieveres(5039),retrieveres(4103),retrieveres(5040),retrieveres(5041),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5041);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x36512
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5266),retrieveres(5267),retrieveres(5268),retrieveres(5269),retrieveres(5270),retrieveres(5271),retrieveres(5272),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5270);
	queueremoval(5271);
	queueremoval(5272);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x36598
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5281),retrieveres(5282),retrieveres(5283),retrieveres(5284),retrieveres(5285),retrieveres(5286),retrieveres(5287),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5285);
	queueremoval(5286);
	queueremoval(5287);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x37384
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5771),retrieveres(5772),retrieveres(5773),retrieveres(5774),retrieveres(5775),retrieveres(5776),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5774);
	queueremoval(5775);
	queueremoval(5776);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x37385
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5777),retrieveres(5778),retrieveres(5779),retrieveres(5780),retrieveres(5781),retrieveres(5782),retrieveres(5783),retrieveres(4630),retrieveres(4631)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5781);
	queueremoval(5782);
	queueremoval(5783);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x37386
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(5784),retrieveres(5785),retrieveres(4712),retrieveres(5786),retrieveres(5787),retrieveres(4715),retrieveres(5788),retrieveres(5789),retrieveres(4718)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5788);
	queueremoval(5789);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x37509
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5798),retrieveres(5799),retrieveres(5800),retrieveres(5801),retrieveres(5802),retrieveres(5803),retrieveres(5804),retrieveres(5805),retrieveres(5806),gahchc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[73]},NULL,10),0,0,1);
	queueremoval(5798);
	queueremoval(5799);
	queueremoval(5800);
	queueremoval(5801);
	queueremoval(5802);
	queueremoval(5803);
	queueremoval(5804);
	queueremoval(5805);
	queueremoval(5806);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x37561
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5807),retrieveres(5808),retrieveres(5809),retrieveres(5810),retrieveres(5811),retrieveres(5812),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5810);
	queueremoval(5811);
	queueremoval(5812);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x37562
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5813),retrieveres(5814),retrieveres(5815),retrieveres(5816),retrieveres(5817),retrieveres(5818),retrieveres(5819),retrieveres(4325),retrieveres(4326)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5817);
	queueremoval(5818);
	queueremoval(5819);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x37563
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(4104),retrieveres(4105),retrieveres(4106),retrieveres(5820),retrieveres(5821),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5820);
	queueremoval(5821);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x38094
	pushlhs(arraytranspose(t3_7,transarray[76],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6279),retrieveres(6280),retrieveres(6281),retrieveres(6282),retrieveres(6283),retrieveres(6284),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6279);
	queueremoval(6280);
	queueremoval(6281);
	queueremoval(6282);
	queueremoval(6283);
	queueremoval(6284);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x38658
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6505),retrieveres(6506),retrieveres(6507),retrieveres(6508),retrieveres(6509),retrieveres(6510),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6508);
	queueremoval(6509);
	queueremoval(6510);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38659
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6511),retrieveres(6512),retrieveres(6513),retrieveres(6514),retrieveres(6515),retrieveres(6516),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6515);
	queueremoval(6516);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38857
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6540),retrieveres(6541),retrieveres(6537),retrieveres(6542),retrieveres(6543),retrieveres(6544),retrieveres(6545),retrieveres(6546),retrieveres(6547),gaxhhc},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[73]},NULL,10),0,0,1);
	queueremoval(6540);
	queueremoval(6541);
	queueremoval(6542);
	queueremoval(6543);
	queueremoval(6544);
	queueremoval(6545);
	queueremoval(6546);
	queueremoval(6547);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x38950
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6563),retrieveres(6564),retrieveres(6565),retrieveres(6566),retrieveres(6567),retrieveres(6568),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6566);
	queueremoval(6567);
	queueremoval(6568);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38951
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6569),retrieveres(6570),retrieveres(6571),retrieveres(6572),retrieveres(6573),retrieveres(6574),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6573);
	queueremoval(6574);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x44945
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gahucp,retrieveres(6920),retrieveres(4976),retrieveres(4977),retrieveres(4978),retrieveres(4979),retrieveres(4980),retrieveres(4981),retrieveres(4982),retrieveres(4983)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,10),0,0,1);
	queueremoval(6920);
	queueremoval(4976);
	queueremoval(4977);
	queueremoval(4978);
	queueremoval(4979);
	queueremoval(4980);
	queueremoval(4981);
	queueremoval(4982);
	queueremoval(4983);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45532
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guccp,retrieveres(7059),retrieveres(7060),retrieveres(7061),retrieveres(7062),retrieveres(7063),retrieveres(7064),retrieveres(7065),retrieveres(7066),retrieveres(7067)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,10),2,1,1);
	queueremoval(7059);
	queueremoval(7060);
	queueremoval(7062);
	queueremoval(7065);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x52515
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1437),retrieveres(7532),retrieveres(7533),retrieveres(7534),retrieveres(7535),retrieveres(7536),retrieveres(7537),retrieveres(7538),retrieveres(7539)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[22],transarray[31],transarray[31],transarray[46],transarray[12],transarray[30],transarray[74],transarray[31]},NULL,9),4,1,1);
	queueremoval(7535);
	queueremoval(7537);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x53012
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7646),retrieveres(7647),retrieveres(5795),retrieveres(7648),retrieveres(7649),retrieveres(7650),retrieveres(7651),retrieveres(7652),retrieveres(7653),gaxchc},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[73]},NULL,10),0,0,1);
	queueremoval(7646);
	queueremoval(7647);
	queueremoval(7648);
	queueremoval(7649);
	queueremoval(7650);
	queueremoval(7651);
	queueremoval(7652);
	queueremoval(7653);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x53262
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6242),retrieveres(6243),ghuhw,retrieveres(7680),retrieveres(7681),retrieveres(7682),retrieveres(7683),retrieveres(7684),retrieveres(7685),retrieveres(7686)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),2,1,1);
	queueremoval(7680);
	queueremoval(7681);
	queueremoval(7682);
	queueremoval(7683);
	queueremoval(7684);
	queueremoval(7686);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x64468
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8523),retrieveres(8524),retrieveres(8525),retrieveres(8526),retrieveres(8527),retrieveres(8528),retrieveres(8529),retrieveres(8530),retrieveres(8531)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[58],NULL,transarray[58],transarray[59],transarray[60],transarray[21],transarray[22],transarray[22]},NULL,9),4,1,1);
	queueremoval(8523);
	queueremoval(8524);
	queueremoval(8525);
	queueremoval(8526);
	queueremoval(8527);
	queueremoval(8528);
	queueremoval(8529);
	queueremoval(8530);
	queueremoval(8531);
	pushres(initializeanything((size_t []) {s,c,c,s,s,s},6),NULL,(size_t []) {s,c,c,s,s,s},NULL,6,1.0,0);
	//x73938
	leftlookupandpush(10268,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9087),retrieveres(9088),gxuhp,retrieveres(9089),retrieveres(9090),retrieveres(9091),retrieveres(9092),retrieveres(9093),retrieveres(9094),retrieveres(9095)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	queueremoval(9090);
	queueremoval(9091);
	queueremoval(9092);
	queueremoval(9093);
	queueremoval(9095);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,1.0,0);
	//x76342
	leftlookupandpush(10272,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9639),retrieveres(9640),ghuhw,retrieveres(9700),retrieveres(9701),retrieveres(9702),retrieveres(9703),retrieveres(9704),retrieveres(9705),retrieveres(9706)},(double []) {-1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),2,1,1);
	queueremoval(9700);
	queueremoval(9701);
	queueremoval(9702);
	queueremoval(9703);
	queueremoval(9704);
	queueremoval(9706);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x80
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1463),retrieveres(1464),retrieveres(1465),retrieveres(1466),retrieveres(1467),retrieveres(1468),retrieveres(1469),retrieveres(1470),retrieveres(1471)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x1001
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1463),retrieveres(1464),retrieveres(1465),retrieveres(1466),retrieveres(1541),retrieveres(1542),retrieveres(1558),retrieveres(1470),retrieveres(1471)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1464);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x562
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1463),retrieveres(1549),retrieveres(1465),retrieveres(1466),retrieveres(1467),retrieveres(1468),retrieveres(1469),retrieveres(1470),retrieveres(1471)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1467);
	queueremoval(1468);
	queueremoval(1469);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x123
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1472),retrieveres(1473),retrieveres(1474),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1478),retrieveres(1479),retrieveres(1480)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1049
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1472),retrieveres(1473),retrieveres(1474),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1560),retrieveres(1553),retrieveres(1480)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1473);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x518
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1472),retrieveres(1548),retrieveres(1474),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1478),retrieveres(1479),retrieveres(1480)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1478);
	queueremoval(1479);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x132
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1481),retrieveres(1482),retrieveres(1483),retrieveres(1484),retrieveres(1485),retrieveres(1486),retrieveres(1487),retrieveres(1488),retrieveres(1489)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1058
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1481),retrieveres(1482),retrieveres(1483),retrieveres(1484),retrieveres(1485),retrieveres(1486),retrieveres(1554),retrieveres(1555),retrieveres(1489)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1485);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x609
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1481),retrieveres(1482),retrieveres(1483),retrieveres(1484),retrieveres(1552),retrieveres(1486),retrieveres(1487),retrieveres(1488),retrieveres(1489)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1487);
	queueremoval(1488);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x1478
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1472),retrieveres(1548),retrieveres(1474),retrieveres(1475),retrieveres(1476),retrieveres(1477),retrieveres(1560),retrieveres(1553),retrieveres(1480)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1472);
	queueremoval(1548);
	queueremoval(1474);
	queueremoval(1475);
	queueremoval(1476);
	queueremoval(1560);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1527
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1463),retrieveres(1549),retrieveres(1465),retrieveres(1466),retrieveres(1541),retrieveres(1542),retrieveres(1558),retrieveres(1470),retrieveres(1471)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1463);
	queueremoval(1549);
	queueremoval(1465);
	queueremoval(1466);
	queueremoval(1558);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x1487
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1481),retrieveres(1482),retrieveres(1483),retrieveres(1484),retrieveres(1552),retrieveres(1486),retrieveres(1554),retrieveres(1555),retrieveres(1489)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1481);
	queueremoval(1482);
	queueremoval(1484);
	queueremoval(1552);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x1573
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1503),retrieveres(1504),retrieveres(1505),retrieveres(1556),retrieveres(1543),retrieveres(1544),retrieveres(1509),retrieveres(1510),retrieveres(1511)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1503);
	queueremoval(1504);
	queueremoval(1505);
	queueremoval(1556);
	queueremoval(1509);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x2903
	leftlookupandpush(8832,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6249
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1617),retrieveres(1618),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1617);
	queueremoval(1618);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x2976
	leftlookupandpush(10379,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1686),retrieveres(1687),retrieveres(1688),retrieveres(1689),retrieveres(1690),retrieveres(1691),retrieveres(1692),retrieveres(1693),retrieveres(1694)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6117
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1686),retrieveres(1687),retrieveres(1688),retrieveres(1689),retrieveres(1690),retrieveres(1691),retrieveres(1692),retrieveres(1693),retrieveres(1694)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1692);
	queueremoval(1693);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x10671
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1794),retrieveres(1795),retrieveres(1688),retrieveres(1796),retrieveres(2812),retrieveres(1691),retrieveres(1798),retrieveres(1799),retrieveres(1694)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1794);
	queueremoval(1795);
	queueremoval(1796);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x5810
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1815),retrieveres(1816),retrieveres(1613),retrieveres(1817),retrieveres(2330),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1815);
	queueremoval(1816);
	queueremoval(1817);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x15796
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1840),retrieveres(1841),retrieveres(1842),retrieveres(1843),retrieveres(1752),retrieveres(1753),retrieveres(1754),retrieveres(1755),retrieveres(1756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1840);
	queueremoval(1841);
	queueremoval(1842);
	queueremoval(1843);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x15881
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1912),retrieveres(1913),retrieveres(1914),retrieveres(1915),retrieveres(2221),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1912);
	queueremoval(1913);
	queueremoval(1914);
	queueremoval(1915);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x16237
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2100),retrieveres(2101),retrieveres(2102),retrieveres(2103),retrieveres(3390),retrieveres(3391),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2100);
	queueremoval(2101);
	queueremoval(2102);
	queueremoval(2103);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x3954
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2106),retrieveres(2107),retrieveres(1802),retrieveres(2108),retrieveres(2109),retrieveres(1805),retrieveres(1806),retrieveres(1807),retrieveres(1808)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x16238
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2106),retrieveres(2107),retrieveres(1802),retrieveres(2108),retrieveres(2109),retrieveres(1805),retrieveres(1806),retrieveres(1807),retrieveres(1808)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2106);
	queueremoval(2107);
	queueremoval(2108);
	queueremoval(2109);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x9074
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2127),retrieveres(2128),retrieveres(2129),retrieveres(2130),retrieveres(2646),retrieveres(2647),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2127);
	queueremoval(2128);
	queueremoval(2129);
	queueremoval(2130);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x5590
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(2270),retrieveres(2271),retrieveres(2272),retrieveres(2273),retrieveres(2274),retrieveres(2275),retrieveres(2276),retrieveres(2277),retrieveres(2278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[9],transarray[1]},NULL,10),2,1,1);
	queueremoval(2270);
	queueremoval(2271);
	queueremoval(2272);
	queueremoval(2273);
	queueremoval(2274);
	queueremoval(2275);
	queueremoval(2276);
	queueremoval(2277);
	queueremoval(2278);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8710
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1930),retrieveres(1931),retrieveres(1932),retrieveres(2562),retrieveres(2361),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x25224
	leftlookupandpush(10381,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1930),retrieveres(1931),retrieveres(1932),retrieveres(2562),retrieveres(2361),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1930);
	queueremoval(1931);
	queueremoval(1932);
	queueremoval(2562);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x10783
	leftlookupandpush(10259,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1748),retrieveres(2829),retrieveres(1750),retrieveres(1751),retrieveres(1752),retrieveres(1753),retrieveres(1754),retrieveres(1755),retrieveres(1756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x12996
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1748),retrieveres(2829),retrieveres(1750),retrieveres(1751),retrieveres(1752),retrieveres(1753),retrieveres(1754),retrieveres(1755),retrieveres(1756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1748);
	queueremoval(2829);
	queueremoval(1750);
	queueremoval(1751);
	queueremoval(1754);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x62199
	pushlhs(t3_28,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4508),retrieveres(4509),retrieveres(4510),retrieveres(4511),retrieveres(4512),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4508);
	queueremoval(4509);
	queueremoval(4511);
	queueremoval(4512);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x35454
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4762),retrieveres(4763),retrieveres(4764),retrieveres(4765),retrieveres(4766),retrieveres(4767),retrieveres(4768),retrieveres(4769),retrieveres(4770)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,transarray[2]},NULL,10),2,1,1);
	queueremoval(4768);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x75269
	leftlookupandpush(10352,t3_7,transarray[76],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4984),retrieveres(4985),retrieveres(4986),retrieveres(4987),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4984);
	queueremoval(4985);
	queueremoval(4986);
	queueremoval(4987);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x74547
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4994),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4994);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x75271
	pushlhs(arraytranspose(t3_5,transarray[76],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4996),retrieveres(4997),retrieveres(4998),retrieveres(4999),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4996);
	queueremoval(4997);
	queueremoval(4998);
	queueremoval(4999);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x35898
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5001),retrieveres(5002),retrieveres(5003),retrieveres(5004),retrieveres(5005),retrieveres(5006),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x76395
	leftlookupandpush(10400,t3_5,transarray[76],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5001),retrieveres(5002),retrieveres(5003),retrieveres(5004),retrieveres(5005),retrieveres(5006),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5001);
	queueremoval(5002);
	queueremoval(5003);
	queueremoval(5004);
	queueremoval(5005);
	queueremoval(5006);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x74639
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(5026),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5026);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x74648
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(5028),retrieveres(5029),retrieveres(4712),retrieveres(5030),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5028);
	queueremoval(5029);
	queueremoval(5030);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x36012
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5032),retrieveres(5033),retrieveres(4750),retrieveres(5034),retrieveres(5035),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x74665
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5032),retrieveres(5033),retrieveres(4750),retrieveres(5034),retrieveres(5035),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5032);
	queueremoval(5033);
	queueremoval(5034);
	queueremoval(5035);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52199
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(5036),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5036);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52205
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(5038),retrieveres(5039),retrieveres(4103),retrieveres(5040),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5038);
	queueremoval(5039);
	queueremoval(5040);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x36061
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5042),retrieveres(5043),retrieveres(4404),retrieveres(5044),retrieveres(5045),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x52219
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(5042),retrieveres(5043),retrieveres(4404),retrieveres(5044),retrieveres(5045),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5042);
	queueremoval(5043);
	queueremoval(5044);
	queueremoval(5045);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x63378
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5266),retrieveres(5267),retrieveres(5268),retrieveres(5269),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5266);
	queueremoval(5267);
	queueremoval(5268);
	queueremoval(5269);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x36630
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5281),retrieveres(5282),retrieveres(5283),retrieveres(5284),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5281);
	queueremoval(5282);
	queueremoval(5283);
	queueremoval(5284);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x64047
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5771),retrieveres(5772),retrieveres(5773),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5771);
	queueremoval(5772);
	queueremoval(5773);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x64048
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5777),retrieveres(5778),retrieveres(5779),retrieveres(5780),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5777);
	queueremoval(5778);
	queueremoval(5779);
	queueremoval(5780);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x62223
	pushlhs(t3_24,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(5784),retrieveres(5785),retrieveres(4712),retrieveres(5786),retrieveres(5787),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(5784);
	queueremoval(5785);
	queueremoval(5786);
	queueremoval(5787);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x37651
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(5807),retrieveres(5808),retrieveres(5809),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {-1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5807);
	queueremoval(5808);
	queueremoval(5809);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x37652
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5813),retrieveres(5814),retrieveres(5815),retrieveres(5816),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5813);
	queueremoval(5814);
	queueremoval(5815);
	queueremoval(5816);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x65031
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6505),retrieveres(6506),retrieveres(6507),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6505);
	queueremoval(6506);
	queueremoval(6507);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x65032
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6511),retrieveres(6512),retrieveres(6513),retrieveres(6514),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6511);
	queueremoval(6512);
	queueremoval(6513);
	queueremoval(6514);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x38660
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(6517),retrieveres(6518),retrieveres(4750),retrieveres(6519),retrieveres(6520),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x65033
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(6517),retrieveres(6518),retrieveres(4750),retrieveres(6519),retrieveres(6520),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6517);
	queueremoval(6518);
	queueremoval(6519);
	queueremoval(6520);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46477
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6563),retrieveres(6564),retrieveres(6565),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6563);
	queueremoval(6564);
	queueremoval(6565);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46478
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6569),retrieveres(6570),retrieveres(6571),retrieveres(6572),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6569);
	queueremoval(6570);
	queueremoval(6571);
	queueremoval(6572);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x38952
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(6575),retrieveres(6576),retrieveres(4404),retrieveres(6577),retrieveres(6578),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x46479
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(6575),retrieveres(6576),retrieveres(4404),retrieveres(6577),retrieveres(6578),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6575);
	queueremoval(6576);
	queueremoval(6577);
	queueremoval(6578);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x44880
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghupc,retrieveres(6911),retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64],transarray[64]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46109
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guhcp,retrieveres(6911),retrieveres(4940),retrieveres(4941),retrieveres(4942),retrieveres(4943),retrieveres(4944),retrieveres(4945),retrieveres(4946),retrieveres(4947)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,10),2,1,1);
	queueremoval(6911);
	queueremoval(4940);
	queueremoval(4941);
	queueremoval(4942);
	queueremoval(4943);
	queueremoval(4944);
	queueremoval(4945);
	queueremoval(4946);
	queueremoval(4947);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x149
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1490),retrieveres(1491),retrieveres(1492),retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496),retrieveres(1497),retrieveres(1498)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x722
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1490),retrieveres(1491),retrieveres(1492),retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496),retrieveres(1497),retrieveres(1498)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x1690
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1490),retrieveres(1491),retrieveres(1492),retrieveres(1493),retrieveres(1494),retrieveres(1495),retrieveres(1496),retrieveres(1497),retrieveres(1498)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1490);
	queueremoval(1491);
	queueremoval(1493);
	queueremoval(1494);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x2888
	leftlookupandpush(8831,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1593),retrieveres(1594),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5593
	leftlookupandpush(10236,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1593),retrieveres(1594),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x20251
	leftlookupandpush(10237,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1593),retrieveres(1594),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1593);
	queueremoval(1594);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x3201
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1800),retrieveres(1801),retrieveres(1802),retrieveres(1803),retrieveres(1804),retrieveres(1805),retrieveres(1806),retrieveres(1807),retrieveres(1808)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x11325
	leftlookupandpush(9981,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1800),retrieveres(1801),retrieveres(1802),retrieveres(1803),retrieveres(1804),retrieveres(1805),retrieveres(1806),retrieveres(1807),retrieveres(1808)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13114
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1800),retrieveres(1801),retrieveres(1802),retrieveres(1803),retrieveres(1804),retrieveres(1805),retrieveres(1806),retrieveres(1807),retrieveres(1808)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1800);
	queueremoval(1801);
	queueremoval(1802);
	queueremoval(1803);
	queueremoval(1804);
	queueremoval(1805);
	queueremoval(1806);
	queueremoval(1807);
	queueremoval(1808);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x8460
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1858),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1770),retrieveres(1771),retrieveres(1772),retrieveres(1773),retrieveres(1774)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x25256
	leftlookupandpush(10431,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1858),retrieveres(1859),retrieveres(1860),retrieveres(1861),retrieveres(1770),retrieveres(1771),retrieveres(1772),retrieveres(1773),retrieveres(1774)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1858);
	queueremoval(1859);
	queueremoval(1860);
	queueremoval(1861);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x8711
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939),retrieveres(2220),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x25272
	leftlookupandpush(10393,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1936),retrieveres(1937),retrieveres(1938),retrieveres(1939),retrieveres(2220),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1936);
	queueremoval(1937);
	queueremoval(1938);
	queueremoval(1939);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x4062
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2133),retrieveres(2134),retrieveres(1823),retrieveres(2135),retrieveres(2136),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x9075
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2133),retrieveres(2134),retrieveres(1823),retrieveres(2135),retrieveres(2136),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x25369
	leftlookupandpush(9868,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(2133),retrieveres(2134),retrieveres(1823),retrieveres(2135),retrieveres(2136),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(2133);
	queueremoval(2134);
	queueremoval(2135);
	queueremoval(2136);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x52555
	leftlookupandpush(10432,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7570),retrieveres(6734),retrieveres(5468),retrieveres(5469),retrieveres(7571),retrieveres(7572),retrieveres(6735),retrieveres(7573),retrieveres(6736),gaxchc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x63565
	leftlookupandpush(10234,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7570),retrieveres(6734),retrieveres(5468),retrieveres(5469),retrieveres(7571),retrieveres(7572),retrieveres(6735),retrieveres(7573),retrieveres(6736),gaxchc},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,c},6),NULL,(size_t []) {c,s,s,c,s,c},NULL,6,1.0,0);
	//x75207
	leftlookupandpush(10254,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7570),retrieveres(6734),retrieveres(5468),retrieveres(5469),retrieveres(7571),retrieveres(7572),retrieveres(6735),retrieveres(7573),retrieveres(6736),gaxchc},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,10),2,1,1);
	queueremoval(7570);
	queueremoval(7571);
	queueremoval(7572);
	queueremoval(7573);
	pushres(initializeanything((size_t []) {s,u,s,c,s,c},6),NULL,(size_t []) {s,u,s,c,s,c},NULL,6,1.0,0);
	//x1574
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1512),retrieveres(1513),retrieveres(1514),retrieveres(1515),retrieveres(1545),retrieveres(1546),retrieveres(1547),retrieveres(1519),retrieveres(1520)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1512);
	queueremoval(1513);
	queueremoval(1514);
	queueremoval(1515);
	pushres(initializeanything((size_t []) {c,c},2),NULL,(size_t []) {c,c},NULL,2,1.0,0);
	//x5868
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1766),retrieveres(2332),retrieveres(1768),retrieveres(1769),retrieveres(1770),retrieveres(1771),retrieveres(1772),retrieveres(1773),retrieveres(1774)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8381
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1766),retrieveres(2332),retrieveres(1768),retrieveres(1769),retrieveres(1770),retrieveres(1771),retrieveres(1772),retrieveres(1773),retrieveres(1774)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x13042
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1766),retrieveres(2332),retrieveres(1768),retrieveres(1769),retrieveres(1770),retrieveres(1771),retrieveres(1772),retrieveres(1773),retrieveres(1774)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x18147
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(1766),retrieveres(2332),retrieveres(1768),retrieveres(1769),retrieveres(1770),retrieveres(1771),retrieveres(1772),retrieveres(1773),retrieveres(1774)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1766);
	queueremoval(2332);
	queueremoval(1768);
	queueremoval(1769);
	queueremoval(1772);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x52677
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4781),retrieveres(4782),guchp,retrieveres(5610),retrieveres(5611),retrieveres(5612),retrieveres(5613),retrieveres(5614),retrieveres(5616),retrieveres(5618)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,10),2,1,1);
	queueremoval(5610);
	queueremoval(5612);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x51581
	leftlookupandpush(10446,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3987),retrieveres(3988),gxuhp,retrieveres(7292),retrieveres(7293),retrieveres(7294),retrieveres(7295),retrieveres(7296),retrieveres(7297),retrieveres(7298)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[13],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x51625
	leftlookupandpush(10255,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3987),retrieveres(3988),gxuhp,retrieveres(7292),retrieveres(7293),retrieveres(7294),retrieveres(7295),retrieveres(7296),retrieveres(7297),retrieveres(7298)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s,u,s},6),permarray[13],(size_t []) {c,u,s,s,u,s},NULL,6,1.0,0);
	//x73701
	leftlookupandpush(10444,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3987),retrieveres(3988),gxuhp,retrieveres(7292),retrieveres(7293),retrieveres(7294),retrieveres(7295),retrieveres(7296),retrieveres(7297),retrieveres(7298)},(double []) {1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x73776
	leftlookupandpush(10230,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3987),retrieveres(3988),gxuhp,retrieveres(7292),retrieveres(7293),retrieveres(7294),retrieveres(7295),retrieveres(7296),retrieveres(7297),retrieveres(7298)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,10),0,0,1);
	queueremoval(7292);
	queueremoval(7293);
	queueremoval(7294);
	queueremoval(7295);
	queueremoval(7296);
	queueremoval(7298);
	pushres(initializeanything((size_t []) {c,s,u,s,u,s},6),NULL,(size_t []) {c,s,u,s,u,s},NULL,6,1.0,0);
	//x15434
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1686),retrieveres(1687),retrieveres(1688),retrieveres(1689),retrieveres(1690),retrieveres(1691),retrieveres(1798),retrieveres(1799),retrieveres(1694)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17909
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1686),retrieveres(1687),retrieveres(1688),retrieveres(1689),retrieveres(1690),retrieveres(1691),retrieveres(1798),retrieveres(1799),retrieveres(1694)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x22866
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1686),retrieveres(1687),retrieveres(1688),retrieveres(1689),retrieveres(1690),retrieveres(1691),retrieveres(1798),retrieveres(1799),retrieveres(1694)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1686);
	queueremoval(1687);
	queueremoval(1689);
	queueremoval(1690);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x10932
	leftlookupandpush(10271,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1723),retrieveres(1724),retrieveres(1725),retrieveres(1726),retrieveres(2432),retrieveres(1728),retrieveres(1729),retrieveres(1730),retrieveres(1731)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x13349
	leftlookupandpush(10365,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1723),retrieveres(1724),retrieveres(1725),retrieveres(1726),retrieveres(2432),retrieveres(1728),retrieveres(1729),retrieveres(1730),retrieveres(1731)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x20694
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1723),retrieveres(1724),retrieveres(1725),retrieveres(1726),retrieveres(2432),retrieveres(1728),retrieveres(1729),retrieveres(1730),retrieveres(1731)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x23258
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1723),retrieveres(1724),retrieveres(1725),retrieveres(1726),retrieveres(2432),retrieveres(1728),retrieveres(1729),retrieveres(1730),retrieveres(1731)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1723);
	queueremoval(1724);
	queueremoval(1725);
	queueremoval(1726);
	queueremoval(1729);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x10934
	leftlookupandpush(10394,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1757),retrieveres(1758),retrieveres(1759),retrieveres(1760),retrieveres(2221),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x13351
	leftlookupandpush(9985,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1757),retrieveres(1758),retrieveres(1759),retrieveres(1760),retrieveres(2221),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x20696
	leftlookupandpush(10295,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1757),retrieveres(1758),retrieveres(1759),retrieveres(1760),retrieveres(2221),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x23260
	pushlhs(arraytranspose(t2_40,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1757),retrieveres(1758),retrieveres(1759),retrieveres(1760),retrieveres(2221),retrieveres(1762),retrieveres(1763),retrieveres(1764),retrieveres(1765)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1757);
	queueremoval(1758);
	queueremoval(1759);
	queueremoval(1760);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x15423
	leftlookupandpush(10445,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1792),retrieveres(1793),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17897
	leftlookupandpush(10454,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1792),retrieveres(1793),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x22854
	leftlookupandpush(10231,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1792),retrieveres(1793),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1792);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x3250
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x6451
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8862
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13163
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x18656
	pushlhs(t2_36,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(1821),retrieveres(1822),retrieveres(1823),retrieveres(1824),retrieveres(1825),retrieveres(1826),retrieveres(1827),retrieveres(1828),retrieveres(1829)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1821);
	queueremoval(1822);
	queueremoval(1824);
	queueremoval(1825);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x44854
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxpcp,retrieveres(4479),retrieveres(4480),retrieveres(4481),retrieveres(4482),retrieveres(4483),retrieveres(4484),retrieveres(4485),retrieveres(4486),retrieveres(4487)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,10),0,0,1);
	queueremoval(4480);
	queueremoval(4481);
	queueremoval(4482);
	queueremoval(4484);
	queueremoval(4486);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x36173
	pushlhs(t3_0,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5010),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x45135
	leftlookupandpush(7180,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5010),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,-1.0,0);
	//x52104
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5010),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x63080
	pushlhs(t3_24,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(5010),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5010);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,-1.0,0);
	//x37960
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6033),retrieveres(6034),retrieveres(6035),retrieveres(6036),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x38038
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6033),retrieveres(6034),retrieveres(6035),retrieveres(6036),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x45924
	leftlookupandpush(7179,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6033),retrieveres(6034),retrieveres(6035),retrieveres(6036),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x64502
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6033),retrieveres(6034),retrieveres(6035),retrieveres(6036),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,1.0,0);
	//x76274
	pushlhs(t3_6,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6033),retrieveres(6034),retrieveres(6035),retrieveres(6036),retrieveres(6037),retrieveres(6038),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6033);
	queueremoval(6034);
	queueremoval(6035);
	queueremoval(6036);
	queueremoval(6037);
	queueremoval(6038);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x38062
	leftlookupandpush(10455,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6196),retrieveres(6197),retrieveres(6062),retrieveres(6063),retrieveres(6198),retrieveres(6199),retrieveres(6200),retrieveres(6201),retrieveres(6202),gaxhhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x64512
	leftlookupandpush(10468,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6196),retrieveres(6197),retrieveres(6062),retrieveres(6063),retrieveres(6198),retrieveres(6199),retrieveres(6200),retrieveres(6201),retrieveres(6202),gaxhhc},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x64567
	leftlookupandpush(10456,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6196),retrieveres(6197),retrieveres(6062),retrieveres(6063),retrieveres(6198),retrieveres(6199),retrieveres(6200),retrieveres(6201),retrieveres(6202),gaxhhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c,s,s},6),NULL,(size_t []) {c,s,u,c,s,s},NULL,6,1.0,0);
	//x76293
	leftlookupandpush(10453,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6196),retrieveres(6197),retrieveres(6062),retrieveres(6063),retrieveres(6198),retrieveres(6199),retrieveres(6200),retrieveres(6201),retrieveres(6202),gaxhhc},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x76360
	leftlookupandpush(10433,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6196),retrieveres(6197),retrieveres(6062),retrieveres(6063),retrieveres(6198),retrieveres(6199),retrieveres(6200),retrieveres(6201),retrieveres(6202),gaxhhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,10),2,1,1);
	queueremoval(6196);
	queueremoval(6198);
	queueremoval(6199);
	queueremoval(6201);
	pushres(initializeanything((size_t []) {s,u,u,c,s,s},6),NULL,(size_t []) {s,u,u,c,s,s},NULL,6,1.0,0);
	//x3819
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1981),retrieveres(1982),retrieveres(1983),retrieveres(1984),retrieveres(1985),retrieveres(1986),retrieveres(1987),retrieveres(1988),retrieveres(1989)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8856
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1981),retrieveres(1982),retrieveres(1983),retrieveres(1984),retrieveres(1985),retrieveres(1986),retrieveres(1987),retrieveres(1988),retrieveres(1989)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x11287
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1981),retrieveres(1982),retrieveres(1983),retrieveres(1984),retrieveres(1985),retrieveres(1986),retrieveres(1987),retrieveres(1988),retrieveres(1989)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x16143
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1981),retrieveres(1982),retrieveres(1983),retrieveres(1984),retrieveres(1985),retrieveres(1986),retrieveres(1987),retrieveres(1988),retrieveres(1989)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x21079
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1981),retrieveres(1982),retrieveres(1983),retrieveres(1984),retrieveres(1985),retrieveres(1986),retrieveres(1987),retrieveres(1988),retrieveres(1989)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x23611
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(1981),retrieveres(1982),retrieveres(1983),retrieveres(1984),retrieveres(1985),retrieveres(1986),retrieveres(1987),retrieveres(1988),retrieveres(1989)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1981);
	queueremoval(1982);
	queueremoval(1983);
	queueremoval(1984);
	queueremoval(1985);
	queueremoval(1986);
	queueremoval(1987);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x3888
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2044),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6513
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2044),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x8902
	leftlookupandpush(10461,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2044),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x11319
	leftlookupandpush(10460,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2044),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16192
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2044),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x18700
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(2044),retrieveres(2045),retrieveres(2046),retrieveres(2047),retrieveres(2048),retrieveres(2049),retrieveres(2050),retrieveres(2051),retrieveres(2052)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2044);
	queueremoval(2045);
	queueremoval(2046);
	queueremoval(2047);
	queueremoval(2048);
	queueremoval(2049);
	queueremoval(2050);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x34808
	pushlhs(arraytranspose(t3_9,transarray[75],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4012),retrieveres(4013),retrieveres(4014),retrieveres(4015),retrieveres(4016),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x44348
	leftlookupandpush(10331,t3_20,transarray[75],NULL,4,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4012),retrieveres(4013),retrieveres(4014),retrieveres(4015),retrieveres(4016),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x51583
	pushlhs(arraytranspose(t3_11,transarray[75],redarray[5]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4012),retrieveres(4013),retrieveres(4014),retrieveres(4015),retrieveres(4016),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,s,s,u,u,s},redarray[5],6,1.0,0);
	//x61898
	pushlhs(arraytranspose(t3_26,transarray[75],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4012),retrieveres(4013),retrieveres(4014),retrieveres(4015),retrieveres(4016),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x73704
	pushlhs(arraytranspose(t3_14,transarray[75],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4012),retrieveres(4013),retrieveres(4014),retrieveres(4015),retrieveres(4016),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4012);
	queueremoval(4013);
	queueremoval(4015);
	queueremoval(4016);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x34838
	pushlhs(arraytranspose(t3_0,transarray[75],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(4104),retrieveres(4105),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x44372
	pushlhs(arraytranspose(t3_18,transarray[77],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(4104),retrieveres(4105),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x51596
	pushlhs(arraytranspose(t3_2,transarray[75],redarray[5]),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(4104),retrieveres(4105),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,s,s,u,u,s},redarray[5],6,1.0,0);
	//x61922
	pushlhs(arraytranspose(t3_24,transarray[75],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(4104),retrieveres(4105),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x73725
	pushlhs(arraytranspose(t3_5,transarray[75],NULL),4,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4101),retrieveres(4102),retrieveres(4103),retrieveres(4104),retrieveres(4105),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4101);
	queueremoval(4102);
	queueremoval(4104);
	queueremoval(4105);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x36760
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4989),retrieveres(4990),retrieveres(4991),retrieveres(4992),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x45390
	leftlookupandpush(10483,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4989),retrieveres(4990),retrieveres(4991),retrieveres(4992),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,-1.0,0);
	//x52528
	pushlhs(t3_3,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4989),retrieveres(4990),retrieveres(4991),retrieveres(4992),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x63555
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4989),retrieveres(4990),retrieveres(4991),retrieveres(4992),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,-1.0,0);
	//x75188
	pushlhs(t3_6,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4989),retrieveres(4990),retrieveres(4991),retrieveres(4992),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4989);
	queueremoval(4990);
	queueremoval(4991);
	queueremoval(4992);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,-1.0,0);
	//x36763
	pushlhs(t3_0,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5012),retrieveres(5013),retrieveres(5014),retrieveres(5015),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x45391
	leftlookupandpush(10478,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5012),retrieveres(5013),retrieveres(5014),retrieveres(5015),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,-1.0,0);
	//x52530
	pushlhs(t3_2,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5012),retrieveres(5013),retrieveres(5014),retrieveres(5015),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x63556
	pushlhs(t3_24,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5012),retrieveres(5013),retrieveres(5014),retrieveres(5015),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,c},6),NULL,(size_t []) {c,s,c,s,s,c},NULL,6,-1.0,0);
	//x75190
	pushlhs(t3_5,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(5012),retrieveres(5013),retrieveres(5014),retrieveres(5015),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5012);
	queueremoval(5013);
	queueremoval(5014);
	queueremoval(5015);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,-1.0,0);
	//x35947
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5017),retrieveres(5018),retrieveres(5019),retrieveres(5020),retrieveres(5021),retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x37963
	pushlhs(t3_0,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5017),retrieveres(5018),retrieveres(5019),retrieveres(5020),retrieveres(5021),retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x45925
	leftlookupandpush(10519,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5017),retrieveres(5018),retrieveres(5019),retrieveres(5020),retrieveres(5021),retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,-1.0,0);
	//x53193
	pushlhs(t3_2,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5017),retrieveres(5018),retrieveres(5019),retrieveres(5020),retrieveres(5021),retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x64503
	pushlhs(t3_24,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5017),retrieveres(5018),retrieveres(5019),retrieveres(5020),retrieveres(5021),retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,s},6),NULL,(size_t []) {c,s,c,s,s,s},NULL,6,-1.0,0);
	//x76276
	pushlhs(t3_5,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(5017),retrieveres(5018),retrieveres(5019),retrieveres(5020),retrieveres(5021),retrieveres(5022),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(5017);
	queueremoval(5018);
	queueremoval(5019);
	queueremoval(5020);
	queueremoval(5021);
	queueremoval(5022);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,-1.0,0);
	//x2961
	leftlookupandpush(10438,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5631
	leftlookupandpush(10489,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8150
	leftlookupandpush(10469,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10554
	leftlookupandpush(10488,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x12946
	leftlookupandpush(10470,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x20287
	leftlookupandpush(10490,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x25402
	leftlookupandpush(10487,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1662),retrieveres(1663),retrieveres(1664),retrieveres(1665),retrieveres(1666),retrieveres(1667),retrieveres(1668),retrieveres(1669),retrieveres(1670)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1662);
	queueremoval(1663);
	queueremoval(1664);
	queueremoval(1665);
	queueremoval(1666);
	queueremoval(1668);
	queueremoval(1669);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x6041
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(2361),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8514
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(2361),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x13306
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(2361),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x18296
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(2361),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x20639
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(2361),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x23218
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(1736),retrieveres(1737),retrieveres(1738),retrieveres(1739),retrieveres(2361),retrieveres(1741),retrieveres(1742),retrieveres(1743),retrieveres(1744)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1736);
	queueremoval(1737);
	queueremoval(1738);
	queueremoval(1739);
	queueremoval(1742);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x6043
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1775),retrieveres(1776),retrieveres(1777),retrieveres(1778),retrieveres(2220),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8516
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1775),retrieveres(1776),retrieveres(1777),retrieveres(1778),retrieveres(2220),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x13308
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1775),retrieveres(1776),retrieveres(1777),retrieveres(1778),retrieveres(2220),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x18298
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1775),retrieveres(1776),retrieveres(1777),retrieveres(1778),retrieveres(2220),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x20641
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1775),retrieveres(1776),retrieveres(1777),retrieveres(1778),retrieveres(2220),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x23220
	pushlhs(t2_40,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(1775),retrieveres(1776),retrieveres(1777),retrieveres(1778),retrieveres(2220),retrieveres(1780),retrieveres(1781),retrieveres(1782),retrieveres(1783)},(double []) {-1.0,1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1775);
	queueremoval(1776);
	queueremoval(1777);
	queueremoval(1778);
	pushres(initializeanything((size_t []) {c,c,u,c},4),NULL,(size_t []) {c,c,u,c},NULL,4,1.0,0);
	//x3821
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8858
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x10635
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x13692
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x16145
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x21081
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x23613
	pushlhs(t2_40,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(1992),retrieveres(1993),retrieveres(1994),retrieveres(1995),retrieveres(1996),retrieveres(1997),retrieveres(1998),retrieveres(1999),retrieveres(2000)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(1992);
	queueremoval(1993);
	queueremoval(1994);
	queueremoval(1995);
	queueremoval(1996);
	queueremoval(1997);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x3890
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5716
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u},2),NULL,(size_t []) {s,u},NULL,2,1.0,0);
	//x11321
	leftlookupandpush(10464,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x13735
	leftlookupandpush(10465,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x16194
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x21136
	leftlookupandpush(10466,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x23658
	leftlookupandpush(10467,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(2055),retrieveres(2056),retrieveres(2057),retrieveres(2058),retrieveres(2059),retrieveres(2060),retrieveres(2061),retrieveres(2062),retrieveres(2063)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(2055);
	queueremoval(2056);
	queueremoval(2057);
	queueremoval(2058);
	queueremoval(2059);
	queueremoval(2060);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x35091
	leftlookupandpush(10529,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4368),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35510
	leftlookupandpush(10266,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4368),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x35779
	leftlookupandpush(10364,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4368),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x51736
	leftlookupandpush(10486,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4368),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51917
	leftlookupandpush(10269,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4368),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s},3),permarray[15],(size_t []) {s,u,u,s},redarray[2],4,1.0,0);
	//x52057
	leftlookupandpush(10184,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4368),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[15],(size_t []) {c,u,u,s},redarray[2],4,1.0,0);
	//x62120
	leftlookupandpush(10535,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4368),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x73882
	leftlookupandpush(10530,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4368),retrieveres(4369),retrieveres(4014),retrieveres(4370),retrieveres(4371),retrieveres(4017),retrieveres(4018),retrieveres(4019),retrieveres(4020)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4368);
	queueremoval(4369);
	queueremoval(4014);
	queueremoval(4370);
	queueremoval(4371);
	queueremoval(4017);
	queueremoval(4018);
	queueremoval(4019);
	queueremoval(4020);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35106
	leftlookupandpush(10440,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4372),retrieveres(4373),retrieveres(4103),retrieveres(4374),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35525
	leftlookupandpush(9952,t2hat_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4372),retrieveres(4373),retrieveres(4103),retrieveres(4374),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x35793
	pushlhs(t2hat_10,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4372),retrieveres(4373),retrieveres(4103),retrieveres(4374),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x51742
	leftlookupandpush(10094,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4372),retrieveres(4373),retrieveres(4103),retrieveres(4374),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51925
	leftlookupandpush(9955,t2hat_2,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4372),retrieveres(4373),retrieveres(4103),retrieveres(4374),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s},3),permarray[15],(size_t []) {s,u,u,s},redarray[2],4,1.0,0);
	//x52065
	pushlhs(arraytranspose(t2hat_12,transarray[0],redarray[6]),0,1,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4372),retrieveres(4373),retrieveres(4103),retrieveres(4374),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[15],(size_t []) {c,u,u,s},redarray[2],4,1.0,0);
	//x62131
	leftlookupandpush(10002,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4372),retrieveres(4373),retrieveres(4103),retrieveres(4374),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x73895
	leftlookupandpush(10093,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4372),retrieveres(4373),retrieveres(4103),retrieveres(4374),retrieveres(4375),retrieveres(4106),retrieveres(4107),retrieveres(4108),retrieveres(4109)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4372);
	queueremoval(4373);
	queueremoval(4103);
	queueremoval(4374);
	queueremoval(4375);
	queueremoval(4106);
	queueremoval(4107);
	queueremoval(4108);
	queueremoval(4109);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35133
	leftlookupandpush(10443,t2_0,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38155
	pushlhs(t2_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46032
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x51751
	pushlhs(arraytranspose(t2_1,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x62144
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64632
	leftlookupandpush(10435,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x73912
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x76476
	pushlhs(arraytranspose(t2_1,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4402),retrieveres(4403),retrieveres(4404),retrieveres(4405),retrieveres(4406),retrieveres(4407),retrieveres(4408),retrieveres(4409),retrieveres(4410)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4402);
	queueremoval(4403);
	queueremoval(4404);
	queueremoval(4405);
	queueremoval(4406);
	queueremoval(4407);
	queueremoval(4408);
	queueremoval(4409);
	queueremoval(4410);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x35230
	leftlookupandpush(10570,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36912
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x36988
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x37229
	leftlookupandpush(10500,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x45565
	leftlookupandpush(10499,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x63662
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63714
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x63936
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4558),retrieveres(4559),retrieveres(4560),retrieveres(4561),retrieveres(4562),retrieveres(4563),retrieveres(4564),retrieveres(4565),retrieveres(4566)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4558);
	queueremoval(4559);
	queueremoval(4560);
	queueremoval(4561);
	queueremoval(4562);
	queueremoval(4563);
	queueremoval(4564);
	queueremoval(4565);
	queueremoval(4566);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x35291
	leftlookupandpush(10586,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36914
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x36990
	leftlookupandpush(10560,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x37231
	leftlookupandpush(10557,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x45567
	leftlookupandpush(10558,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x63664
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63716
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x63938
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4623),retrieveres(4624),retrieveres(4625),retrieveres(4626),retrieveres(4627),retrieveres(4628),retrieveres(4629),retrieveres(4630),retrieveres(4631)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4623);
	queueremoval(4624);
	queueremoval(4625);
	queueremoval(4626);
	queueremoval(4627);
	queueremoval(4628);
	queueremoval(4629);
	queueremoval(4630);
	queueremoval(4631);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x35383
	leftlookupandpush(10562,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4693),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35457
	leftlookupandpush(10569,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4693),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35675
	leftlookupandpush(10568,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4693),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35730
	leftlookupandpush(10531,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4693),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x74110
	leftlookupandpush(10565,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4693),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74158
	leftlookupandpush(10534,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4693),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74377
	leftlookupandpush(10532,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4693),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x74419
	leftlookupandpush(10533,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(4693),retrieveres(4694),retrieveres(4510),retrieveres(4695),retrieveres(4696),retrieveres(4513),retrieveres(4697),retrieveres(4698),retrieveres(4516)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4693);
	queueremoval(4694);
	queueremoval(4510);
	queueremoval(4695);
	queueremoval(4696);
	queueremoval(4513);
	queueremoval(4697);
	queueremoval(4698);
	queueremoval(4516);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x35398
	leftlookupandpush(10594,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35470
	leftlookupandpush(10577,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35686
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35742
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x74121
	leftlookupandpush(10573,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x74170
	leftlookupandpush(9825,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74388
	leftlookupandpush(10000,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x74431
	pushlhs(t2_40,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(4710),retrieveres(4711),retrieveres(4712),retrieveres(4713),retrieveres(4714),retrieveres(4715),retrieveres(4716),retrieveres(4717),retrieveres(4718)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4710);
	queueremoval(4711);
	queueremoval(4712);
	queueremoval(4713);
	queueremoval(4714);
	queueremoval(4715);
	queueremoval(4716);
	queueremoval(4717);
	queueremoval(4718);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x38145
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38800
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38850
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x46026
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46392
	leftlookupandpush(10058,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,1.0,0);
	//x46418
	leftlookupandpush(10181,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x64626
	leftlookupandpush(10589,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x76470
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6375),retrieveres(6376),retrieveres(6377),retrieveres(6378),retrieveres(6379),retrieveres(6380),retrieveres(6039),retrieveres(6040),retrieveres(6041)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6375);
	queueremoval(6376);
	queueremoval(6377);
	queueremoval(6378);
	queueremoval(6379);
	queueremoval(6380);
	queueremoval(6039);
	queueremoval(6040);
	queueremoval(6041);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x38147
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38802
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38852
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x46028
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46394
	leftlookupandpush(10054,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,1.0,0);
	//x46420
	leftlookupandpush(7247,t2hat_12,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x64628
	leftlookupandpush(10597,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x76472
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6381),retrieveres(6382),retrieveres(6383),retrieveres(6384),retrieveres(6385),retrieveres(6386),retrieveres(5023),retrieveres(5024),retrieveres(5025)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6381);
	queueremoval(6382);
	queueremoval(6383);
	queueremoval(6384);
	queueremoval(6385);
	queueremoval(6386);
	queueremoval(5023);
	queueremoval(5024);
	queueremoval(5025);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x38219
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38293
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x38489
	leftlookupandpush(10624,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38544
	leftlookupandpush(10590,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x64682
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64730
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x64900
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64954
	pushlhs(t2_41,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhw,retrieveres(6389),retrieveres(6390),retrieveres(6391),retrieveres(6392),retrieveres(6393),retrieveres(6394),retrieveres(6285),retrieveres(6286),retrieveres(6287)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6389);
	queueremoval(6390);
	queueremoval(6391);
	queueremoval(6392);
	queueremoval(6393);
	queueremoval(6394);
	queueremoval(6285);
	queueremoval(6286);
	queueremoval(6287);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x38221
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6395),retrieveres(6396),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38295
	leftlookupandpush(10596,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6395),retrieveres(6396),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x38491
	leftlookupandpush(10632,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6395),retrieveres(6396),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38546
	leftlookupandpush(10598,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6395),retrieveres(6396),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x64684
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6395),retrieveres(6396),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64732
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6395),retrieveres(6396),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x64902
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6395),retrieveres(6396),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x64956
	leftlookupandpush(10561,t2_40,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhu,retrieveres(6395),retrieveres(6396),retrieveres(6397),retrieveres(6398),retrieveres(6399),retrieveres(6400),retrieveres(5007),retrieveres(5008),retrieveres(5009)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(6395);
	queueremoval(6396);
	queueremoval(6397);
	queueremoval(6398);
	queueremoval(6399);
	queueremoval(6400);
	queueremoval(5007);
	queueremoval(5008);
	queueremoval(5009);
	pushres(initializeanything((size_t []) {c,c,u,s},4),NULL,(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x8115
	leftlookupandpush(10614,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x10513
	leftlookupandpush(10611,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12904
	leftlookupandpush(10615,t2_13,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x15362
	leftlookupandpush(10576,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17863
	leftlookupandpush(10616,t2_37,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x22811
	pushlhs(arraytranspose(t2_40,transarray[3],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x25342
	leftlookupandpush(10610,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcp,retrieveres(1611),retrieveres(1612),retrieveres(1613),retrieveres(1614),retrieveres(1615),retrieveres(1616),retrieveres(1819),retrieveres(1820),retrieveres(1619)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1611);
	queueremoval(1612);
	queueremoval(1614);
	queueremoval(1615);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8104
	leftlookupandpush(10606,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x10500
	leftlookupandpush(10603,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x12892
	leftlookupandpush(10607,t2_22,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x15351
	leftlookupandpush(10604,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17852
	leftlookupandpush(10608,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x22799
	leftlookupandpush(10609,t2_49,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x25327
	leftlookupandpush(10602,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxp,retrieveres(1587),retrieveres(1588),retrieveres(1589),retrieveres(1590),retrieveres(1591),retrieveres(1592),retrieveres(1813),retrieveres(1814),retrieveres(1595)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(1587);
	queueremoval(1588);
	queueremoval(1589);
	queueremoval(1590);
	queueremoval(1591);
	queueremoval(1813);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35425
	pushlhs(t2_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35699
	pushlhs(t2_9,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38229
	leftlookupandpush(10079,t2_0,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38495
	leftlookupandpush(10583,t2_9,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x51908
	pushlhs(t2_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x53403
	leftlookupandpush(10585,t2_1,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x64688
	pushlhs(t2_9,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64910
	pushlhs(arraytranspose(t2_36,transarray[1],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x74134
	leftlookupandpush(10581,t2_1,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fhp,retrieveres(4748),retrieveres(4749),retrieveres(4750),retrieveres(4751),retrieveres(4752),retrieveres(4753),retrieveres(4754),retrieveres(4755),retrieveres(4756)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4748);
	queueremoval(4749);
	queueremoval(4750);
	queueremoval(4751);
	queueremoval(4752);
	queueremoval(4753);
	queueremoval(4754);
	queueremoval(4755);
	queueremoval(4756);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x34956
	leftlookupandpush(10656,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36836
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x37177
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x37476
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x45716
	leftlookupandpush(10622,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-1.0,0);
	//x52970
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x63607
	leftlookupandpush(10636,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63881
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x75346
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x75654
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcw,retrieveres(4270),retrieveres(4271),retrieveres(4272),retrieveres(4273),retrieveres(4274),retrieveres(4275),retrieveres(4276),retrieveres(4277),retrieveres(4278)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4270);
	queueremoval(4271);
	queueremoval(4272);
	queueremoval(4273);
	queueremoval(4274);
	queueremoval(4275);
	queueremoval(4276);
	queueremoval(4277);
	queueremoval(4278);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x35012
	leftlookupandpush(10673,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36838
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x37179
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x37478
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x45718
	leftlookupandpush(10630,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-1.0,0);
	//x52972
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x63609
	leftlookupandpush(10644,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x63883
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x75348
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x75656
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fcu,retrieveres(4318),retrieveres(4319),retrieveres(4320),retrieveres(4321),retrieveres(4322),retrieveres(4323),retrieveres(4324),retrieveres(4325),retrieveres(4326)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	queueremoval(4318);
	queueremoval(4319);
	queueremoval(4320);
	queueremoval(4321);
	queueremoval(4322);
	queueremoval(4323);
	queueremoval(4324);
	queueremoval(4325);
	queueremoval(4326);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x35275
	leftlookupandpush(10663,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35616
	leftlookupandpush(10660,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x36271
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36415
	leftlookupandpush(10689,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x51808
	leftlookupandpush(10658,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51962
	leftlookupandpush(10605,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x63151
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63294
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x74020
	leftlookupandpush(10657,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74298
	leftlookupandpush(10661,t2_46,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4600),retrieveres(4601),retrieveres(4602),retrieveres(4603),retrieveres(4604),retrieveres(4605),retrieveres(4606),retrieveres(4607),retrieveres(4608)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4600);
	queueremoval(4601);
	queueremoval(4602);
	queueremoval(4603);
	queueremoval(4604);
	queueremoval(4605);
	queueremoval(4606);
	queueremoval(4607);
	queueremoval(4608);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x34996
	leftlookupandpush(10693,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36230
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36386
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x36546
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x45293
	leftlookupandpush(10687,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-1.0,0);
	//x51695
	leftlookupandpush(10701,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x62048
	leftlookupandpush(10694,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63117
	leftlookupandpush(10696,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63253
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x73834
	leftlookupandpush(10697,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74066
	leftlookupandpush(10563,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x74334
	leftlookupandpush(10564,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {fxu,retrieveres(4302),retrieveres(4303),retrieveres(4304),retrieveres(4305),retrieveres(4306),retrieveres(4307),retrieveres(4308),retrieveres(4309),retrieveres(4310)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL,NULL},NULL,10),0,0,1);
	queueremoval(4302);
	queueremoval(4303);
	queueremoval(4304);
	queueremoval(4305);
	queueremoval(4306);
	queueremoval(4307);
	queueremoval(4308);
	queueremoval(4309);
	queueremoval(4310);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x61936
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7887),retrieveres(7888),retrieveres(7889),retrieveres(7890),retrieveres(7891),retrieveres(7892),retrieveres(1439),retrieveres(7893)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[39],transarray[39],transarray[48],transarray[40],transarray[56],transarray[78],transarray[5]},NULL,8),0,0,1);
	queueremoval(7887);
	queueremoval(7888);
	queueremoval(7889);
	queueremoval(7890);
	queueremoval(7891);
	queueremoval(7892);
	queueremoval(1439);
	queueremoval(7893);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x76258
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1447),retrieveres(9624),retrieveres(9625),retrieveres(9626),retrieveres(9627),retrieveres(9628),retrieveres(9629),retrieveres(9630)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[22],transarray[31],transarray[22],transarray[74],transarray[12],transarray[30],transarray[7]},NULL,8),4,1,1);
	queueremoval(1447);
	queueremoval(9624);
	queueremoval(9625);
	queueremoval(9626);
	queueremoval(9627);
	queueremoval(9628);
	queueremoval(9629);
	queueremoval(9630);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s},6),NULL,(size_t []) {s,s,c,s,u,s},NULL,6,1.0,0);
	//x10497
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(2754),retrieveres(2755),retrieveres(2756),retrieveres(2757),retrieveres(2758),retrieveres(2759),retrieveres(2760),retrieveres(2761)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[1],NULL,transarray[1],transarray[9],transarray[1],transarray[9]},NULL,9),2,1,1);
	queueremoval(2754);
	queueremoval(2755);
	queueremoval(2756);
	queueremoval(2757);
	queueremoval(2758);
	queueremoval(2759);
	queueremoval(2760);
	queueremoval(2761);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51760
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4427),retrieveres(4428),retrieveres(7411),retrieveres(7412),retrieveres(7413),retrieveres(7414),retrieveres(7415),retrieveres(7416)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[9],NULL,NULL,transarray[2],NULL,transarray[2]},NULL,9),2,1,1);
	queueremoval(7411);
	queueremoval(7412);
	queueremoval(7413);
	queueremoval(7414);
	queueremoval(7415);
	queueremoval(7416);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),permarray[9],(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x52710
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7605),retrieveres(5602),retrieveres(5603),retrieveres(5604),retrieveres(5605),retrieveres(5606),retrieveres(5607),retrieveres(5608)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,8),2,1,1);
	queueremoval(7605);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x63583
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8299),retrieveres(8300),retrieveres(8301),retrieveres(8302),retrieveres(8303),retrieveres(8304),retrieveres(8305),retrieveres(8306)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[79],transarray[79],transarray[80],transarray[80],transarray[81],transarray[81]},NULL,8),4,1,1);
	queueremoval(8299);
	queueremoval(8300);
	queueremoval(8301);
	queueremoval(8302);
	queueremoval(8303);
	queueremoval(8304);
	queueremoval(8305);
	queueremoval(8306);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x63711
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8366),retrieveres(8367),gcucp,retrieveres(8368),retrieveres(8369),retrieveres(8370),retrieveres(8371),retrieveres(8372),retrieveres(8373)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,9),2,1,1);
	queueremoval(8366);
	queueremoval(8367);
	queueremoval(8368);
	queueremoval(8369);
	queueremoval(8370);
	queueremoval(8371);
	queueremoval(8372);
	queueremoval(8373);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x64529
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8580),retrieveres(8581),retrieveres(8582),retrieveres(8583),retrieveres(8584),retrieveres(8585),retrieveres(8586),retrieveres(8587)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[79],transarray[79],transarray[80],transarray[80],transarray[81],transarray[81]},NULL,8),4,1,1);
	queueremoval(8580);
	queueremoval(8581);
	queueremoval(8582);
	queueremoval(8583);
	queueremoval(8584);
	queueremoval(8585);
	queueremoval(8586);
	queueremoval(8587);
	pushres(initializeanything((size_t []) {s,s,c,s,c,s},6),NULL,(size_t []) {s,s,c,s,c,s},NULL,6,1.0,0);
	//x64591
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8695),retrieveres(8696),retrieveres(8697),retrieveres(8698),retrieveres(8699),retrieveres(8700),retrieveres(8701),retrieveres(8702)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[82],transarray[82],transarray[83],transarray[83],transarray[84],transarray[84]},NULL,8),0,0,1);
	queueremoval(8695);
	queueremoval(8697);
	queueremoval(8699);
	queueremoval(8701);
	pushres(initializeanything((size_t []) {u,s,c,s,c,s},6),NULL,(size_t []) {u,s,c,s,c,s},NULL,6,1.0,0);
	//x73831
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(9029),retrieveres(9030),retrieveres(9031),retrieveres(9032),retrieveres(9033),retrieveres(9034),retrieveres(9035),retrieveres(9036)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[1],NULL,transarray[1],transarray[9],transarray[1],transarray[9]},NULL,9),2,1,1);
	queueremoval(9029);
	queueremoval(9030);
	queueremoval(9031);
	queueremoval(9032);
	queueremoval(9033);
	queueremoval(9034);
	queueremoval(9035);
	queueremoval(9036);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x73879
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(9054),retrieveres(9055),retrieveres(9056),retrieveres(9057),retrieveres(9058),retrieveres(9059),retrieveres(9060),retrieveres(9061)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[1],NULL,transarray[1],transarray[9],transarray[1],transarray[9]},NULL,9),2,1,1);
	queueremoval(9054);
	queueremoval(9055);
	queueremoval(9056);
	queueremoval(9057);
	queueremoval(9058);
	queueremoval(9059);
	queueremoval(9060);
	queueremoval(9061);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x73933
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(9075),retrieveres(9076),retrieveres(9077),retrieveres(9078),retrieveres(9079),retrieveres(9080),retrieveres(9081),retrieveres(9082)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,transarray[2],transarray[9],transarray[2],NULL,transarray[2],NULL},NULL,9),2,1,1);
	queueremoval(9076);
	queueremoval(9077);
	queueremoval(9079);
	queueremoval(9080);
	queueremoval(9081);
	queueremoval(9082);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),NULL,(size_t []) {s,c,u,u,s,s},NULL,6,1.0,0);
	//x74318
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9260),retrieveres(9261),ghucu,retrieveres(9262),retrieveres(9263),retrieveres(9264),retrieveres(9265),retrieveres(9266),retrieveres(9267)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,9),0,0,1);
	queueremoval(9260);
	queueremoval(9261);
	queueremoval(9262);
	queueremoval(9263);
	queueremoval(9264);
	queueremoval(9265);
	queueremoval(9266);
	queueremoval(9267);
	pushres(initializeanything((size_t []) {s,c,u,u},4),NULL,(size_t []) {s,c,u,u},NULL,4,1.0,0);
	//x34928
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4236),retrieveres(4237),retrieveres(4238),retrieveres(4239),retrieveres(4240),retrieveres(4241),retrieveres(4242),retrieveres(4243)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[12],transarray[39],transarray[39],transarray[48],transarray[47],transarray[37],transarray[78]},NULL,8),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x53175
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4236),retrieveres(4237),retrieveres(4238),retrieveres(4239),retrieveres(4240),retrieveres(4241),retrieveres(4242),retrieveres(4243)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[22],transarray[31],transarray[31],transarray[46],transarray[12],transarray[30],transarray[74]},NULL,8),4,1,1);
	queueremoval(4236);
	queueremoval(4237);
	queueremoval(4238);
	queueremoval(4239);
	queueremoval(4240);
	queueremoval(4241);
	queueremoval(4242);
	queueremoval(4243);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x51575
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3909),retrieveres(7276),retrieveres(3910),retrieveres(7277),retrieveres(7278),retrieveres(7279),retrieveres(7280),retrieveres(7281)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],NULL},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u,s,s},6),permarray[8],(size_t []) {s,s,u,u,s,s},NULL,6,1.0,0);
	//x51620
	leftlookupandpush(10637,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3909),retrieveres(7276),retrieveres(3910),retrieveres(7277),retrieveres(7278),retrieveres(7279),retrieveres(7280),retrieveres(7281)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],NULL},NULL,9),2,1,1);
	queueremoval(7276);
	queueremoval(7277);
	queueremoval(7278);
	queueremoval(7279);
	queueremoval(7280);
	queueremoval(7281);
	pushres(initializeanything((size_t []) {s,c,u,u,s,s},6),permarray[8],(size_t []) {s,c,u,u,s,s},NULL,6,-1.0,0);
	//x53355
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4140),retrieveres(4141),retrieveres(7709),ghuhp,retrieveres(4144),retrieveres(4145),retrieveres(4146),retrieveres(4148),retrieveres(4149)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],NULL,NULL,NULL,NULL,NULL},NULL,9),2,1,1);
	queueremoval(7709);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x64726
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7900),retrieveres(7901),ghucp,retrieveres(7902),retrieveres(7903),retrieveres(7904),retrieveres(7905),retrieveres(7907),retrieveres(7910)},(double []) {-1.0,-1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,9),2,1,1);
	queueremoval(7900);
	queueremoval(7901);
	queueremoval(7902);
	queueremoval(7903);
	queueremoval(7904);
	queueremoval(7905);
	queueremoval(7907);
	queueremoval(7910);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x73690
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(8891),retrieveres(8892),retrieveres(8893),retrieveres(8894),retrieveres(8895),retrieveres(8896),retrieveres(8897),retrieveres(8898)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[1],NULL,transarray[1],transarray[9],transarray[1],transarray[9]},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x73768
	leftlookupandpush(10731,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(8891),retrieveres(8892),retrieveres(8893),retrieveres(8894),retrieveres(8895),retrieveres(8896),retrieveres(8897),retrieveres(8898)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[1],NULL,transarray[1],transarray[9],transarray[1],transarray[9]},NULL,9),2,1,1);
	queueremoval(8891);
	queueremoval(8892);
	queueremoval(8893);
	queueremoval(8894);
	queueremoval(8895);
	queueremoval(8896);
	queueremoval(8897);
	queueremoval(8898);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x74399
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9294),retrieveres(9295),ghucp,retrieveres(9296),retrieveres(9297),retrieveres(9298),retrieveres(9299),retrieveres(9300),retrieveres(9301)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,9),0,0,1);
	queueremoval(9294);
	queueremoval(9295);
	queueremoval(9296);
	queueremoval(9297);
	queueremoval(9298);
	queueremoval(9299);
	queueremoval(9300);
	queueremoval(9301);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x46425
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1433),retrieveres(1378),retrieveres(7240),retrieveres(7241),retrieveres(7242),retrieveres(7243),retrieveres(7244),gaxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[11]},NULL,8),0,0,1);
	queueremoval(1433);
	queueremoval(1378);
	queueremoval(7240);
	queueremoval(7241);
	queueremoval(7242);
	queueremoval(7243);
	queueremoval(7244);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x46432
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1434),retrieveres(1379),retrieveres(7245),retrieveres(7246),retrieveres(7247),retrieveres(7248),retrieveres(7249),gachcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[11]},NULL,8),0,0,1);
	queueremoval(1434);
	queueremoval(1379);
	queueremoval(7245);
	queueremoval(7246);
	queueremoval(7247);
	queueremoval(7248);
	queueremoval(7249);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x52285
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7504),retrieveres(1384),retrieveres(7505),retrieveres(1425),retrieveres(7506),retrieveres(7507),retrieveres(7508)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[34],transarray[34],transarray[63],transarray[71],transarray[71]},NULL,7),0,0,1);
	queueremoval(7504);
	queueremoval(1384);
	queueremoval(7505);
	queueremoval(1425);
	queueremoval(7506);
	queueremoval(7507);
	queueremoval(7508);
	pushres(initializeanything((size_t []) {u,c,s,s,s,x},6),NULL,(size_t []) {u,c,s,s,s,x},NULL,6,1.0,0);
	//x61990
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7950),retrieveres(7951),retrieveres(7952),retrieveres(7953),retrieveres(7954),retrieveres(7955),retrieveres(1440)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[34],transarray[34],transarray[42],transarray[40],transarray[56],transarray[78]},NULL,7),0,0,1);
	queueremoval(7950);
	queueremoval(7951);
	queueremoval(7952);
	queueremoval(7953);
	queueremoval(7954);
	queueremoval(7955);
	queueremoval(1440);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x45735
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7101),retrieveres(7102),retrieveres(7103),retrieveres(7104),retrieveres(7105),retrieveres(7106),retrieveres(7107),gahccc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[61],transarray[11]},NULL,8),0,0,1);
	queueremoval(7101);
	queueremoval(7102);
	queueremoval(7103);
	queueremoval(7104);
	queueremoval(7105);
	queueremoval(7106);
	queueremoval(7107);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x45965
	leftlookupandpush(10708,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7181),retrieveres(7182),retrieveres(7183),retrieveres(7184),retrieveres(7185),retrieveres(7186),retrieveres(7187),gaxhcc},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[11]},NULL,8),0,0,1);
	queueremoval(7181);
	queueremoval(7183);
	queueremoval(7184);
	queueremoval(7186);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,1.0,0);
	//x51693
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7382),retrieveres(7383),retrieveres(7384),retrieveres(7385),retrieveres(7386),retrieveres(7387),retrieveres(7388)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[1],transarray[2],transarray[9],transarray[1]},NULL,7),2,1,1);
	queueremoval(7382);
	queueremoval(7383);
	queueremoval(7384);
	queueremoval(7385);
	queueremoval(7386);
	queueremoval(7387);
	queueremoval(7388);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51734
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3932),retrieveres(3934),retrieveres(3937),retrieveres(3938),retrieveres(7398),retrieveres(3941),retrieveres(3942)},(double []) {-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[1],transarray[2],transarray[9],transarray[1]},NULL,7),2,1,1);
	queueremoval(3932);
	queueremoval(3934);
	queueremoval(3937);
	queueremoval(3938);
	queueremoval(7398);
	queueremoval(3941);
	queueremoval(3942);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x63057
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8102),retrieveres(8103),retrieveres(8104),retrieveres(8105),retrieveres(8106),retrieveres(8107),retrieveres(8108)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[11],transarray[10],NULL,NULL,NULL,NULL},NULL,7),2,1,1);
	queueremoval(8103);
	queueremoval(8105);
	queueremoval(8106);
	queueremoval(8107);
	queueremoval(8108);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x74063
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapuup,retrieveres(9153),retrieveres(9154),retrieveres(9155),retrieveres(9156),retrieveres(9157),retrieveres(9158),retrieveres(9159)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[1],transarray[1],transarray[1],transarray[1],transarray[1],transarray[1]},NULL,8),2,1,1);
	queueremoval(9153);
	queueremoval(9154);
	queueremoval(9155);
	queueremoval(9156);
	queueremoval(9157);
	queueremoval(9158);
	queueremoval(9159);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x74155
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(9200),retrieveres(9201),retrieveres(9202),retrieveres(9203),retrieveres(9204),retrieveres(9205),retrieveres(9206)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],NULL,NULL,transarray[2],NULL,transarray[2],NULL},NULL,8),2,1,1);
	queueremoval(9200);
	queueremoval(9201);
	queueremoval(9202);
	queueremoval(9203);
	queueremoval(9204);
	queueremoval(9205);
	queueremoval(9206);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74272
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6621),retrieveres(6622),retrieveres(6623),retrieveres(9241),retrieveres(6624),retrieveres(9242),retrieveres(6625)},(double []) {-1.0,-1.0,-1.0,1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[2],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,7),0,0,1);
	queueremoval(9241);
	queueremoval(9242);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x12889
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guupp,retrieveres(3018),retrieveres(3019),retrieveres(3020),retrieveres(3021),retrieveres(3022),retrieveres(3023),retrieveres(3024)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[9],transarray[9],transarray[1],transarray[9],transarray[1],transarray[9]},NULL,8),2,1,1);
	queueremoval(3018);
	queueremoval(3019);
	queueremoval(3020);
	queueremoval(3021);
	queueremoval(3022);
	queueremoval(3023);
	queueremoval(3024);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x45131
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5136),retrieveres(6619),retrieveres(6925),retrieveres(6620),retrieveres(6926),retrieveres(6617),retrieveres(6618)},(double []) {1.0,-1.0,1.0,-1.0,1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[13],transarray[13],transarray[13],transarray[13],transarray[13],transarray[13]},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[6],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x63076
	leftlookupandpush(10679,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6617),retrieveres(6618),retrieveres(5136),retrieveres(6619),retrieveres(6925),retrieveres(6620),retrieveres(6926)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],NULL,NULL,NULL,NULL},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,x},6),NULL,(size_t []) {s,c,s,c,s,x},NULL,6,1.0,0);
	//x74285
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6617),retrieveres(6618),retrieveres(5136),retrieveres(6619),retrieveres(6925),retrieveres(6620),retrieveres(6926)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[13],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,7),0,0,1);
	queueremoval(6925);
	queueremoval(6926);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x8376
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2161),retrieveres(1411),retrieveres(2486),retrieveres(2423),retrieveres(2487),retrieveres(2488)},(double []) {-1.0,-1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,6),2,1,1);
	queueremoval(2486);
	queueremoval(2487);
	queueremoval(2488);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x36381
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5071),retrieveres(1424),retrieveres(5216),retrieveres(5073),retrieveres(5217),retrieveres(5218)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,6),2,1,1);
	queueremoval(5216);
	queueremoval(5217);
	queueremoval(5218);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x45411
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7045),retrieveres(7046),retrieveres(7047),retrieveres(7048),retrieveres(7049),retrieveres(7050)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[85],transarray[85],transarray[81],transarray[81]},redarray[1],6),3,1,1);
	queueremoval(7045);
	queueremoval(7046);
	queueremoval(7047);
	queueremoval(7048);
	queueremoval(7049);
	queueremoval(7050);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x45944
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7162),retrieveres(7163),retrieveres(7164),retrieveres(7165),retrieveres(7166),retrieveres(7167)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[85],transarray[85],transarray[81],transarray[81]},redarray[1],6),3,1,1);
	queueremoval(7162);
	queueremoval(7163);
	queueremoval(7164);
	queueremoval(7165);
	queueremoval(7166);
	queueremoval(7167);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x45979
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7194),retrieveres(7195),retrieveres(7196),retrieveres(7197),retrieveres(7198),retrieveres(7199)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[86],transarray[86],transarray[84],transarray[84]},redarray[3],6),0,0,1);
	queueremoval(7194);
	queueremoval(7196);
	queueremoval(7198);
	pushres(initializeanything((size_t []) {u,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {u,c,c,s,s,s},redarray[3],6,1.0,0);
	//x63085
	leftlookupandpush(10709,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8126),retrieveres(8127),retrieveres(8128),retrieveres(8129),retrieveres(8130),retrieveres(8131)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[64],transarray[64],transarray[61],transarray[61],transarray[61]},NULL,6),0,0,1);
	queueremoval(8126);
	queueremoval(8127);
	queueremoval(8128);
	queueremoval(8129);
	queueremoval(8130);
	queueremoval(8131);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),NULL,(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x63147
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8143),retrieveres(8144),retrieveres(8145),retrieveres(8146),retrieveres(8147),retrieveres(8148)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,6),2,1,1);
	queueremoval(8145);
	queueremoval(8147);
	queueremoval(8148);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x63582
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8293),retrieveres(8294),retrieveres(8295),retrieveres(8296),retrieveres(8297),retrieveres(8298)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[87],transarray[87],transarray[88],transarray[88]},NULL,6),0,0,1);
	queueremoval(8293);
	queueremoval(8294);
	queueremoval(8295);
	queueremoval(8296);
	queueremoval(8297);
	queueremoval(8298);
	pushres(initializeanything((size_t []) {s,c,c,s,s,c},6),NULL,(size_t []) {s,c,c,s,s,c},NULL,6,1.0,0);
	//x64551
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8620),retrieveres(8621),retrieveres(8622),retrieveres(8623),retrieveres(8624),retrieveres(8625)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[89],transarray[89],transarray[90],transarray[90]},NULL,6),4,1,1);
	queueremoval(8620);
	queueremoval(8622);
	queueremoval(8624);
	pushres(initializeanything((size_t []) {u,c,c,s,s,s},6),NULL,(size_t []) {u,c,c,s,s,s},NULL,6,1.0,0);
	//x73742
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8990),retrieveres(8991),retrieveres(8992),retrieveres(8993),retrieveres(8994),retrieveres(8995)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[43],transarray[39],transarray[47],transarray[37],transarray[36]},NULL,6),0,0,1);
	queueremoval(8990);
	queueremoval(8991);
	queueremoval(8992);
	queueremoval(8993);
	queueremoval(8994);
	queueremoval(8995);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x73971
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8143),retrieveres(8144),retrieveres(9115),retrieveres(8146),retrieveres(9116),retrieveres(9117)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,6),0,0,1);
	queueremoval(8143);
	queueremoval(8144);
	queueremoval(9115);
	queueremoval(8146);
	queueremoval(9116);
	queueremoval(9117);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x75325
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9537),retrieveres(9538),retrieveres(9539),retrieveres(9540),retrieveres(9541),retrieveres(9542)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[84],transarray[57],transarray[83],transarray[84],transarray[84]},NULL,6),0,0,1);
	queueremoval(9537);
	queueremoval(9538);
	queueremoval(9539);
	queueremoval(9540);
	queueremoval(9541);
	queueremoval(9542);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x35204
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4527),retrieveres(4528),retrieveres(4529),retrieveres(4530),retrieveres(4531),retrieveres(4532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[91],transarray[91],transarray[48],transarray[56],transarray[37]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x76380
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4527),retrieveres(4528),retrieveres(4529),retrieveres(4530),retrieveres(4531),retrieveres(4532)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[92],transarray[92],transarray[93],transarray[60],transarray[94]},NULL,6),4,1,1);
	queueremoval(4527);
	queueremoval(4528);
	queueremoval(4529);
	queueremoval(4530);
	queueremoval(4531);
	queueremoval(4532);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x45140
	leftlookupandpush(10758,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5150),retrieveres(6945),retrieveres(6946),retrieveres(6947),retrieveres(6948),retrieveres(6949)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[62],transarray[62],transarray[61],transarray[61],transarray[61]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[4],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x74959
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6945),retrieveres(6946),retrieveres(5150),retrieveres(6947),retrieveres(6948),retrieveres(6949)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[9],transarray[9]},NULL,6),2,1,1);
	queueremoval(6945);
	queueremoval(6946);
	queueremoval(6947);
	queueremoval(6948);
	queueremoval(6949);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x73692
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(8899),retrieveres(3911),retrieveres(8900),retrieveres(3912),retrieveres(8901),retrieveres(8902)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,7),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x73770
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(8899),retrieveres(3911),retrieveres(8900),retrieveres(3912),retrieveres(8901),retrieveres(8902)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL,NULL},NULL,7),2,1,1);
	queueremoval(8899);
	queueremoval(8900);
	queueremoval(8901);
	queueremoval(8902);
	pushres(initializeanything((size_t []) {s,c,u,s,u,s},6),NULL,(size_t []) {s,c,u,s,u,s},NULL,6,1.0,0);
	//x36147
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5071),retrieveres(1424),retrieveres(5072),retrieveres(5073),retrieveres(5074),retrieveres(5075)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x45123
	leftlookupandpush(10677,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5071),retrieveres(1424),retrieveres(5072),retrieveres(5073),retrieveres(5074),retrieveres(5075)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[11],transarray[11],transarray[11],transarray[11]},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,1.0,0);
	//x51650
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5071),retrieveres(1424),retrieveres(5072),retrieveres(5073),retrieveres(5074),retrieveres(5075)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,6),0,0,1);
	queueremoval(5071);
	queueremoval(1424);
	queueremoval(5072);
	queueremoval(5073);
	queueremoval(5074);
	queueremoval(5075);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x36155
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5097),retrieveres(5098),retrieveres(5099),retrieveres(5100),retrieveres(5101),retrieveres(5102)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36541
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5097),retrieveres(5098),retrieveres(5099),retrieveres(5100),retrieveres(5101),retrieveres(5102)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63062
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5097),retrieveres(5098),retrieveres(5099),retrieveres(5100),retrieveres(5101),retrieveres(5102)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL,NULL},NULL,6),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x73993
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5097),retrieveres(5098),retrieveres(5099),retrieveres(5100),retrieveres(5101),retrieveres(5102)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,6),0,0,1);
	queueremoval(5097);
	queueremoval(5098);
	queueremoval(5099);
	queueremoval(5100);
	queueremoval(5101);
	queueremoval(5102);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x23133
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1354),retrieveres(1429),retrieveres(3721),retrieveres(3722),retrieveres(3723)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[1],transarray[9]},NULL,5),2,1,1);
	queueremoval(1354);
	queueremoval(1429);
	queueremoval(3721);
	queueremoval(3722);
	queueremoval(3723);
	pushres(initializeanything((size_t []) {u,c,c,x},4),NULL,(size_t []) {u,c,c,x},NULL,4,1.0,0);
	//x15326
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1412),retrieveres(1428),retrieveres(3204),retrieveres(3205),retrieveres(3206)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[1],transarray[9]},NULL,5),2,1,1);
	queueremoval(1412);
	queueremoval(1428);
	queueremoval(3204);
	queueremoval(3205);
	queueremoval(3206);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x20542
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1422),retrieveres(1449),retrieveres(3592),retrieveres(3593),retrieveres(3594)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[1],transarray[9]},NULL,5),2,1,1);
	queueremoval(1422);
	queueremoval(1449);
	queueremoval(3592);
	queueremoval(3593);
	queueremoval(3594);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x52468
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7525),retrieveres(1426),retrieveres(7526),retrieveres(7527),retrieveres(7528)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(7525);
	queueremoval(1426);
	queueremoval(7526);
	queueremoval(7527);
	queueremoval(7528);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x73793
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1444),retrieveres(9019),retrieveres(9020),retrieveres(9021),retrieveres(9022)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[12],transarray[39],transarray[47],transarray[37]},NULL,5),0,0,1);
	queueremoval(1444);
	queueremoval(9019);
	queueremoval(9020);
	queueremoval(9021);
	queueremoval(9022);
	pushres(initializeanything((size_t []) {s,s,c,u,u,s},6),NULL,(size_t []) {s,s,c,u,u,s},NULL,6,1.0,0);
	//x35578
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4803),retrieveres(4804),retrieveres(4805),retrieveres(4806),retrieveres(4807)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[67],transarray[67],transarray[65],transarray[67]},NULL,5),0,0,1);
	queueremoval(4803);
	queueremoval(4804);
	queueremoval(4805);
	queueremoval(4806);
	queueremoval(4807);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x44643
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6877),retrieveres(6878),retrieveres(6879),retrieveres(6880),retrieveres(6881)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[95],transarray[39],transarray[39]},redarray[3],5),0,0,1);
	queueremoval(6877);
	queueremoval(6879);
	queueremoval(6880);
	pushres(initializeanything((size_t []) {u,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {u,c,c,s,s,s},redarray[3],6,1.0,0);
	//x44657
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6890),retrieveres(6891),retrieveres(6892),retrieveres(6893),retrieveres(6894)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[91],transarray[91],transarray[48],transarray[96]},redarray[3],5),0,0,1);
	queueremoval(6890);
	queueremoval(6891);
	queueremoval(6892);
	queueremoval(6893);
	queueremoval(6894);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x52341
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7509),retrieveres(7510),retrieveres(7511),retrieveres(7512),retrieveres(7513)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[67],transarray[67],transarray[65],transarray[67]},NULL,5),0,0,1);
	queueremoval(7509);
	queueremoval(7510);
	queueremoval(7511);
	queueremoval(7512);
	queueremoval(7513);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x52582
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7583),retrieveres(7584),retrieveres(7585),retrieveres(7586),retrieveres(7587)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[97],transarray[80],transarray[81],transarray[81]},NULL,5),4,1,1);
	queueremoval(7583);
	queueremoval(7584);
	queueremoval(7585);
	queueremoval(7586);
	queueremoval(7587);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x62005
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7966),retrieveres(7967),retrieveres(7968),retrieveres(7969),retrieveres(7970)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[1],transarray[9]},NULL,5),2,1,1);
	queueremoval(7966);
	queueremoval(7967);
	queueremoval(7968);
	queueremoval(7969);
	queueremoval(7970);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x36410
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1430),retrieveres(1416),retrieveres(5228),retrieveres(5229),retrieveres(5230)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x73804
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1430),retrieveres(1416),retrieveres(5228),retrieveres(5229),retrieveres(5230)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,5),0,0,1);
	queueremoval(1430);
	queueremoval(1416);
	queueremoval(5228);
	queueremoval(5229);
	queueremoval(5230);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x36183
	leftlookupandpush(10767,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5140),retrieveres(5141),retrieveres(5142),retrieveres(5143),retrieveres(5144)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[1],transarray[9]},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x74807
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5140),retrieveres(5141),retrieveres(5142),retrieveres(5143),retrieveres(5144)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[1],transarray[9]},NULL,5),2,1,1);
	queueremoval(5140);
	queueremoval(5141);
	queueremoval(5142);
	queueremoval(5143);
	queueremoval(5144);
	pushres(initializeanything((size_t []) {u,s,s,x},4),NULL,(size_t []) {u,s,s,x},NULL,4,1.0,0);
	//x36154
	leftlookupandpush(10751,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5093),retrieveres(1362),retrieveres(5094),retrieveres(5095),retrieveres(5096)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x51801
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5093),retrieveres(1362),retrieveres(5094),retrieveres(5095),retrieveres(5096)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,w},4),NULL,(size_t []) {u,s,s,w},NULL,4,1.0,0);
	//x63061
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5093),retrieveres(1362),retrieveres(5094),retrieveres(5095),retrieveres(5096)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63113
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5093),retrieveres(1362),retrieveres(5094),retrieveres(5095),retrieveres(5096)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],NULL,NULL,NULL},NULL,5),2,1,1);
	queueremoval(5093);
	queueremoval(1362);
	queueremoval(5094);
	queueremoval(5095);
	queueremoval(5096);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x45122
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1370),retrieveres(6924),retrieveres(6608),retrieveres(1368)},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[5],transarray[5],NULL},NULL,4),4,1,1);
	queueremoval(1370);
	queueremoval(6924);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),permarray[0],(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63056
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1391),retrieveres(1392),retrieveres(8100),retrieveres(8101)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[5],transarray[5]},NULL,4),4,1,1);
	queueremoval(1391);
	queueremoval(8100);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x5888
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1452),retrieveres(2334),retrieveres(2335),retrieveres(2336),gcxhh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[66]},NULL,5),2,1,1);
	queueremoval(1452);
	queueremoval(2334);
	queueremoval(2335);
	queueremoval(2336);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36291
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1459),retrieveres(5192),retrieveres(5193),retrieveres(5194),gcxhh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[3]},NULL,5),0,0,1);
	queueremoval(1459);
	queueremoval(5192);
	queueremoval(5193);
	queueremoval(5194);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36250
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1461),retrieveres(5180),retrieveres(5181),retrieveres(5182),gcxhh},(double []) {1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[66]},NULL,5),2,1,1);
	queueremoval(1461);
	queueremoval(5180);
	queueremoval(5181);
	queueremoval(5182);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x172
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1499),retrieveres(1500),retrieveres(1501),retrieveres(1502)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(1499);
	queueremoval(1500);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3324
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1838),retrieveres(1839),retrieveres(1721),retrieveres(1722)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(1838);
	queueremoval(1839);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x3356
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1856),retrieveres(1857),retrieveres(1734),retrieveres(1735)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(1856);
	queueremoval(1857);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x18142
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3469),retrieveres(3404),gpxcu,retrieveres(3232),retrieveres(3405)},(double []) {1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(3469);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x36511
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5264),retrieveres(5265),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(5264);
	queueremoval(5265);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x36597
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5279),retrieveres(5280),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(5279);
	queueremoval(5280);
	pushres(initializeanything((size_t []) {s,x},2),NULL,(size_t []) {s,x},NULL,2,1.0,0);
	//x45290
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6963),gapxcu,retrieveres(5138),retrieveres(5139),retrieveres(6629)},(double []) {1.0,1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[10],NULL},NULL,5),2,1,1);
	queueremoval(6963);
	pushres(initializeanything((size_t []) {c,c,s,x},4),permarray[2],(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x45377
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6972),retrieveres(6666),retrieveres(6667),retrieveres(1369)},(double []) {1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[5],transarray[5],NULL},NULL,4),4,1,1);
	queueremoval(6972);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),permarray[0],(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x45410
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7041),retrieveres(7042),retrieveres(7043),retrieveres(7044)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[12],transarray[98],transarray[98]},NULL,4),0,0,1);
	queueremoval(7041);
	queueremoval(7042);
	queueremoval(7043);
	queueremoval(7044);
	pushres(initializeanything((size_t []) {s,s,c,s,c,c},6),NULL,(size_t []) {s,s,c,s,c,c},NULL,6,1.0,0);
	//x45564
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7070),retrieveres(7071),retrieveres(7072),retrieveres(7073)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13],transarray[11]},NULL,4),2,1,1);
	queueremoval(7072);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,1.0,0);
	//x45715
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7100),gapccu,retrieveres(5446),retrieveres(5447),retrieveres(6693)},(double []) {1.0,1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[10],NULL},NULL,5),2,1,1);
	queueremoval(7100);
	pushres(initializeanything((size_t []) {c,c,s,c},4),permarray[2],(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x45907
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7112),retrieveres(7113),retrieveres(7114),retrieveres(1375)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5],NULL},NULL,4),4,1,1);
	queueremoval(7112);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),permarray[0],(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x45957
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7177),retrieveres(7178),retrieveres(7179),retrieveres(7180)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[99],transarray[99]},NULL,4),0,0,1);
	queueremoval(7177);
	queueremoval(7179);
	pushres(initializeanything((size_t []) {u,s,c,s,s,c},6),NULL,(size_t []) {u,s,c,s,s,c},NULL,6,1.0,0);
	//x46390
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7239),gaphcu,retrieveres(6012),retrieveres(6013),retrieveres(7145)},(double []) {1.0,1.0,1.0,1.0,0.5},(size_t *[]) {NULL,transarray[10],transarray[10],transarray[10],NULL},NULL,5),2,1,1);
	queueremoval(7239);
	pushres(initializeanything((size_t []) {c,c,s,s},4),permarray[2],(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x51574
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7272),retrieveres(7273),retrieveres(7274),retrieveres(7275)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[100],transarray[74],transarray[101]},redarray[3],4),3,1,1);
	queueremoval(7272);
	queueremoval(7273);
	queueremoval(7274);
	queueremoval(7275);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x63289
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8185),retrieveres(8186),gxpcu,retrieveres(8142),retrieveres(8187)},(double []) {1.0,1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	queueremoval(8185);
	queueremoval(8186);
	queueremoval(8187);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x63933
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8461),retrieveres(8462),gcpcu,retrieveres(8009),retrieveres(8463)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[65],transarray[65]},NULL,5),2,1,1);
	queueremoval(8461);
	queueremoval(8462);
	queueremoval(8463);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x73689
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8887),retrieveres(8888),retrieveres(8889),retrieveres(8890)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[102],transarray[100],transarray[101]},NULL,4),4,1,1);
	queueremoval(8887);
	queueremoval(8888);
	queueremoval(8889);
	queueremoval(8890);
	pushres(initializeanything((size_t []) {s,s,s,u,u,s},6),NULL,(size_t []) {s,s,s,u,u,s},NULL,6,1.0,0);
	//x3457
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1894),retrieveres(1895),retrieveres(1896),retrieveres(1897),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[66]},NULL,5),2,1,1);
	queueremoval(1894);
	queueremoval(1895);
	queueremoval(1896);
	queueremoval(1897);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x25222
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1886),retrieveres(2186),gcpwh,retrieveres(2504),retrieveres(2187)},(double []) {1.0,-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(2504);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36955
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5571),retrieveres(5572),retrieveres(5573),retrieveres(5574),gcchh},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[3]},NULL,5),0,0,1);
	queueremoval(5571);
	queueremoval(5572);
	queueremoval(5573);
	queueremoval(5574);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x53559
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7710),retrieveres(4143),retrieveres(4147),retrieveres(4153)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[2],NULL},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x63248
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8109),retrieveres(8110),gpxcu,retrieveres(8006),retrieveres(8116)},(double []) {1.0,1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(8109);
	queueremoval(8110);
	queueremoval(8116);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x63878
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8240),retrieveres(8241),gpccu,retrieveres(8007),retrieveres(8008)},(double []) {1.0,1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[4],transarray[4]},NULL,5),2,1,1);
	queueremoval(8240);
	queueremoval(8241);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x36879
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5470),retrieveres(5471),retrieveres(5473),retrieveres(5474),gcchh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[66]},NULL,5),2,1,1);
	queueremoval(5470);
	queueremoval(5471);
	queueremoval(5473);
	queueremoval(5474);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x52711
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5609),retrieveres(5615),retrieveres(5617),retrieveres(5619)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[2],transarray[2],transarray[2]},NULL,4),2,1,1);
	queueremoval(5615);
	queueremoval(5617);
	queueremoval(5619);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x45514
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5711),retrieveres(5712),retrieveres(5722),retrieveres(5724)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[11],transarray[11]},NULL,4),2,1,1);
	queueremoval(5711);
	queueremoval(5712);
	queueremoval(5722);
	queueremoval(5724);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x34954
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4263),retrieveres(4264),gcpwh,retrieveres(4265),retrieveres(4266)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4264);
	queueremoval(4265);
	queueremoval(4266);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35010
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4311),retrieveres(4312),gcpuh,retrieveres(4313),retrieveres(4314)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4314);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35228
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4551),retrieveres(4552),gcphw,retrieveres(4553),retrieveres(4554)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4551);
	queueremoval(4552);
	queueremoval(4553);
	queueremoval(4554);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35289
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4616),retrieveres(4617),gcphu,retrieveres(4618),retrieveres(4619)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4617);
	queueremoval(4619);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38189
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6064),retrieveres(6065),retrieveres(6067),retrieveres(6068),gchhh},(double []) {-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[9],transarray[66]},NULL,5),2,1,1);
	queueremoval(6064);
	queueremoval(6065);
	queueremoval(6067);
	queueremoval(6068);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35104
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4042),retrieveres(4043),gcpph,retrieveres(4045),retrieveres(4050)},(double []) {1.0,1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4],transarray[4]},NULL,5),0,0,1);
	queueremoval(4042);
	queueremoval(4043);
	queueremoval(4045);
	queueremoval(4050);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35218
	leftlookupandpush(10703,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35580
	leftlookupandpush(10791,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x35834
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x36269
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36413
	leftlookupandpush(10793,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x51779
	leftlookupandpush(10712,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x52340
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x63149
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63292
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x63377
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,1.0,0);
	//x73972
	leftlookupandpush(10742,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x74525
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4542),retrieveres(4543),retrieveres(4544),retrieveres(4545)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	queueremoval(4542);
	queueremoval(4543);
	queueremoval(4544);
	queueremoval(4545);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,1.0,0);
	//x34944
	leftlookupandpush(10835,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35850
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,w},2),NULL,(size_t []) {s,w},NULL,2,1.0,0);
	//x36170
	pushlhs(t3_1,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-1.0,0);
	//x36228
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36384
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x36544
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-1.0,0);
	//x36629
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,x},2),NULL,(size_t []) {c,x},NULL,2,-1.0,0);
	//x45134
	leftlookupandpush(10514,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x},5),permarray[1],(size_t []) {s,c,c,s,s,x},redarray[3],6,-1.0,0);
	//x45291
	leftlookupandpush(10772,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-1.0,0);
	//x51651
	leftlookupandpush(10845,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x52088
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x62007
	leftlookupandpush(10836,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63079
	pushlhs(t3_25,4,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s,s,x},6),NULL,(size_t []) {c,s,c,s,s,x},NULL,6,-1.0,0);
	//x63115
	leftlookupandpush(10839,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63251
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,-1.0,0);
	//x73805
	leftlookupandpush(10840,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x73994
	leftlookupandpush(10713,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x74803
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4256),retrieveres(4257),retrieveres(4258),retrieveres(4259)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),0,1,1);
	queueremoval(4256);
	queueremoval(4257);
	queueremoval(4258);
	queueremoval(4259);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x6107
	leftlookupandpush(7550,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(185),retrieveres(186),retrieveres(2382),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(185);
	queueremoval(186);
	queueremoval(2382);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x36902
	leftlookupandpush(10865,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(385),retrieveres(386),retrieveres(5551),ghchp},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(385);
	queueremoval(386);
	queueremoval(5551);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x35044
	leftlookupandpush(9445,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpu,retrieveres(460),retrieveres(461),retrieveres(462)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(462);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x45555
	leftlookupandpush(9320,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(727),retrieveres(728),retrieveres(1163),gchhu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	queueremoval(1163);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x52947
	leftlookupandpush(10645,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcppu,retrieveres(333),retrieveres(334),retrieveres(1176)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	queueremoval(1176);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,-1.0,0);
	//x62066
	leftlookupandpush(8841,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(447),retrieveres(448),retrieveres(1196)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(1196);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x52537
	pushlhs(arraytranspose(t3_5,transarray[24],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(520),retrieveres(521),retrieveres(1198)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(1198);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x62067
	pushlhs(arraytranspose(t2_36,transarray[11],NULL),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(945),retrieveres(946),retrieveres(1304)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(1304);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x20676
	leftlookupandpush(8981,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(34),retrieveres(35),retrieveres(3626),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	queueremoval(34);
	queueremoval(35);
	queueremoval(3626);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x53200
	leftlookupandpush(10871,t3_5,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(523),retrieveres(524),retrieveres(525)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),1,1,1);
	queueremoval(525);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x16139
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1348),gphcw,retrieveres(3338),retrieveres(3339)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(1348);
	queueremoval(3338);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16188
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1349),ghpcw,retrieveres(3362),retrieveres(3363)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(1349);
	queueremoval(3362);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x22797
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3685),retrieveres(3686),gxupc,retrieveres(1353)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(3685);
	queueremoval(1353);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x45376
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6971),retrieveres(6665),retrieveres(1371)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[21]},NULL,3),4,1,1);
	queueremoval(6971);
	queueremoval(1371);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),permarray[4],(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x45906
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7110),retrieveres(7111),retrieveres(1374)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[21]},NULL,3),4,1,1);
	queueremoval(7110);
	queueremoval(1374);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x51579
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7290),retrieveres(7291),retrieveres(1380)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[78]},NULL,3),0,0,1);
	queueremoval(7290);
	queueremoval(1380);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),permarray[5],(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x51623
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7364),retrieveres(7365),retrieveres(1382)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[78]},NULL,3),0,0,1);
	queueremoval(7364);
	queueremoval(1382);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),permarray[5],(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x63060
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1393),retrieveres(8125),retrieveres(6610)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[53],transarray[53]},NULL,3),4,1,1);
	queueremoval(1393);
	queueremoval(8125);
	pushres(initializeanything((size_t []) {c,c,s,s,s,x},6),NULL,(size_t []) {c,c,s,s,s,x},NULL,6,1.0,0);
	//x63526
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1394),retrieveres(8209),retrieveres(8210)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),4,1,1);
	queueremoval(1394);
	queueremoval(8209);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x64465
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1397),retrieveres(8496),retrieveres(8497)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[5],transarray[5]},NULL,3),4,1,1);
	queueremoval(1397);
	queueremoval(8496);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,1.0,0);
	//x73697
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8928),retrieveres(8929),retrieveres(1401)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[12],transarray[78]},NULL,3),0,0,1);
	queueremoval(8928);
	queueremoval(1401);
	pushres(initializeanything((size_t []) {u,s,s,s,u,s},6),NULL,(size_t []) {u,s,s,s,u,s},NULL,6,1.0,0);
	//x73772
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9008),retrieveres(9009),retrieveres(1402)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[12],transarray[78]},NULL,3),0,0,1);
	queueremoval(9008);
	queueremoval(1402);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),NULL,(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x73936
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9083),retrieveres(9084),retrieveres(1403)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[5],transarray[78]},NULL,3),0,0,1);
	queueremoval(9083);
	queueremoval(1403);
	pushres(initializeanything((size_t []) {u,s,c,s,u,s},6),NULL,(size_t []) {u,s,c,s,u,s},NULL,6,1.0,0);
	//x20285
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3585),retrieveres(3586),gxuhp,retrieveres(1408)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(3585);
	queueremoval(1408);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x18292
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1413),gpccw,retrieveres(3207),retrieveres(3208)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(1413);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x18144
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1414),gxpcu,retrieveres(2500),retrieveres(2652)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(1414);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x2975
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1683),retrieveres(1684),gcpph,retrieveres(1685)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(1683);
	queueremoval(1684);
	queueremoval(1685);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8627
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(2554),retrieveres(2555),retrieveres(2556)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	queueremoval(2554);
	queueremoval(2555);
	queueremoval(2556);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x8646
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(2559),retrieveres(2560),retrieveres(2561)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	queueremoval(2561);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x9011
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(2640),retrieveres(2641),retrieveres(2642)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	queueremoval(2640);
	queueremoval(2641);
	queueremoval(2642);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x12890
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2762),retrieveres(3025),gxuph,retrieveres(3026)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(3026);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x12944
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3060),retrieveres(3061),gxucp,retrieveres(3062)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(3060);
	queueremoval(3062);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x13329
	leftlookupandpush(9649,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(47),retrieveres(48),retrieveres(3114),gcchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(3114);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x13372
	leftlookupandpush(9315,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2236),retrieveres(2237),retrieveres(3148),gacchu},(double []) {2.0,2.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(3148);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x13373
	leftlookupandpush(9316,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(147),retrieveres(148),retrieveres(3149),gcchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	queueremoval(3149);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x13714
	leftlookupandpush(10897,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),retrieveres(3172),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(3172);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13758
	leftlookupandpush(10898,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2083),retrieveres(2084),retrieveres(3177),gahchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(3177);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13759
	leftlookupandpush(10899,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(77),retrieveres(78),retrieveres(3178),ghchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	queueremoval(3178);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17867
	leftlookupandpush(7908,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89),retrieveres(3455)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(3455);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17913
	leftlookupandpush(10901,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(1697),retrieveres(1698),retrieveres(3467)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(3467);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x17914
	leftlookupandpush(10902,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(32),retrieveres(110),retrieveres(3468)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(3468);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x20687
	leftlookupandpush(8983,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2385),retrieveres(2386),retrieveres(3627),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(3627);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x20730
	leftlookupandpush(9643,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1701),retrieveres(1702),retrieveres(3647),gccph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3647);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x20741
	leftlookupandpush(6867,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3650),retrieveres(3651),retrieveres(3652),gchuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3650);
	queueremoval(3651);
	queueremoval(3652);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x21171
	leftlookupandpush(10907,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(40),retrieveres(41),retrieveres(3674),ghcph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3674);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x21180
	leftlookupandpush(10908,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2092),retrieveres(2093),retrieveres(3675),ghhuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3675);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x21181
	leftlookupandpush(9645,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2149),retrieveres(2150),retrieveres(3676),ghhph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(3676);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35634
	leftlookupandpush(9740,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcup,retrieveres(4636),retrieveres(4637),retrieveres(4850)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(4850);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x35746
	leftlookupandpush(10904,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4721),retrieveres(4722),retrieveres(4935)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(4935);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38569
	leftlookupandpush(10913,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6411),retrieveres(6412),retrieveres(6485),gahchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(6485);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44971
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4973),retrieveres(4974),retrieveres(6922)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[4]},NULL,3),0,0,1);
	queueremoval(4973);
	queueremoval(4974);
	queueremoval(6922);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x45546
	leftlookupandpush(10914,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5731),retrieveres(5732),retrieveres(7068),gacchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(7068);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x51619
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7361),retrieveres(7362),retrieveres(7363)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[100],transarray[74]},redarray[3],3),3,1,1);
	queueremoval(7361);
	queueremoval(7362);
	queueremoval(7363);
	pushres(initializeanything((size_t []) {s,c,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,c,u,u,s,s},redarray[4],6,1.0,0);
	//x51665
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gupup,retrieveres(7379),retrieveres(7380),retrieveres(7381)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	queueremoval(7379);
	queueremoval(7380);
	queueremoval(7381);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51706
	leftlookupandpush(10910,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(459),retrieveres(764),retrieveres(7396)},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(7396);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51712
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppp,retrieveres(3933),retrieveres(3936),retrieveres(7397)},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	queueremoval(3933);
	queueremoval(3936);
	queueremoval(7397);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51773
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7437),retrieveres(7438),retrieveres(7439)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[12],transarray[47],transarray[40]},redarray[5],3),0,0,1);
	queueremoval(7437);
	queueremoval(7438);
	queueremoval(7439);
	pushres(initializeanything((size_t []) {s,s,c,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,s,c,u,u,s},redarray[5],6,1.0,0);
	//x51977
	leftlookupandpush(10916,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4634),retrieveres(4635),retrieveres(7469)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(7469);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x51978
	leftlookupandpush(10905,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(529),retrieveres(582),retrieveres(7470)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(7470);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x51988
	leftlookupandpush(10868,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(535),retrieveres(585),retrieveres(7480)},(double []) {1.0,-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(7480);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x52674
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4073),retrieveres(4074),retrieveres(7604),gcuhp},(double []) {-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(7604);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,1.0,0);
	//x53005
	leftlookupandpush(9319,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(718),retrieveres(719),retrieveres(7644),ghcuh},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	queueremoval(7644);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x53264
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7190),retrieveres(7191),guhcw,retrieveres(7698)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[13]},NULL,4),2,1,1);
	queueremoval(7698);
	pushres(initializeanything((size_t []) {s,s,u,c,s,u},6),permarray[12],(size_t []) {s,s,u,c,s,u},NULL,6,1.0,0);
	//x53917
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(464),retrieveres(465),retrieveres(7734),gchhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(7734);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x63932
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8459),gcpcw,retrieveres(7983),retrieveres(8460)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(8459);
	queueremoval(8460);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x64575
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8670),retrieveres(8671),retrieveres(8672)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[79],transarray[80]},NULL,3),4,1,1);
	queueremoval(8670);
	queueremoval(8671);
	queueremoval(8672);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x73767
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9005),retrieveres(9006),retrieveres(9007)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[102],transarray[100]},NULL,3),4,1,1);
	queueremoval(9005);
	queueremoval(9006);
	queueremoval(9007);
	pushres(initializeanything((size_t []) {s,c,s,u,u,s},6),NULL,(size_t []) {s,c,s,u,u,s},NULL,6,1.0,0);
	//x74314
	leftlookupandpush(10900,t2_40,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(533),retrieveres(986),retrieveres(9258)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(9258);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x74352
	leftlookupandpush(10922,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457),retrieveres(944),retrieveres(9268)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(9268);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x74353
	leftlookupandpush(10923,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671),retrieveres(9269)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	queueremoval(9269);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x75240
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9432),retrieveres(9433),retrieveres(9434)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[37],transarray[88]},NULL,3),0,0,1);
	queueremoval(9432);
	queueremoval(9433);
	queueremoval(9434);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x75334
	pushlhs(arraytranspose(t3_5,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9558),retrieveres(9559),retrieveres(9560),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(9558);
	queueremoval(9559);
	queueremoval(9560);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x75394
	leftlookupandpush(10906,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(706),retrieveres(707),retrieveres(9565),gahchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[73]},NULL,4),1,0,1);
	queueremoval(9565);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x76344
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9718),retrieveres(9719),ghucw,retrieveres(9720)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4],transarray[2]},NULL,4),2,1,1);
	queueremoval(9718);
	queueremoval(9719);
	queueremoval(9720);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x76345
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7173),retrieveres(7174),gauhcw,retrieveres(9721)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10],transarray[2]},NULL,4),2,1,1);
	queueremoval(9721);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x39234
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(392),retrieveres(393),retrieveres(394),gchhp},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x44415
	pushlhs(t3_24,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(392),retrieveres(393),retrieveres(394),gchhp},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[4],NULL},NULL,4),1,0,1);
	queueremoval(392);
	queueremoval(393);
	queueremoval(394);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x35324
	leftlookupandpush(10866,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(526),retrieveres(527),retrieveres(991)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x76403
	leftlookupandpush(10874,t3_5,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghpup,retrieveres(526),retrieveres(527),retrieveres(991)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	queueremoval(991);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x35635
	leftlookupandpush(7551,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(522),retrieveres(987),retrieveres(1003)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x75279
	leftlookupandpush(10943,t3_5,transarray[24],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(522),retrieveres(987),retrieveres(1003)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	queueremoval(1003);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x35798
	leftlookupandpush(10933,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpup,retrieveres(335),retrieveres(886),retrieveres(1014)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14],transarray[14]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x75834
	leftlookupandpush(10869,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpu,retrieveres(335),retrieveres(886),retrieveres(1014)},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,NULL},NULL,4),2,1,1);
	queueremoval(1014);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x44401
	pushlhs(arraytranspose(t3_5,transarray[20],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(336),retrieveres(337),retrieveres(338)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x51753
	leftlookupandpush(10919,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(336),retrieveres(337),retrieveres(338)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(338);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x36981
	leftlookupandpush(10867,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(730),retrieveres(731),retrieveres(5600),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x62260
	pushlhs(t3_24,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(730),retrieveres(731),retrieveres(5600),gchph},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[1]},NULL,4),1,0,1);
	queueremoval(730);
	queueremoval(731);
	queueremoval(5600);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x8129
	leftlookupandpush(10949,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96),retrieveres(2460)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x17878
	leftlookupandpush(9651,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96),retrieveres(2460)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(2460);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10769
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(1699),retrieveres(1700),retrieveres(2813)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x15441
	leftlookupandpush(10944,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcppp,retrieveres(1699),retrieveres(1700),retrieveres(2813)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(2813);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x25223
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1898),retrieveres(2188),gcphw,retrieveres(2854)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(2854);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x11053
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237),retrieveres(238),retrieveres(2917),ghcuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x13383
	leftlookupandpush(10924,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(237),retrieveres(238),retrieveres(2917),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	queueremoval(2917);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x11330
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(1836),retrieveres(1837),retrieveres(2986)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15453
	leftlookupandpush(8842,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppp,retrieveres(1836),retrieveres(1837),retrieveres(2986)},(double []) {-1.0,1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13],transarray[13]},NULL,4),1,0,1);
	queueremoval(2986);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x13339
	leftlookupandpush(10953,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),retrieveres(3122),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20685
	leftlookupandpush(9644,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),retrieveres(3122),ghchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(3122);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x13382
	leftlookupandpush(10926,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2913),retrieveres(2914),retrieveres(3154),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20739
	leftlookupandpush(9227,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2913),retrieveres(2914),retrieveres(3154),gachhu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	queueremoval(3154);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x13725
	leftlookupandpush(10961,t2_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),retrieveres(3174),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x21126
	leftlookupandpush(10962,t2_4,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),retrieveres(3174),ghhhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),1,1,1);
	queueremoval(3174);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x37033
	leftlookupandpush(10964,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5596),retrieveres(5597),retrieveres(5630),gahchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[73]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x45583
	leftlookupandpush(10963,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5596),retrieveres(5597),retrieveres(5630),gahchu},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[73]},NULL,4),1,0,1);
	queueremoval(5630);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x38570
	leftlookupandpush(10934,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(471),retrieveres(6486),ghchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x53906
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(470),retrieveres(471),retrieveres(6486),ghchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(6486);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x38874
	leftlookupandpush(10946,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),retrieveres(6555),gchuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x53925
	leftlookupandpush(10947,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(537),retrieveres(538),retrieveres(6555),ghchu},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(6555);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x38875
	leftlookupandpush(10969,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),retrieveres(6556),gahchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x77384
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),retrieveres(6556),gahchu},(double []) {-1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),2,1,1);
	queueremoval(6556);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x38886
	leftlookupandpush(10968,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(539),retrieveres(540),retrieveres(6557),ghhuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x77545
	leftlookupandpush(10972,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(539),retrieveres(540),retrieveres(6557),ghhhu},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(6557);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x44909
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(4938),retrieveres(6918)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x46157
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4937),retrieveres(4938),retrieveres(6918)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[13]},NULL,3),2,1,1);
	queueremoval(4937);
	queueremoval(4938);
	queueremoval(6918);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x45547
	leftlookupandpush(10973,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),retrieveres(7069),gcchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[103]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x53153
	pushlhs(t2hat_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(723),retrieveres(724),retrieveres(7069),gcchu},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(7069);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x51769
	leftlookupandpush(10862,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6882),retrieveres(6883),gxupc,retrieveres(7433)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,u,s},6),permarray[13],(size_t []) {s,u,s,c,u,s},NULL,6,1.0,0);
	//x73951
	leftlookupandpush(10856,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6882),retrieveres(6883),gxupc,retrieveres(7433)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8],transarray[4]},NULL,4),0,0,1);
	queueremoval(7433);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x52795
	leftlookupandpush(10643,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5655),retrieveres(5656),retrieveres(7629)},(double []) {1.0,-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x52937
	leftlookupandpush(10976,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(5655),retrieveres(5656),retrieveres(7629)},(double []) {-1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1],transarray[1]},NULL,4),2,1,1);
	queueremoval(7629);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x52992
	leftlookupandpush(10971,t2_40,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),retrieveres(7642),gccuh},(double []) {-1.0,-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14],transarray[3]},NULL,4),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x76234
	leftlookupandpush(10984,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),retrieveres(7642),gcchu},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	queueremoval(7642);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x52993
	leftlookupandpush(10979,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),retrieveres(7643),gacchu},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x76208
	pushlhs(t2_13,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),retrieveres(7643),gacchu},(double []) {-0.5,-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,NULL,transarray[10]},NULL,4),2,1,1);
	queueremoval(7643);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x53161
	leftlookupandpush(10986,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),retrieveres(7667),gcchu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x63742
	leftlookupandpush(10903,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(725),retrieveres(990),retrieveres(7667),gccuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(7667);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x53399
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7710),retrieveres(4143),retrieveres(4151)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[2],NULL},NULL,3),2,1,1);
	queueremoval(7710);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x53909
	leftlookupandpush(10989,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),retrieveres(7733),gchhu},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x64760
	leftlookupandpush(10990,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(543),retrieveres(544),retrieveres(7733),ghcuh},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[65]},NULL,4),1,1,1);
	queueremoval(7733);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x63291
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8188),gpxcu,retrieveres(5240),retrieveres(6633)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(8188);
	pushres(initializeanything((size_t []) {c,c,x,s},4),NULL,(size_t []) {c,c,x,s},NULL,4,1.0,0);
	//x63877
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8225),gpccw,retrieveres(7981),retrieveres(7982)},(double []) {1.0,-1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[4],transarray[4]},NULL,4),2,1,1);
	queueremoval(8225);
	pushres(initializeanything((size_t []) {c,c,c,s},4),NULL,(size_t []) {c,c,c,s},NULL,4,1.0,0);
	//x64894
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8677),ghpcw,retrieveres(8679),retrieveres(8683)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[65],transarray[65]},NULL,4),2,1,1);
	queueremoval(8677);
	queueremoval(8679);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x74156
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9087),retrieveres(9088),gxuhp,retrieveres(9089)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(9089);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x73949
	leftlookupandpush(10863,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9104),retrieveres(9105),gxucp,retrieveres(9106)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,u,s},6),NULL,(size_t []) {s,s,u,c,u,s},NULL,6,1.0,0);
	//x74417
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9104),retrieveres(9105),gxucp,retrieveres(9106)},(double []) {1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[4]},NULL,4),0,0,1);
	queueremoval(9104);
	queueremoval(9106);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	runbatch();
}
