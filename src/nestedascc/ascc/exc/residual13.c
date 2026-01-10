#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual13(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x15435
	leftlookupandpush(12930,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(1695),retrieveres(1696)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1695);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3002
	leftlookupandpush(12472,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1715),retrieveres(1716)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5655
	leftlookupandpush(12937,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1715),retrieveres(1716)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8168
	leftlookupandpush(12966,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1715),retrieveres(1716)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x15447
	leftlookupandpush(12965,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(1715),retrieveres(1716)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(1715);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3058
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpww,retrieveres(1745),retrieveres(1746)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,w,w},4),NULL,(size_t []) {s,s,w,w},NULL,4,1.0,0);
	//x6042
	pushlhs(t2_8,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1745),retrieveres(1746)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8515
	pushlhs(t2_17,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1745),retrieveres(1746)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x18297
	pushlhs(t2_44,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcww,retrieveres(1745),retrieveres(1746)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	queueremoval(1745);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,1.0,0);
	//x5638
	leftlookupandpush(12960,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1830),retrieveres(2314)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x5855
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(1830),retrieveres(2314)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8157
	leftlookupandpush(12947,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(1830),retrieveres(2314)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8518
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(1943),retrieveres(2222)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x8763
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(1943),retrieveres(2222)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,w},4),NULL,(size_t []) {c,s,c,w},NULL,4,1.0,0);
	//x25585
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(1943),retrieveres(2222)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x3897
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(2064),retrieveres(2065)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11324
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(2064),retrieveres(2065)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x16201
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(2064),retrieveres(2065)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s},4),NULL,(size_t []) {c,c,s,s},NULL,4,1.0,0);
	//x16449
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(2064),retrieveres(2065)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(2064);
	queueremoval(2065);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x3911
	leftlookupandpush(12985,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2068),retrieveres(2069),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6523
	leftlookupandpush(12986,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2068),retrieveres(2069),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8912
	leftlookupandpush(12987,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2068),retrieveres(2069),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11332
	leftlookupandpush(12988,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2068),retrieveres(2069),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2068);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3913
	leftlookupandpush(12989,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2070),retrieveres(2071),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6525
	leftlookupandpush(12990,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2070),retrieveres(2071),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8914
	leftlookupandpush(12991,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2070),retrieveres(2071),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11334
	leftlookupandpush(12992,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2070),retrieveres(2071),gahxhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2070);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3915
	leftlookupandpush(12367,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2072),retrieveres(2073),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6527
	leftlookupandpush(12957,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2072),retrieveres(2073),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8916
	leftlookupandpush(12958,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2072),retrieveres(2073),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11336
	leftlookupandpush(12563,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2072),retrieveres(2073),gahxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2072);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3931
	leftlookupandpush(12997,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2081),retrieveres(2082),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6539
	leftlookupandpush(12998,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2081),retrieveres(2082),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8922
	leftlookupandpush(12999,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2081),retrieveres(2082),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11345
	leftlookupandpush(13000,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2081),retrieveres(2082),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(2081);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8919
	leftlookupandpush(12580,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(2634),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x16221
	leftlookupandpush(12805,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(2634),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18717
	leftlookupandpush(12806,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(2634),ghxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x23916
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(217),retrieveres(2634),gxhcu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(2634);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,-1.0,0);
	//x13323
	leftlookupandpush(12834,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(3112),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x13596
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(3112),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x18325
	leftlookupandpush(12729,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(3112),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x23235
	leftlookupandpush(12742,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(249),retrieveres(3112),gxcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(3112);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x13743
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2331),retrieveres(3176)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x17929
	leftlookupandpush(12423,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2331),retrieveres(3176)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x22889
	leftlookupandpush(11875,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2331),retrieveres(3176)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x23666
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(2331),retrieveres(3176)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	queueremoval(3176);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x34767
	leftlookupandpush(12933,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3870),retrieveres(3871),gacuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x35264
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3870),retrieveres(3871),gacuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x52520
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3870),retrieveres(3871),gauchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x52965
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3870),retrieveres(3871),gauchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(3870);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x34775
	leftlookupandpush(10847,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3882),retrieveres(3883),gaxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x52281
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3882),retrieveres(3883),gauxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x52454
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3882),retrieveres(3883),gauxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x35166
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4427),retrieveres(4428)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x35726
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4427),retrieveres(4428)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x44641
	leftlookupandpush(12762,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpupw,retrieveres(4427),retrieveres(4428)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4427);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x35381
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4444),gxphp,retrieveres(4446)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[11],transarray[4]},NULL,3),0,0,1);
	queueremoval(4444);
	queueremoval(4446);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x35234
	leftlookupandpush(12932,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(4568),retrieveres(4569)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35594
	leftlookupandpush(12934,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(4568),retrieveres(4569)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x51790
	leftlookupandpush(12935,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(4568),retrieveres(4569)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x63989
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(4568),retrieveres(4569)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4568);
	queueremoval(4569);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x35276
	leftlookupandpush(13019,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(4609),retrieveres(4610)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35617
	leftlookupandpush(13022,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(4609),retrieveres(4610)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x51809
	leftlookupandpush(13020,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(4609),retrieveres(4610)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51963
	leftlookupandpush(13021,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuw,retrieveres(4609),retrieveres(4610)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4609);
	queueremoval(4610);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x35279
	leftlookupandpush(13023,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(4611),retrieveres(4612)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35620
	leftlookupandpush(13026,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(4611),retrieveres(4612)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x51812
	leftlookupandpush(13024,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(4611),retrieveres(4612)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51966
	leftlookupandpush(13025,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(4611),retrieveres(4612)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4611);
	queueremoval(4612);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x35282
	leftlookupandpush(13027,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(4613),retrieveres(4614)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35623
	leftlookupandpush(13030,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(4613),retrieveres(4614)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x51815
	leftlookupandpush(13028,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(4613),retrieveres(4614)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51969
	leftlookupandpush(13029,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(4613),retrieveres(4614)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4613);
	queueremoval(4614);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x36910
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4620),gpchu,retrieveres(4622)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[13]},NULL,3),2,1,1);
	queueremoval(4620);
	queueremoval(4622);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x63177
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4673),retrieveres(6612),guxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x74797
	leftlookupandpush(12894,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4673),retrieveres(6612),guxhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x35384
	leftlookupandpush(13062,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35458
	leftlookupandpush(13064,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35676
	leftlookupandpush(13063,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x35731
	leftlookupandpush(13065,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpw,retrieveres(4699),retrieveres(4700)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4699);
	queueremoval(4700);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x35387
	leftlookupandpush(13066,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(4701),retrieveres(4702)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35461
	leftlookupandpush(13068,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(4701),retrieveres(4702)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35679
	leftlookupandpush(13067,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(4701),retrieveres(4702)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x35734
	leftlookupandpush(13069,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(4701),retrieveres(4702)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(4701);
	queueremoval(4702);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x35601
	leftlookupandpush(12955,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4822),retrieveres(4823)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x38592
	leftlookupandpush(13076,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4822),retrieveres(4823)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x64770
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4822),retrieveres(4823)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x64994
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4822),retrieveres(4823)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4822);
	queueremoval(4823);
	pushres(initializeanything((size_t []) {c,c,s,s,s,w},6),NULL,(size_t []) {c,c,s,s,s,w},NULL,6,1.0,0);
	//x36223
	leftlookupandpush(12200,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5175),retrieveres(5176),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,x},6),NULL,(size_t []) {s,c,s,s,s,x},NULL,6,1.0,0);
	//x36264
	leftlookupandpush(12616,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5175),retrieveres(5176),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,-1.0,0);
	//x36406
	leftlookupandpush(12617,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5175),retrieveres(5176),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x45151
	leftlookupandpush(7120,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5175),retrieveres(5176),ghxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(5175);
	queueremoval(5176);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,x},5),permarray[0],(size_t []) {c,c,s,s,s,x},redarray[1],6,1.0,0);
	//x36294
	leftlookupandpush(13058,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5196),retrieveres(5197),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36342
	leftlookupandpush(13047,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5196),retrieveres(5197),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,-1.0,0);
	//x36431
	leftlookupandpush(13059,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5196),retrieveres(5197),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,-1.0,0);
	//x52349
	leftlookupandpush(13060,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5196),retrieveres(5197),gacxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(5196);
	queueremoval(5197);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,-1.0,0);
	//x36315
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(5207),retrieveres(5208)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,w},6),NULL,(size_t []) {s,s,s,s,x,w},NULL,6,1.0,0);
	//x36449
	leftlookupandpush(13086,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(5207),retrieveres(5208)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x63185
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(5207),retrieveres(5208)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,w},6),NULL,(size_t []) {s,c,s,s,x,w},NULL,6,1.0,0);
	//x63331
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxwu,retrieveres(5207),retrieveres(5208)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5207);
	queueremoval(5208);
	pushres(initializeanything((size_t []) {c,c,s,s,x,w},6),NULL,(size_t []) {c,c,s,s,x,w},NULL,6,1.0,0);
	//x36338
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(5211),retrieveres(5212)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x36471
	leftlookupandpush(13098,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(5211),retrieveres(5212)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x63207
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(5211),retrieveres(5212)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x63347
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(5211),retrieveres(5212)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5211);
	queueremoval(5212);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x36785
	leftlookupandpush(13051,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5468),retrieveres(5469),gaxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5468);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x36803
	leftlookupandpush(13094,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5495),retrieveres(5496),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x37200
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5495),retrieveres(5496),gcchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5495);
	queueremoval(5496);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x36936
	leftlookupandpush(13077,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5565),retrieveres(5566),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37000
	leftlookupandpush(13078,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5565),retrieveres(5566),gacxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x37240
	leftlookupandpush(13079,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5565),retrieveres(5566),gacxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x45534
	leftlookupandpush(13080,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5565),retrieveres(5566),gacxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(5565);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x36976
	leftlookupandpush(13001,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5594),retrieveres(5595),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37032
	leftlookupandpush(13002,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5594),retrieveres(5595),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x37266
	leftlookupandpush(13004,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5594),retrieveres(5595),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x45582
	leftlookupandpush(13003,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5594),retrieveres(5595),gahchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(5594);
	queueremoval(5595);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x36977
	leftlookupandpush(12451,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5596),retrieveres(5597),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37268
	leftlookupandpush(13085,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5596),retrieveres(5597),gahchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(5596);
	queueremoval(5597);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x37038
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(5633),retrieveres(5634)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x37285
	leftlookupandpush(13102,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(5633),retrieveres(5634)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x62282
	leftlookupandpush(13093,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(5633),retrieveres(5634)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x63755
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(5633),retrieveres(5634)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5633);
	queueremoval(5634);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x37063
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(5641),retrieveres(5642)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37307
	leftlookupandpush(13119,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(5641),retrieveres(5642)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x62343
	leftlookupandpush(13120,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(5641),retrieveres(5642)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x63778
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(5641),retrieveres(5642)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5641);
	queueremoval(5642);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x45533
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5726),retrieveres(6729),gxcch},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,c},4),NULL,(size_t []) {u,s,c,c},NULL,4,1.0,0);
	//x38033
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6150),retrieveres(6151),gauhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x38845
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6150),retrieveres(6151),gauhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x64544
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6150),retrieveres(6151),gauhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(6150);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x38089
	leftlookupandpush(12666,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6260),retrieveres(6261),guhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64584
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6260),retrieveres(6261),guhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x64727
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6260),retrieveres(6261),guhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(6260);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x64897
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphcw,retrieveres(6266),retrieveres(6272)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(6266);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x38243
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6304),retrieveres(6306),gxhhh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[14],transarray[3]},NULL,3),0,0,1);
	queueremoval(6304);
	queueremoval(6306);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38244
	leftlookupandpush(13108,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6401),retrieveres(6402),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38305
	leftlookupandpush(13109,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6401),retrieveres(6402),gahxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38502
	leftlookupandpush(13110,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6401),retrieveres(6402),gahxhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38556
	leftlookupandpush(13111,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6401),retrieveres(6402),gahxhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6401);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x44646
	leftlookupandpush(12673,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxupc,retrieveres(6882),retrieveres(6883)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[25],transarray[25]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,c},6),permarray[4],(size_t []) {c,s,s,u,s,c},NULL,6,1.0,0);
	//x74418
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6882),retrieveres(6883),gxupc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	queueremoval(6882);
	pushres(initializeanything((size_t []) {u,c,u,s},4),NULL,(size_t []) {u,c,u,s},NULL,4,1.0,0);
	//x45148
	leftlookupandpush(11799,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccu,retrieveres(6956),retrieveres(6957)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[6],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x45307
	leftlookupandpush(12877,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccu,retrieveres(6956),retrieveres(6957)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[3],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x52467
	leftlookupandpush(12879,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6956),retrieveres(6957),gaxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,-1.0,0);
	//x63099
	leftlookupandpush(8518,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6956),retrieveres(6957),gaxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6956);
	queueremoval(6957);
	pushres(initializeanything((size_t []) {c,s,s,s,c,x},6),NULL,(size_t []) {c,s,s,s,c,x},NULL,6,-1.0,0);
	//x45359
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxxcu,retrieveres(6967),retrieveres(6952)},(double []) {-0.5,1.0,0.5},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,x,c},6),permarray[6],(size_t []) {s,c,s,x,x,c},NULL,6,1.0,0);
	//x45372
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6967),gaxxcu,retrieveres(6952)},(double []) {1.0,-0.5,0.25},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,x,x},4),permarray[2],(size_t []) {c,c,x,x},NULL,4,1.0,0);
	//x63504
	leftlookupandpush(13123,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6967),retrieveres(6952),gaxxcu},(double []) {1.0,0.5,-0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x74346
	pushlhs(t2hat_20,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6967),retrieveres(6952),gaxxcu},(double []) {1.0,0.5,-0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	queueremoval(6967);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x45364
	leftlookupandpush(13147,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxcu,retrieveres(6969),retrieveres(6970)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,x,c},6),permarray[6],(size_t []) {s,c,s,x,x,c},NULL,6,1.0,0);
	//x51972
	pushlhs(t2_73,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6969),retrieveres(6970),gxxuc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,u},4),NULL,(size_t []) {s,u,c,u},NULL,4,1.0,0);
	//x63511
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6969),retrieveres(6970),gxxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,x},6),NULL,(size_t []) {s,c,s,c,x,x},NULL,6,1.0,0);
	//x45576
	leftlookupandpush(12983,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7080),retrieveres(7081)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x52909
	leftlookupandpush(13152,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7080),retrieveres(7081),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63964
	leftlookupandpush(12984,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7080),retrieveres(7081),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x75301
	leftlookupandpush(12981,t3_16,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7080),retrieveres(7081),gcxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(7080);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x45953
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcw,retrieveres(7173),retrieveres(7174)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[6],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x64547
	leftlookupandpush(13130,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7173),retrieveres(7174),gauhcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x61978
	leftlookupandpush(13139,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7371),retrieveres(7372),gaxucp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(7371);
	pushres(initializeanything((size_t []) {c,s,s,c,u,s},6),NULL,(size_t []) {c,s,s,c,u,s},NULL,6,1.0,0);
	//x53099
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7663),retrieveres(7664),gaxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,c,u},4),NULL,(size_t []) {u,c,c,u},NULL,4,1.0,0);
	//x63909
	leftlookupandpush(13083,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7663),retrieveres(7664),gaxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64018
	leftlookupandpush(13158,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7663),retrieveres(7664),gaxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,u},6),NULL,(size_t []) {c,s,s,c,c,u},NULL,6,-1.0,0);
	//x75670
	leftlookupandpush(13082,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7663),retrieveres(7664),gaxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(7663);
	queueremoval(7664);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63564
	leftlookupandpush(11856,t3_28,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8270),retrieveres(8271),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x63905
	leftlookupandpush(13036,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8270),retrieveres(8271),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64017
	leftlookupandpush(13161,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8270),retrieveres(8271),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,u},6),NULL,(size_t []) {c,s,s,c,c,u},NULL,6,-1.0,0);
	//x64394
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8270),retrieveres(8271),gxccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(8270);
	queueremoval(8271);
	pushres(initializeanything((size_t []) {s,c,s,c,c,x},6),NULL,(size_t []) {s,c,s,c,c,x},NULL,6,1.0,0);
	//x63728
	leftlookupandpush(13039,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8391),retrieveres(8392),gcxcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63962
	leftlookupandpush(13041,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8391),retrieveres(8392),gcxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64387
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8391),retrieveres(8392),gcxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,x,c},6),NULL,(size_t []) {s,c,s,c,x,c},NULL,6,1.0,0);
	//x64409
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8391),retrieveres(8392),gcxcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(8391);
	queueremoval(8392);
	pushres(initializeanything((size_t []) {c,c,x,c},4),NULL,(size_t []) {c,c,x,c},NULL,4,1.0,0);
	//x63729
	leftlookupandpush(13072,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8393),retrieveres(8394),gacxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63865
	leftlookupandpush(11028,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8393),retrieveres(8394),gaxccp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,1.0,0);
	//x63963
	leftlookupandpush(13071,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8393),retrieveres(8394),gacxcp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64027
	leftlookupandpush(13165,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8393),retrieveres(8394),gaxccp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(8393);
	queueremoval(8394);
	pushres(initializeanything((size_t []) {c,s,s,c,c,s},6),NULL,(size_t []) {c,s,s,c,c,s},NULL,6,1.0,0);
	//x63738
	leftlookupandpush(13143,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8401),retrieveres(8402),gcccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63971
	leftlookupandpush(13142,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8401),retrieveres(8402),gcccu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64432
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8401),retrieveres(8402),gcccu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),NULL,(size_t []) {s,c,s,c,c,c},NULL,6,1.0,0);
	//x64450
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8401),retrieveres(8402),gcccu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(8401);
	queueremoval(8402);
	pushres(initializeanything((size_t []) {c,c,c,c},4),NULL,(size_t []) {c,c,c,c},NULL,4,1.0,0);
	//x64744
	leftlookupandpush(13162,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8793),retrieveres(8794),gahxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64927
	leftlookupandpush(13160,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8793),retrieveres(8794),gahxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64968
	leftlookupandpush(13084,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8793),retrieveres(8794),gahxcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x65003
	leftlookupandpush(13174,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8793),retrieveres(8794),gaxhcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(8793);
	queueremoval(8794);
	pushres(initializeanything((size_t []) {c,s,s,c,s,u},6),NULL,(size_t []) {c,s,s,c,s,u},NULL,6,1.0,0);
	//x73846
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9038),retrieveres(9039),gcuuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x75177
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9038),retrieveres(9039),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x75341
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9038),retrieveres(9039),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x75650
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(9038),retrieveres(9039),guchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(9038);
	queueremoval(9039);
	pushres(initializeanything((size_t []) {c,s,c,u},4),NULL,(size_t []) {c,s,c,u},NULL,4,-1.0,0);
	//x2906
	leftlookupandpush(12488,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(1622)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10516
	leftlookupandpush(12817,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(1622)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15365
	leftlookupandpush(12818,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwp,retrieveres(88),retrieveres(1622)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x15997
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(88),retrieveres(1622)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x3005
	leftlookupandpush(13090,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x11328
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15452
	leftlookupandpush(13091,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppu,retrieveres(38),retrieveres(116)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3918
	leftlookupandpush(12993,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5658
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6531
	leftlookupandpush(12785,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(39),retrieveres(118),ghxph},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8169
	leftlookupandpush(12814,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x8863
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15448
	leftlookupandpush(12968,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphpw,retrieveres(155),retrieveres(156)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8165
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10570
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x13368
	leftlookupandpush(13196,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x23277
	leftlookupandpush(12994,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(209),retrieveres(210),gcxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x8166
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10569
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13325
	leftlookupandpush(13009,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x23237
	leftlookupandpush(13011,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(211),retrieveres(212),gxcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x8173
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),retrieveres(214),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x10576
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),retrieveres(214),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x11305
	leftlookupandpush(13206,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),retrieveres(214),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x23631
	leftlookupandpush(13207,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(213),retrieveres(214),gxhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11303
	leftlookupandpush(13167,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(2699),gxhuc},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x13981
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(2699),gxhuc},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,u},4),NULL,(size_t []) {u,c,s,u},NULL,4,1.0,0);
	//x16172
	leftlookupandpush(13168,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(2699),gxhuc},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x23629
	leftlookupandpush(13042,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(245),retrieveres(2699),gxhuc},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x36178
	pushlhs(t3_2,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x},6),NULL,(size_t []) {s,s,c,s,s,x},NULL,6,-0.5,0);
	//x36548
	pushlhs(t2hat_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,-0.5,0);
	//x45295
	leftlookupandpush(12769,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-0.5,0);
	//x74072
	leftlookupandpush(13212,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74340
	leftlookupandpush(13215,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(624),retrieveres(625)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(624);
	queueremoval(625);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x36213
	leftlookupandpush(13144,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),retrieveres(639),gcxuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,x},6),NULL,(size_t []) {c,s,s,s,s,x},NULL,6,1.0,0);
	//x36257
	leftlookupandpush(12876,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),retrieveres(639),gcxuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36559
	leftlookupandpush(13095,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),retrieveres(639),gcxuh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x63136
	leftlookupandpush(13176,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),retrieveres(639),gcxuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,x},4),NULL,(size_t []) {c,s,s,x},NULL,4,1.0,0);
	//x74822
	leftlookupandpush(13175,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(638),retrieveres(639),gcxuh},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(638);
	queueremoval(639);
	pushres(initializeanything((size_t []) {s,u,s,x},4),NULL,(size_t []) {s,u,s,x},NULL,4,1.0,0);
	//x36768
	pushlhs(t3_2,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-0.5,0);
	//x37480
	pushlhs(t2hat_2,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-0.5,0);
	//x45720
	leftlookupandpush(13218,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-0.5,0);
	//x74086
	leftlookupandpush(13225,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(670),retrieveres(671)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(670);
	queueremoval(671);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x35602
	leftlookupandpush(12956,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(797),retrieveres(821)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x37965
	leftlookupandpush(9660,t3_7,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(797),retrieveres(821)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x38899
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(797),retrieveres(821)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x46030
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(797),retrieveres(821)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46444
	leftlookupandpush(12926,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(797),retrieveres(821)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(797);
	queueremoval(821);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,w},5),permarray[0],(size_t []) {c,c,s,s,s,w},redarray[1],6,-1.0,0);
	//x34973
	leftlookupandpush(13116,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(801),retrieveres(928)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x38354
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(801),retrieveres(928)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x46188
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(801),retrieveres(928)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x62029
	leftlookupandpush(13117,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(801),retrieveres(928)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x64781
	leftlookupandpush(13149,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(801),retrieveres(928)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(801);
	queueremoval(928);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x34999
	leftlookupandpush(12977,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(931),retrieveres(932)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x62051
	leftlookupandpush(12979,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(931),retrieveres(932)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x73837
	leftlookupandpush(12978,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(931),retrieveres(932)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74067
	leftlookupandpush(13136,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(931),retrieveres(932)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74335
	leftlookupandpush(13138,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwu,retrieveres(931),retrieveres(932)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(931);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x35283
	leftlookupandpush(13194,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(983),retrieveres(984)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35624
	leftlookupandpush(12996,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(983),retrieveres(984)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x36422
	pushlhs(t2_12,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(983),retrieveres(984)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x74028
	leftlookupandpush(13202,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(983),retrieveres(984)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74306
	leftlookupandpush(13203,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpup,retrieveres(983),retrieveres(984)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(983);
	queueremoval(984);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x52950
	leftlookupandpush(11026,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1205),retrieveres(1206),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,1.0,0);
	//x63911
	leftlookupandpush(13173,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1205),retrieveres(1206),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x64040
	leftlookupandpush(13182,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1205),retrieveres(1206),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,c,s},6),NULL,(size_t []) {c,s,s,c,c,s},NULL,6,-1.0,0);
	//x75672
	leftlookupandpush(13171,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1205),retrieveres(1206),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x75826
	leftlookupandpush(13172,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1205),retrieveres(1206),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(1205);
	queueremoval(1206);
	pushres(initializeanything((size_t []) {s,u,s,c,c,s},6),NULL,(size_t []) {s,u,s,c,c,s},NULL,6,-1.0,0);
	//x62095
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1299),retrieveres(1300),ghhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x64944
	leftlookupandpush(13230,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1299),retrieveres(1300),ghhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64986
	leftlookupandpush(12770,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1299),retrieveres(1300),ghhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65118
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1299),retrieveres(1300),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x65620
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1299),retrieveres(1300),ghhcu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1299);
	queueremoval(1300);
	pushres(initializeanything((size_t []) {s,c,s,c,s,s},6),NULL,(size_t []) {s,c,s,c,s,s},NULL,6,1.0,0);
	//x3883
	leftlookupandpush(13191,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8896
	leftlookupandpush(13193,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x9024
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(69),retrieveres(70),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(69);
	queueremoval(70);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x6106
	leftlookupandpush(13260,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8552
	leftlookupandpush(13261,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x8659
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(190),retrieveres(191),ghchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(190);
	queueremoval(191);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x13764
	leftlookupandpush(12810,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x17934
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x23686
	leftlookupandpush(12779,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(221),retrieveres(222),ghcpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x34859
	pushlhs(arraytranspose(t3_18,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35539
	pushlhs(t2hat_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51932
	leftlookupandpush(12592,t2hat_12,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {-0.5,-0.5,0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s},3),permarray[2],(size_t []) {u,u,s,s},redarray[0],4,1.0,0);
	//x52576
	pushlhs(arraytranspose(t3_18,transarray[104],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x52995
	leftlookupandpush(12899,t2hat_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(379),retrieveres(380),gacchp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(379);
	queueremoval(380);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x34962
	leftlookupandpush(13222,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(443),retrieveres(4279)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x62023
	leftlookupandpush(13224,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(443),retrieveres(4279)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63666
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(443),retrieveres(4279)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x73818
	leftlookupandpush(13229,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(443),retrieveres(4279)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x74005
	leftlookupandpush(13096,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuw,retrieveres(443),retrieveres(4279)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(443);
	queueremoval(4279);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x35464
	leftlookupandpush(13210,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(545),retrieveres(569)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35563
	leftlookupandpush(12395,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(545),retrieveres(569)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35737
	leftlookupandpush(13211,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(545),retrieveres(569)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x51940
	leftlookupandpush(10566,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(545),retrieveres(569)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {s,u,u,s,s,s},redarray[3],6,1.0,0);
	//x52081
	leftlookupandpush(10567,t2hat_17,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(545),retrieveres(569)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	queueremoval(545);
	queueremoval(569);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s,s,s},5),permarray[1],(size_t []) {c,u,u,s,s,s},redarray[3],6,1.0,0);
	//x36766
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,-1.0,0);
	//x37479
	pushlhs(t2hat_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x45719
	leftlookupandpush(11830,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-1.0,0);
	//x74082
	leftlookupandpush(13188,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x74349
	leftlookupandpush(12819,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(667),retrieveres(668)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(667);
	queueremoval(668);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x34972
	leftlookupandpush(13263,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(748),retrieveres(749)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x46187
	leftlookupandpush(13239,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(748),retrieveres(749)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x62028
	leftlookupandpush(13264,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(748),retrieveres(749)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x64630
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(748),retrieveres(749)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64780
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(748),retrieveres(749)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(748);
	queueremoval(749);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x37966
	pushlhs(t3_3,3,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x38803
	pushlhs(t2hat_3,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x46395
	leftlookupandpush(13286,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-1.0,0);
	//x74360
	leftlookupandpush(13197,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x77183
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(762),retrieveres(763)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(762);
	queueremoval(763);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x38528
	leftlookupandpush(13199,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(856),ghhhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38577
	leftlookupandpush(13297,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(856),ghhhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x39302
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(856),ghhhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x46727
	leftlookupandpush(13056,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(856),ghhhw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x46734
	leftlookupandpush(13296,t2hat_13,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(850),retrieveres(856),ghhhw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(850);
	queueremoval(856);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s,s,s},5),permarray[0],(size_t []) {c,c,u,s,s,s},redarray[1],6,1.0,0);
	//x36979
	leftlookupandpush(12719,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1063),retrieveres(1064),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37034
	leftlookupandpush(12722,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1063),retrieveres(1064),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x63702
	leftlookupandpush(12720,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1063),retrieveres(1064),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63747
	leftlookupandpush(12721,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1063),retrieveres(1064),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x75338
	leftlookupandpush(7264,t3_7,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1063),retrieveres(1064),gchwh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(1063);
	queueremoval(1064);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x36980
	leftlookupandpush(13289,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1065),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x63703
	leftlookupandpush(13291,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(729),retrieveres(1065),gchuh},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(729);
	queueremoval(1065);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x6087
	leftlookupandpush(12900,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(12),retrieveres(13),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(12);
	queueremoval(13);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x35126
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(390),retrieveres(391),gcchp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	queueremoval(390);
	queueremoval(391);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x36788
	leftlookupandpush(8511,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),retrieveres(674),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37487
	leftlookupandpush(13214,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),retrieveres(674),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x52980
	leftlookupandpush(13220,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),retrieveres(674),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x64382
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),retrieveres(674),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,x},6),NULL,(size_t []) {c,c,s,s,c,x},NULL,6,1.0,0);
	//x74090
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(673),retrieveres(674),gacxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	queueremoval(673);
	queueremoval(674);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x38123
	leftlookupandpush(13155,t3_16,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),retrieveres(1101),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38562
	leftlookupandpush(13153,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),retrieveres(1101),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46159
	leftlookupandpush(13319,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),retrieveres(1101)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64930
	leftlookupandpush(13154,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),retrieveres(1101),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64972
	leftlookupandpush(12972,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1100),retrieveres(1101),ghxwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(1100);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x45734
	leftlookupandpush(12640,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpc,retrieveres(1137),retrieveres(1138)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x53000
	leftlookupandpush(12855,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x74398
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x75239
	leftlookupandpush(9623,t3_0,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x75684
	leftlookupandpush(12897,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1137),retrieveres(1138),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(1137);
	queueremoval(1138);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x38834
	leftlookupandpush(13238,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(539),retrieveres(540),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64539
	leftlookupandpush(8531,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(539),retrieveres(540),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,s},6),NULL,(size_t []) {c,c,s,s,s,s},NULL,6,-1.0,0);
	//x64669
	leftlookupandpush(13256,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(539),retrieveres(540),ghhuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(539);
	queueremoval(540);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38889
	leftlookupandpush(12941,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(586),retrieveres(587),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46412
	leftlookupandpush(13328,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc,retrieveres(586),retrieveres(587)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x46440
	leftlookupandpush(12579,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc,retrieveres(586),retrieveres(587)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x64541
	leftlookupandpush(12942,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(586),retrieveres(587),ghhuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x77547
	leftlookupandpush(10983,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(586),retrieveres(587),ghhcu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(586);
	queueremoval(587);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x38007
	leftlookupandpush(8515,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38822
	leftlookupandpush(13189,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38873
	leftlookupandpush(13288,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gahchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x65508
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gahchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x77383
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(758),retrieveres(759),gahchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(758);
	queueremoval(759);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x38009
	leftlookupandpush(13141,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38824
	leftlookupandpush(13275,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x65509
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(770),retrieveres(771),gahchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(770);
	queueremoval(771);
	pushres(initializeanything((size_t []) {c,c,s,s,s,c},6),NULL,(size_t []) {c,c,s,s,s,c},NULL,6,1.0,0);
	//x36783
	leftlookupandpush(12973,t3_29,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36860
	leftlookupandpush(12982,t2_24,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37188
	leftlookupandpush(13321,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75358
	leftlookupandpush(13320,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75665
	leftlookupandpush(13322,t2_52,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(440),retrieveres(660),gxchw},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(440);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x37988
	leftlookupandpush(13313,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gahxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38811
	leftlookupandpush(13314,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gahxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38861
	leftlookupandpush(13315,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gahxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x74099
	pushlhs(t2hat_5,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gahxhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x77187
	leftlookupandpush(10714,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(768),retrieveres(769),gaxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(768);
	queueremoval(769);
	pushres(initializeanything((size_t []) {c,s,u,s,s,u},6),NULL,(size_t []) {c,s,u,s,s,u},NULL,6,1.0,0);
	//x38888
	leftlookupandpush(13113,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(826),retrieveres(827),ghhwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46411
	leftlookupandpush(13114,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc,retrieveres(826),retrieveres(827)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x46439
	leftlookupandpush(13115,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc,retrieveres(826),retrieveres(827)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x64540
	leftlookupandpush(12938,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(826),retrieveres(827),ghhwc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x64579
	leftlookupandpush(9369,t3_6,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(826),retrieveres(827),ghhwc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(826);
	queueremoval(827);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x38838
	leftlookupandpush(12653,t2_0,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(596),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x38890
	leftlookupandpush(12889,t2_1,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(596),ghhpc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46413
	leftlookupandpush(12888,t2_9,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc,retrieveres(595),retrieveres(596)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x46441
	leftlookupandpush(12890,t2_10,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc,retrieveres(595),retrieveres(596)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x74412
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(595),retrieveres(596),ghhpc},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],transarray[9]},NULL,3),1,0,1);
	queueremoval(595);
	queueremoval(596);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8829
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2563),retrieveres(2564),gcccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,c,c},4),NULL,(size_t []) {s,c,c,c},NULL,4,1.0,0);
	//x13378
	leftlookupandpush(13266,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2563),retrieveres(2564),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x17920
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2563),retrieveres(2564),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x22881
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2563),retrieveres(2564),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x23286
	leftlookupandpush(13268,t2_37,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(2563),retrieveres(2564),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(2563);
	queueremoval(2564);
	pushres(initializeanything((size_t []) {c,u,c,c},4),NULL,(size_t []) {c,u,c,c},NULL,4,1.0,0);
	//x34766
	leftlookupandpush(13106,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3868),retrieveres(3869),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,w},6),NULL,(size_t []) {s,s,s,s,u,w},NULL,6,1.0,0);
	//x34985
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3868),retrieveres(3869),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,1.0,0);
	//x45562
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3868),retrieveres(3869),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x75256
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3868),retrieveres(3869),gcuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x34774
	leftlookupandpush(13105,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3880),retrieveres(3881),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,u},6),NULL,(size_t []) {s,s,s,s,u,u},NULL,6,1.0,0);
	//x36308
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3880),retrieveres(3881),gxuhu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x45219
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3880),retrieveres(3881),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x74795
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3880),retrieveres(3881),gxuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x35087
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpppu,retrieveres(3913),retrieveres(3914)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[9]},NULL,3),2,1,1);
	queueremoval(3913);
	queueremoval(3914);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x34791
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(3928),retrieveres(3929)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34890
	leftlookupandpush(13290,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(3928),retrieveres(3929)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x61882
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(3928),retrieveres(3929)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x61966
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppu,retrieveres(3928),retrieveres(3929)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3929);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,-1.0,0);
	//x35171
	leftlookupandpush(13252,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4469),retrieveres(4470),gxuph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x74157
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4469),retrieveres(4470),gxuph},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s},4),NULL,(size_t []) {u,s,u,s},NULL,4,1.0,0);
	//x44903
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4477),retrieveres(4478)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	queueremoval(4477);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x35246
	leftlookupandpush(13235,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4575),retrieveres(4576)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x38343
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4575),retrieveres(4576)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x44696
	leftlookupandpush(13332,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4575),retrieveres(4576)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x46178
	leftlookupandpush(13379,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4575),retrieveres(4576)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x65081
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4575),retrieveres(4576)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4576);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x35292
	leftlookupandpush(13031,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4632),retrieveres(4633)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35628
	leftlookupandpush(13034,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4632),retrieveres(4633)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x51821
	leftlookupandpush(13032,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4632),retrieveres(4633)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51974
	leftlookupandpush(13033,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4632),retrieveres(4633)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x64003
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(4632),retrieveres(4633)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4632);
	queueremoval(4633);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,1.0,0);
	//x35295
	leftlookupandpush(13124,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4634),retrieveres(4635)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35631
	leftlookupandpush(13223,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4634),retrieveres(4635)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x51824
	leftlookupandpush(13278,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4634),retrieveres(4635)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x64005
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(4634),retrieveres(4635)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4634);
	queueremoval(4635);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,1.0,0);
	//x38217
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4651),gphhu,retrieveres(4653)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[13]},NULL,3),2,1,1);
	queueremoval(4651);
	queueremoval(4653);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35399
	leftlookupandpush(13390,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(4719),retrieveres(4720)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35471
	leftlookupandpush(13392,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(4719),retrieveres(4720)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35687
	leftlookupandpush(13391,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(4719),retrieveres(4720)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x35743
	leftlookupandpush(13393,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(4719),retrieveres(4720)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x64023
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpw,retrieveres(4719),retrieveres(4720)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4719);
	queueremoval(4720);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x35402
	leftlookupandpush(13395,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4721),retrieveres(4722)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35474
	leftlookupandpush(13397,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4721),retrieveres(4722)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35690
	leftlookupandpush(13396,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4721),retrieveres(4722)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64025
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcpu,retrieveres(4721),retrieveres(4722)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4721);
	queueremoval(4722);
	pushres(initializeanything((size_t []) {c,c,s,s,c,s},6),NULL,(size_t []) {c,c,s,s,c,s},NULL,6,1.0,0);
	//x35644
	leftlookupandpush(13387,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4880),retrieveres(4881)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x38604
	leftlookupandpush(13388,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4880),retrieveres(4881)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x51987
	leftlookupandpush(13333,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4880),retrieveres(4881)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x64792
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4880),retrieveres(4881)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x65001
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4880),retrieveres(4881)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4880);
	queueremoval(4881);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x36361
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(5214),retrieveres(5215)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x36493
	leftlookupandpush(13410,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(5214),retrieveres(5215)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x63229
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(5214),retrieveres(5215)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x63363
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(5214),retrieveres(5215)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x63397
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(5214),retrieveres(5215)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5215);
	pushres(initializeanything((size_t []) {c,s,x,s},4),NULL,(size_t []) {c,s,x,s},NULL,4,1.0,0);
	//x36756
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapccw,retrieveres(5444),retrieveres(5445)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(5444);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x36859
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5448),retrieveres(5450),gxchh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[66]},NULL,3),2,1,1);
	queueremoval(5448);
	queueremoval(5450);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x36782
	leftlookupandpush(13373,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5466),retrieveres(5467),gxchc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(5467);
	pushres(initializeanything((size_t []) {s,s,s,s,c,c},6),NULL,(size_t []) {s,s,s,s,c,c},NULL,6,1.0,0);
	//x36960
	leftlookupandpush(12852,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5579),retrieveres(5580),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37020
	leftlookupandpush(13324,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5579),retrieveres(5580),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x37116
	leftlookupandpush(13369,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5579),retrieveres(5580),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x37444
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5579),retrieveres(5580),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,-1.0,0);
	//x45525
	leftlookupandpush(13323,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5579),retrieveres(5580),gacchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	queueremoval(5579);
	queueremoval(5580);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x37061
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(5639),retrieveres(5640)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37305
	leftlookupandpush(13157,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(5639),retrieveres(5640)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x52758
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(5639),retrieveres(5640)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x62340
	leftlookupandpush(13400,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(5639),retrieveres(5640)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,-1.0,0);
	//x63776
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(5639),retrieveres(5640)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(5639);
	queueremoval(5640);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x37954
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcw,retrieveres(6010),retrieveres(6011)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(6010);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x38003
	leftlookupandpush(13424,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6085),retrieveres(6086),gchhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x46011
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6085),retrieveres(6086),gchhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6085);
	queueremoval(6086);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38086
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6242),retrieveres(6243),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x38539
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6242),retrieveres(6243),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x45972
	leftlookupandpush(13302,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6242),retrieveres(6243),ghuhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x46158
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6322),retrieveres(6323)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[10]},NULL,2),0,0,1);
	queueremoval(6322);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x38264
	leftlookupandpush(13430,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6409),retrieveres(6410),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38322
	leftlookupandpush(13401,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6409),retrieveres(6410),gahchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38347
	leftlookupandpush(13433,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6409),retrieveres(6410),gachhw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x38515
	leftlookupandpush(13402,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6409),retrieveres(6410),gahchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38567
	leftlookupandpush(13403,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6409),retrieveres(6410),gahchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6409);
	queueremoval(6410);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x38266
	leftlookupandpush(13405,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6411),retrieveres(6412),gahchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38324
	leftlookupandpush(13406,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6411),retrieveres(6412),gahchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38376
	leftlookupandpush(13441,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6411),retrieveres(6412),gachhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x38517
	leftlookupandpush(13407,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6411),retrieveres(6412),gahchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(6411);
	queueremoval(6412);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64757
	leftlookupandpush(13423,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8811),retrieveres(8812),gahccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64878
	leftlookupandpush(12185,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8811),retrieveres(8812),gachcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64938
	leftlookupandpush(13426,t2_36,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8811),retrieveres(8812),gahccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64980
	leftlookupandpush(12641,t2_37,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8811),retrieveres(8812),gahccp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x65014
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8811),retrieveres(8812),gachcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(8811);
	queueremoval(8812);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x2892
	leftlookupandpush(12703,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5597
	leftlookupandpush(13035,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15355
	leftlookupandpush(13164,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17856
	leftlookupandpush(13037,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(2),retrieveres(82)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2930
	leftlookupandpush(13304,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5612
	leftlookupandpush(13305,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15375
	leftlookupandpush(13306,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17875
	leftlookupandpush(13307,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(94),retrieveres(95)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2932
	leftlookupandpush(13309,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x15378
	leftlookupandpush(13310,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(16),retrieveres(96)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x3003
	leftlookupandpush(13457,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x10573
	leftlookupandpush(13460,t2_14,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11326
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x15449
	leftlookupandpush(13459,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghppw,retrieveres(114),retrieveres(115)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x8825
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x10957
	leftlookupandpush(13337,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13371
	leftlookupandpush(13338,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20723
	leftlookupandpush(13287,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x25235
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(145),retrieveres(146),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x8172
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x8920
	leftlookupandpush(13248,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x10577
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x16222
	leftlookupandpush(13246,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x18718
	leftlookupandpush(13249,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(202),retrieveres(203),ghxpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x11362
	leftlookupandpush(12441,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x13771
	leftlookupandpush(12661,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x15470
	pushlhs(t2_0,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x17938
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x22902
	pushlhs(t2_4,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x23692
	leftlookupandpush(13045,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(225),retrieveres(226),ghhpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(225);
	queueremoval(226);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x35002
	leftlookupandpush(12833,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(644),retrieveres(934)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x62054
	leftlookupandpush(13350,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(644),retrieveres(934)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63154
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(644),retrieveres(934)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,1.0,0);
	//x73840
	leftlookupandpush(13219,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(644),retrieveres(934)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74071
	leftlookupandpush(13179,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(644),retrieveres(934)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74339
	leftlookupandpush(13181,t2_49,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(644),retrieveres(934)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(644);
	queueremoval(934);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x35018
	leftlookupandpush(13274,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457),retrieveres(944)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x62065
	leftlookupandpush(13342,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457),retrieveres(944)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63667
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457),retrieveres(944)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x73852
	leftlookupandpush(13277,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457),retrieveres(944)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74085
	leftlookupandpush(13445,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(457),retrieveres(944)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(457);
	queueremoval(944);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x35043
	leftlookupandpush(13385,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802),retrieveres(949)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38388
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802),retrieveres(949)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x46227
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802),retrieveres(949)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x62077
	leftlookupandpush(13409,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802),retrieveres(949)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x64812
	leftlookupandpush(13415,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802),retrieveres(949)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x73862
	leftlookupandpush(12577,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(802),retrieveres(949)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(802);
	queueremoval(949);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x35805
	pushlhs(t2hat_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1017),gacccp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44384
	leftlookupandpush(13269,t3_18,transarray[111],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1017),gacccp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x44970
	pushlhs(t2hat_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1017)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x52072
	leftlookupandpush(13271,t2hat_12,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1017),gacccp},(double []) {1.0,1.0,-0.5},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x52581
	leftlookupandpush(13326,t3_0,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1017),gacccp},(double []) {2.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x53001
	leftlookupandpush(13327,t2hat_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1016),retrieveres(1017),gacccp},(double []) {2.0,2.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1016);
	queueremoval(1017);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x5609
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x10523
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x13365
	leftlookupandpush(13281,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20711
	leftlookupandpush(13279,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(15),retrieveres(91),gcxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x5615
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x6528
	leftlookupandpush(13509,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8917
	leftlookupandpush(13508,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x10535
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(26),retrieveres(98),ghxhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x3862
	leftlookupandpush(12848,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8882
	leftlookupandpush(12849,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11307
	leftlookupandpush(12850,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x21108
	leftlookupandpush(12851,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(64),retrieveres(160),gchhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x36807
	leftlookupandpush(13336,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37498
	leftlookupandpush(13468,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37862
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x52991
	leftlookupandpush(13469,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x64424
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,c},6),NULL,(size_t []) {c,c,s,s,c,c},NULL,6,1.0,0);
	//x76207
	pushlhs(t2_14,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(663),retrieveres(664),gacchw},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(663);
	queueremoval(664);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x36809
	leftlookupandpush(13341,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37500
	leftlookupandpush(13490,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),gacchu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37863
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),gacchu},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x64425
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(675),retrieveres(676),gacchu},(double []) {-0.5,-0.5,0.5},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	queueremoval(675);
	queueremoval(676);
	pushres(initializeanything((size_t []) {c,c,s,s,c,c},6),NULL,(size_t []) {c,c,s,s,c,c},NULL,6,1.0,0);
	//x35042
	leftlookupandpush(13461,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(459),retrieveres(764)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x46226
	leftlookupandpush(13498,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(459),retrieveres(764)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x62076
	leftlookupandpush(13462,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(459),retrieveres(764)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x64631
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(459),retrieveres(764)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64811
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuu,retrieveres(459),retrieveres(764)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(459);
	queueremoval(764);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x34811
	leftlookupandpush(9612,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(877),retrieveres(878)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35094
	leftlookupandpush(13240,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(877),retrieveres(878)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35511
	leftlookupandpush(13243,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(877),retrieveres(878)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35780
	leftlookupandpush(13244,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(877),retrieveres(878)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x62123
	leftlookupandpush(13241,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(877),retrieveres(878)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x73885
	leftlookupandpush(13242,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxpwp,retrieveres(877),retrieveres(878)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(877);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x36787
	leftlookupandpush(8510,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(972),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x36864
	leftlookupandpush(13534,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(972),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x37484
	leftlookupandpush(13137,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(972),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x52977
	leftlookupandpush(13536,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(972),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x63622
	leftlookupandpush(13537,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(972),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x75362
	leftlookupandpush(13538,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(513),retrieveres(972),gxcwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(513);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x38529
	leftlookupandpush(13330,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(852),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x39303
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(852),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x46728
	leftlookupandpush(13234,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(851),retrieveres(852),ghhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(851);
	queueremoval(852);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x36804
	leftlookupandpush(12232,t3_25,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36880
	leftlookupandpush(13514,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37201
	leftlookupandpush(13515,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75375
	leftlookupandpush(13517,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75676
	leftlookupandpush(13516,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x76230
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(441),retrieveres(442),gcchw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(441);
	queueremoval(442);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x37987
	leftlookupandpush(13539,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(976),gxhwh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x38174
	leftlookupandpush(13540,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(976),gxhwh},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38808
	leftlookupandpush(13541,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(976),gxhwh},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38858
	leftlookupandpush(13542,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(976),gxhwh},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x64643
	leftlookupandpush(13543,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(976),gxhwh},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x76487
	leftlookupandpush(13544,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(798),retrieveres(976),gxhwh},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(798);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34855
	pushlhs(arraytranspose(t3_20,transarray[111],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35536
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51931
	leftlookupandpush(12356,t2hat_17,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),s,s},3),permarray[2],(size_t []) {u,u,s,s},redarray[0],4,1.0,0);
	//x52556
	pushlhs(arraytranspose(t3_20,transarray[17],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x52982
	leftlookupandpush(13512,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gacxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x64285
	leftlookupandpush(13353,t2hat_15,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(375),retrieveres(376),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(375);
	queueremoval(376);
	pushres(initializeanything((size_t []) {c,s,u,s,c,s},6),NULL,(size_t []) {c,s,u,s,c,s},NULL,6,1.0,0);
	//x36882
	leftlookupandpush(13311,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(377),retrieveres(378),gcchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(377);
	queueremoval(378);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x36805
	leftlookupandpush(12920,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x36881
	leftlookupandpush(12921,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37202
	leftlookupandpush(12922,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75376
	leftlookupandpush(12923,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(455),retrieveres(456),gcchu},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(455);
	queueremoval(456);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x35136
	leftlookupandpush(13528,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(336),retrieveres(337)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x62148
	leftlookupandpush(13530,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(336),retrieveres(337)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64635
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphup,retrieveres(336),retrieveres(337)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x34933
	leftlookupandpush(13308,t3_7,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x35134
	leftlookupandpush(13463,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x51752
	leftlookupandpush(13458,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x62145
	leftlookupandpush(13466,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64633
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwp,retrieveres(402),retrieveres(403)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x5871
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1784),retrieveres(2176)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x8384
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1784),retrieveres(2176)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x8482
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1784),retrieveres(2176)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,u},4),NULL,(size_t []) {c,s,x,u},NULL,4,1.0,0);
	//x18150
	pushlhs(t2_40,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(1784),retrieveres(2176)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,x},4),NULL,(size_t []) {c,c,s,x},NULL,4,1.0,0);
	//x34788
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3909),retrieveres(3910)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34888
	leftlookupandpush(13428,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3909),retrieveres(3910)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x61879
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3909),retrieveres(3910)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x61964
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {guppw,retrieveres(3909),retrieveres(3910)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(3909);
	queueremoval(3910);
	pushres(initializeanything((size_t []) {c,c,s,u,s,s},6),NULL,(size_t []) {c,c,s,u,s,s},NULL,6,-1.0,0);
	//x34789
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(3911),retrieveres(3912)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x34889
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(3911),retrieveres(3912)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x61880
	leftlookupandpush(13584,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(3911),retrieveres(3912)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x61965
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupw,retrieveres(3911),retrieveres(3912)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(3911);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x35089
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3961),gxpph,retrieveres(3963)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[8],transarray[4]},NULL,3),0,0,1);
	queueremoval(3961);
	queueremoval(3963);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x34804
	leftlookupandpush(13421,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4010),retrieveres(4011),gaxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x61894
	leftlookupandpush(13382,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4010),retrieveres(4011),gaxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x34994
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4299),gxpuh,retrieveres(4300)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[8],transarray[4]},NULL,3),0,0,1);
	queueremoval(4299);
	queueremoval(4300);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x35273
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4597),gxphu,retrieveres(4598)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[11],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36227
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4597),gxphu,retrieveres(4598)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[4],transarray[2]},NULL,3),2,1,1);
	queueremoval(4597);
	queueremoval(4598);
	pushres(initializeanything((size_t []) {s,s,s,x},4),NULL,(size_t []) {s,s,s,x},NULL,4,1.0,0);
	//x36834
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4616),gcphu,retrieveres(4618)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[2]},NULL,3),2,1,1);
	queueremoval(4616);
	queueremoval(4618);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x35319
	leftlookupandpush(13112,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4665),retrieveres(4666)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38366
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4665),retrieveres(4666)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x51850
	leftlookupandpush(13354,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4665),retrieveres(4666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x53441
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4665),retrieveres(4666)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x62699
	leftlookupandpush(13355,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(4665),retrieveres(4666)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x65092
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4665),retrieveres(4666)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4665);
	queueremoval(4666);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x35321
	leftlookupandpush(13494,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4667),retrieveres(4668)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38368
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4667),retrieveres(4668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,-1.0,0);
	//x44764
	leftlookupandpush(13497,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4667),retrieveres(4668)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x46208
	leftlookupandpush(13529,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4667),retrieveres(4668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x51851
	leftlookupandpush(13331,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4667),retrieveres(4668)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x65093
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuu,retrieveres(4667),retrieveres(4668)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4668);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x35589
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(4818),retrieveres(4819)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,1.0,0);
	//x36755
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(4818),retrieveres(4819)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,c},6),NULL,(size_t []) {s,s,s,c,s,c},NULL,6,-1.0,0);
	//x63879
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcw,retrieveres(4818),retrieveres(4819)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(4818);
	pushres(initializeanything((size_t []) {c,c,s,c},4),NULL,(size_t []) {c,c,s,c},NULL,4,-1.0,0);
	//x35641
	leftlookupandpush(13602,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4878),retrieveres(4879)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x38602
	leftlookupandpush(13589,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4878),retrieveres(4879)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x51984
	leftlookupandpush(13356,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4878),retrieveres(4879)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x53569
	leftlookupandpush(10735,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4878),retrieveres(4879)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x64790
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4878),retrieveres(4879)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x64999
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(4878),retrieveres(4879)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(4878);
	queueremoval(4879);
	pushres(initializeanything((size_t []) {c,c,s,s,s,u},6),NULL,(size_t []) {c,c,s,s,s,u},NULL,6,1.0,0);
	//x44849
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4908),retrieveres(4909)},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[2]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46102
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4908),retrieveres(4909)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	queueremoval(4908);
	queueremoval(4909);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x36169
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxcu,retrieveres(5138),retrieveres(5139)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,c},6),NULL,(size_t []) {s,s,s,s,x,c},NULL,6,1.0,0);
	//x36828
	leftlookupandpush(13357,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5535),retrieveres(5536),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37511
	leftlookupandpush(13299,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5535),retrieveres(5536),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x52593
	leftlookupandpush(7539,t3_3,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5535),retrieveres(5536),gachhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),NULL,(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x53004
	leftlookupandpush(13300,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5535),retrieveres(5536),gachhw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x75250
	leftlookupandpush(13358,t3_6,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5535),retrieveres(5536),gachhw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,c},6),NULL,(size_t []) {s,c,u,s,s,c},NULL,6,1.0,0);
	//x36829
	leftlookupandpush(13334,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5537),retrieveres(5538),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),NULL,(size_t []) {s,c,s,s,s,c},NULL,6,1.0,0);
	//x37513
	leftlookupandpush(13545,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5537),retrieveres(5538),gachhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37953
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcw,retrieveres(6008),retrieveres(6009)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(6008);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x38169
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6042),retrieveres(6044),gxhhh},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[65],transarray[66]},NULL,3),2,1,1);
	queueremoval(6042);
	queueremoval(6044);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x37982
	leftlookupandpush(13592,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6060),retrieveres(6061),gxhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6061);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x37985
	leftlookupandpush(13631,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6062),retrieveres(6063),gaxhhc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(6062);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x45149
	leftlookupandpush(13221,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuc,retrieveres(6958),retrieveres(6959)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[4],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x45306
	leftlookupandpush(13447,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuc,retrieveres(6958),retrieveres(6959)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[3],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x52466
	leftlookupandpush(13493,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6958),retrieveres(6959),gcxuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x63098
	leftlookupandpush(13524,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6958),retrieveres(6959),gcxuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,x},6),NULL,(size_t []) {s,c,s,s,c,x},NULL,6,1.0,0);
	//x63279
	leftlookupandpush(13525,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6958),retrieveres(6959),gcxuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,x},4),NULL,(size_t []) {c,s,c,x},NULL,4,1.0,0);
	//x74969
	leftlookupandpush(13492,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6958),retrieveres(6959),gcxuc},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(6958);
	queueremoval(6959);
	pushres(initializeanything((size_t []) {s,u,c,x},4),NULL,(size_t []) {s,u,c,x},NULL,4,1.0,0);
	//x45398
	leftlookupandpush(12456,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw,retrieveres(7011),retrieveres(7012)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),permarray[6],(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45725
	leftlookupandpush(13558,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcw,retrieveres(7011),retrieveres(7012)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),permarray[3],(size_t []) {c,s,c,c},NULL,4,1.0,0);
	//x52557
	leftlookupandpush(12453,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7011),retrieveres(7012),gacxcw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x52984
	leftlookupandpush(13559,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7011),retrieveres(7012),gacxcw},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x63567
	leftlookupandpush(13554,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7011),retrieveres(7012),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,c},6),NULL,(size_t []) {c,s,s,s,c,c},NULL,6,1.0,0);
	//x75216
	leftlookupandpush(13533,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7011),retrieveres(7012),gacxcw},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(7011);
	pushres(initializeanything((size_t []) {s,s,u,s,c,c},6),NULL,(size_t []) {s,s,u,s,c,c},NULL,6,1.0,0);
	//x38177
	leftlookupandpush(13070,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),retrieveres(421),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38432
	leftlookupandpush(13632,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),retrieveres(421),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x53497
	leftlookupandpush(13250,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),retrieveres(421),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x64646
	leftlookupandpush(13251,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),retrieveres(421),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64854
	leftlookupandpush(13593,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),retrieveres(421),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76490
	leftlookupandpush(13253,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),retrieveres(421),gaxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76743
	leftlookupandpush(13254,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(420),retrieveres(421),gaxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(420);
	queueremoval(421);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x35645
	leftlookupandpush(13628,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(535),retrieveres(585)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x37967
	leftlookupandpush(9416,t3_5,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(535),retrieveres(585)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x38154
	pushlhs(t2_4,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(535),retrieveres(585)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38908
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(535),retrieveres(585)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46031
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(535),retrieveres(585)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46448
	leftlookupandpush(13547,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuu,retrieveres(535),retrieveres(585)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	queueremoval(535);
	queueremoval(585);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x35135
	leftlookupandpush(13598,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwp,retrieveres(804),retrieveres(805)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x38428
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(804),retrieveres(805)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x46265
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(804),retrieveres(805)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x62146
	leftlookupandpush(13613,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwp,retrieveres(804),retrieveres(805)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64850
	leftlookupandpush(13614,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(804),retrieveres(805)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x73914
	leftlookupandpush(13600,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwp,retrieveres(804),retrieveres(805)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x76738
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(804),retrieveres(805)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(804);
	queueremoval(805);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35137
	leftlookupandpush(13604,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(803),retrieveres(806)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38430
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(803),retrieveres(806)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x46267
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(803),retrieveres(806)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x62149
	leftlookupandpush(13606,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(803),retrieveres(806)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64852
	leftlookupandpush(13607,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(803),retrieveres(806)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x73916
	leftlookupandpush(13499,t2_4,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(803),retrieveres(806)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76740
	pushlhs(t2_4,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(803),retrieveres(806)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(803);
	queueremoval(806);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x35247
	leftlookupandpush(13571,t2_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(832),retrieveres(838)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35603
	leftlookupandpush(13572,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(832),retrieveres(838)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x38344
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(832),retrieveres(838)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,1.0,0);
	//x38493
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(832),retrieveres(838)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x38593
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(832),retrieveres(838)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x64771
	leftlookupandpush(13669,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(832),retrieveres(838)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x64995
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(832),retrieveres(838)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(832);
	queueremoval(838);
	pushres(initializeanything((size_t []) {c,c,s,s,s,w},6),NULL,(size_t []) {c,c,s,s,s,w},NULL,6,1.0,0);
	//x34961
	leftlookupandpush(13444,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(693),retrieveres(925)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37049
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(693),retrieveres(925)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,w},6),NULL,(size_t []) {s,s,s,s,c,w},NULL,6,1.0,0);
	//x37297
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(693),retrieveres(925)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x62022
	leftlookupandpush(13634,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(693),retrieveres(925)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63767
	leftlookupandpush(13677,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(693),retrieveres(925)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x63998
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(693),retrieveres(925)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,w},6),NULL,(size_t []) {c,c,s,s,c,w},NULL,6,1.0,0);
	//x73817
	leftlookupandpush(13635,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(693),retrieveres(925)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(693);
	queueremoval(925);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x35001
	leftlookupandpush(13081,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(933)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36349
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(933)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,u},6),NULL,(size_t []) {s,s,s,s,x,u},NULL,6,1.0,0);
	//x36483
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(933)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x62053
	leftlookupandpush(13180,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(933)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63219
	leftlookupandpush(13683,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(933)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,u},6),NULL,(size_t []) {s,c,s,s,x,u},NULL,6,1.0,0);
	//x63356
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(933)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,u},6),NULL,(size_t []) {c,c,s,s,x,u},NULL,6,1.0,0);
	//x73839
	leftlookupandpush(13487,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxuu,retrieveres(640),retrieveres(933)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(640);
	queueremoval(933);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x35017
	leftlookupandpush(13679,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(943)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x37084
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(943)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37327
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(943)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x62064
	leftlookupandpush(13682,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(943)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63801
	leftlookupandpush(13690,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(943)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x64016
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(943)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,1.0,0);
	//x73851
	leftlookupandpush(13685,t2_13,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuu,retrieveres(696),retrieveres(943)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(696);
	queueremoval(943);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x35041
	leftlookupandpush(13658,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(947),retrieveres(948)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x38386
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(947),retrieveres(948)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x46225
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(947),retrieveres(948)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x62074
	leftlookupandpush(13661,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(947),retrieveres(948)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x64810
	leftlookupandpush(13662,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(947),retrieveres(948)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x73860
	leftlookupandpush(13663,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwu,retrieveres(947),retrieveres(948)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x76690
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphuw,retrieveres(947),retrieveres(948)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(947);
	queueremoval(948);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x36865
	leftlookupandpush(13686,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(1061),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37086
	leftlookupandpush(13646,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(1061),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,-1.0,0);
	//x52778
	leftlookupandpush(13647,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(1061),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x63623
	leftlookupandpush(13689,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(1061),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63803
	leftlookupandpush(13649,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(1061),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,u},6),NULL,(size_t []) {c,s,s,s,c,u},NULL,6,-1.0,0);
	//x75363
	leftlookupandpush(13692,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(1061),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75570
	leftlookupandpush(13651,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(743),retrieveres(1061),gaxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(743);
	queueremoval(1061);
	pushres(initializeanything((size_t []) {s,u,s,s,c,u},6),NULL,(size_t []) {s,u,s,s,c,u},NULL,6,-1.0,0);
	//x36867
	leftlookupandpush(13645,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1062),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37130
	leftlookupandpush(13708,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1062),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x52814
	leftlookupandpush(13709,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1062),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x63625
	leftlookupandpush(13648,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1062),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63846
	leftlookupandpush(13711,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1062),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x75365
	leftlookupandpush(13650,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1062),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x75617
	leftlookupandpush(13713,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(396),retrieveres(1062),gaxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(396);
	queueremoval(1062);
	pushres(initializeanything((size_t []) {s,u,s,s,c,s},6),NULL,(size_t []) {s,u,s,s,c,s},NULL,6,-1.0,0);
	//x38065
	leftlookupandpush(13644,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1094),retrieveres(1095),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x38864
	leftlookupandpush(13535,t2_23,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1094),retrieveres(1095),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45933
	leftlookupandpush(13643,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc,retrieveres(1094),retrieveres(1095)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),permarray[4],(size_t []) {c,s,s,s,s,c},NULL,6,-1.0,0);
	//x46400
	leftlookupandpush(13556,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc,retrieveres(1094),retrieveres(1095)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x46426
	leftlookupandpush(13557,t2_50,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc,retrieveres(1094),retrieveres(1095)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[103],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x64513
	leftlookupandpush(13639,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1094),retrieveres(1095),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,-1.0,0);
	//x76301
	leftlookupandpush(13641,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1094),retrieveres(1095),gxhwc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(1094);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x2904
	leftlookupandpush(13549,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5603
	leftlookupandpush(13551,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15363
	leftlookupandpush(13550,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x17864
	leftlookupandpush(13552,t2_41,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(86),retrieveres(87)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x2907
	leftlookupandpush(13568,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5606
	leftlookupandpush(13570,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x15366
	leftlookupandpush(13569,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcup,retrieveres(10),retrieveres(89)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x38197
	leftlookupandpush(13422,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38438
	leftlookupandpush(13446,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,1.0,0);
	//x53500
	leftlookupandpush(12186,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x64659
	leftlookupandpush(12854,t2_36,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64860
	leftlookupandpush(11211,t2_36,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x76507
	leftlookupandpush(13448,t2_12,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76751
	leftlookupandpush(13449,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(422),retrieveres(423),gachhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(422);
	queueremoval(423);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x35235
	leftlookupandpush(13489,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35595
	leftlookupandpush(13637,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x36765
	leftlookupandpush(13231,t3_7,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c},6),NULL,(size_t []) {s,s,c,s,s,c},NULL,6,1.0,0);
	//x37181
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x37528
	pushlhs(t2hat_0,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,1.0,0);
	//x45743
	leftlookupandpush(13657,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[0],(size_t []) {c,c,s,s,c,w},redarray[1],6,1.0,0);
	//x51791
	leftlookupandpush(13638,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwu,retrieveres(512),retrieveres(577)},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	queueremoval(512);
	queueremoval(577);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x35000
	leftlookupandpush(13453,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(445),retrieveres(623)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x36482
	leftlookupandpush(13697,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(445),retrieveres(623)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x51697
	leftlookupandpush(13454,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(445),retrieveres(623)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x62052
	leftlookupandpush(13455,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(445),retrieveres(623)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63120
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxuu,retrieveres(445),retrieveres(623)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x63218
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(445),retrieveres(623)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x,s,u},6),NULL,(size_t []) {s,c,s,x,s,u},NULL,6,1.0,0);
	//x63355
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpuu,retrieveres(445),retrieveres(623)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(445);
	queueremoval(623);
	pushres(initializeanything((size_t []) {c,c,s,x,s,u},6),NULL,(size_t []) {c,c,s,x,s,u},NULL,6,1.0,0);
	//x10946
	leftlookupandpush(13484,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x13363
	leftlookupandpush(13351,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x13485
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gxcuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,1.0,0);
	//x20709
	leftlookupandpush(13486,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(51),retrieveres(150),gcxhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3863
	leftlookupandpush(13732,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8883
	leftlookupandpush(13734,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x21109
	leftlookupandpush(13733,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(65),retrieveres(66),gchhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x3932
	leftlookupandpush(13187,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x6540
	leftlookupandpush(13470,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8923
	leftlookupandpush(13521,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x11346
	leftlookupandpush(13519,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(76),retrieveres(171),ghchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x36808
	leftlookupandpush(8516,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x36884
	leftlookupandpush(13763,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x37497
	leftlookupandpush(13442,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x52990
	leftlookupandpush(13443,t2_41,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,-1.0,0);
	//x63635
	leftlookupandpush(13766,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75379
	leftlookupandpush(13764,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gccwh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x76233
	leftlookupandpush(13616,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(514),retrieveres(515),gcchw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(514);
	queueremoval(515);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x36810
	leftlookupandpush(13633,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,c},6),NULL,(size_t []) {c,s,s,s,s,c},NULL,6,1.0,0);
	//x36886
	leftlookupandpush(13742,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x37499
	leftlookupandpush(13696,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x63637
	leftlookupandpush(13743,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x75381
	leftlookupandpush(13748,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(531),retrieveres(532),gccuh},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[3]},NULL,3),1,0,1);
	queueremoval(531);
	queueremoval(532);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x34960
	leftlookupandpush(13760,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(439),retrieveres(657)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x37296
	leftlookupandpush(13750,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(439),retrieveres(657)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x51657
	leftlookupandpush(13762,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(439),retrieveres(657)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x62021
	leftlookupandpush(13761,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(439),retrieveres(657)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x63611
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuw,retrieveres(439),retrieveres(657)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63766
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(439),retrieveres(657)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x63997
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(439),retrieveres(657)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(439);
	queueremoval(657);
	pushres(initializeanything((size_t []) {c,c,s,c,s,w},6),NULL,(size_t []) {c,c,s,c,s,w},NULL,6,1.0,0);
	//x35016
	leftlookupandpush(13779,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(453),retrieveres(669)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x37326
	leftlookupandpush(13780,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(453),retrieveres(669)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x51701
	leftlookupandpush(13781,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(453),retrieveres(669)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x62063
	leftlookupandpush(13782,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(453),retrieveres(669)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63612
	pushlhs(t2_13,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcuu,retrieveres(453),retrieveres(669)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x63800
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(453),retrieveres(669)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,u},6),NULL,(size_t []) {s,c,s,c,s,u},NULL,6,1.0,0);
	//x64015
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpuu,retrieveres(453),retrieveres(669)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	queueremoval(453);
	queueremoval(669);
	pushres(initializeanything((size_t []) {c,c,s,c,s,u},6),NULL,(size_t []) {c,c,s,c,s,u},NULL,6,1.0,0);
	//x34853
	leftlookupandpush(12393,t3_26,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gcxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x37005
	leftlookupandpush(13511,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gcxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x45539
	leftlookupandpush(13564,t2hat_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gcxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x51746
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gcxhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x52818
	leftlookupandpush(13282,t2hat_7,transarray[3],redarray[2],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gxcph},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[8]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s,c,s},5),permarray[1],(size_t []) {s,u,u,s,c,s},redarray[3],6,1.0,0);
	//x73905
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(389),retrieveres(733),gcxhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x34927
	leftlookupandpush(13560,t3_20,transarray[111],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x35804
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44969
	pushlhs(t2hat_15,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x52071
	leftlookupandpush(13562,t2hat_17,transarray[0],redarray[6],1,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(u,2),c,s},3),permarray[2],(size_t []) {u,u,c,s},redarray[0],4,1.0,0);
	//x52561
	leftlookupandpush(9615,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x52988
	leftlookupandpush(13794,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gacxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x64286
	leftlookupandpush(13280,t2hat_5,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(915),retrieveres(916),gaxccp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(915);
	queueremoval(916);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x38064
	leftlookupandpush(13727,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1092),retrieveres(1093),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38865
	leftlookupandpush(13642,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1092),retrieveres(1093),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45932
	leftlookupandpush(13726,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(1092),retrieveres(1093)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x46401
	leftlookupandpush(13640,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(1092),retrieveres(1093)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),permarray[3],(size_t []) {c,s,s,c},NULL,4,-1.0,0);
	//x46427
	leftlookupandpush(12980,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw,retrieveres(1092),retrieveres(1093)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[110],transarray[110]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),permarray[3],(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x64514
	leftlookupandpush(13723,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1092),retrieveres(1093),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,c,s},6),NULL,(size_t []) {c,s,s,s,c,s},NULL,6,-1.0,0);
	//x76302
	leftlookupandpush(13721,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1092),retrieveres(1093),gahxcw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	queueremoval(1092);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x34819
	leftlookupandpush(6661,t3_9,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x34911
	leftlookupandpush(7263,t3_20,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x35098
	leftlookupandpush(13245,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x51588
	leftlookupandpush(7352,t3_11,transarray[18],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51739
	leftlookupandpush(13473,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x61903
	leftlookupandpush(7899,t3_26,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x62127
	leftlookupandpush(13475,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxpp,retrieveres(323),retrieveres(324)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(323);
	queueremoval(324);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x35542
	leftlookupandpush(13705,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x35807
	leftlookupandpush(13615,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x61947
	leftlookupandpush(13626,t3_6,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x62147
	leftlookupandpush(13623,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x64689
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwp,retrieveres(411),retrieveres(412)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38026
	leftlookupandpush(11880,t3_1,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,s},6),NULL,(size_t []) {s,c,s,s,s,s},NULL,6,1.0,0);
	//x38082
	leftlookupandpush(11881,t3_3,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x38210
	leftlookupandpush(13575,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x45948
	leftlookupandpush(7119,t3_19,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,s},5),permarray[0],(size_t []) {c,c,s,s,s,s},redarray[1],6,1.0,0);
	//x46045
	leftlookupandpush(13577,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x76338
	leftlookupandpush(9638,t3_6,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x76517
	leftlookupandpush(13576,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(812),retrieveres(813),ghhhw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	queueremoval(812);
	queueremoval(813);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34814
	leftlookupandpush(6660,t3_14,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(332),retrieveres(348)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,1.0,0);
	//x35095
	leftlookupandpush(13749,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(332),retrieveres(348)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x51738
	leftlookupandpush(13751,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(332),retrieveres(348)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x62124
	leftlookupandpush(13752,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(332),retrieveres(348)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x63123
	pushlhs(t2_10,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpxup,retrieveres(332),retrieveres(348)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,x},4),NULL,(size_t []) {s,c,s,x},NULL,4,1.0,0);
	//x38192
	leftlookupandpush(13566,t2_9,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(477),retrieveres(478),gchhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x34839
	leftlookupandpush(6662,t3_7,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,s},6),NULL,(size_t []) {s,s,s,u,s,s},NULL,6,-1.0,0);
	//x35107
	leftlookupandpush(13728,t2_15,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,-1.0,0);
	//x51743
	leftlookupandpush(13729,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x62132
	leftlookupandpush(13730,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x63613
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcwp,retrieveres(329),retrieveres(330)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x38061
	leftlookupandpush(11264,t3_28,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x38172
	leftlookupandpush(13815,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x46040
	leftlookupandpush(13819,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x51756
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x73918
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76485
	leftlookupandpush(13817,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(406),retrieveres(407),gxhhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34797
	leftlookupandpush(13715,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3987),retrieveres(3988),gxuhp},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,u,s},6),NULL,(size_t []) {s,s,s,s,u,s},NULL,6,1.0,0);
	//x34895
	leftlookupandpush(13718,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3987),retrieveres(3988),gxuhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x35426
	leftlookupandpush(13700,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwp,retrieveres(4757),retrieveres(4758)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35486
	leftlookupandpush(13820,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwp,retrieveres(4757),retrieveres(4758)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38409
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4757),retrieveres(4758)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x38445
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4757),retrieveres(4758)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x62782
	leftlookupandpush(13703,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwp,retrieveres(4757),retrieveres(4758)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62838
	leftlookupandpush(13821,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphwp,retrieveres(4757),retrieveres(4758)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x65123
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpw,retrieveres(4757),retrieveres(4758)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4757);
	queueremoval(4758);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x35428
	leftlookupandpush(13665,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(4759),retrieveres(4760)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35488
	leftlookupandpush(13608,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(4759),retrieveres(4760)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38411
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4759),retrieveres(4760)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,s},6),NULL,(size_t []) {s,s,s,s,s,s},NULL,6,-1.0,0);
	//x38447
	leftlookupandpush(13335,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4759),retrieveres(4760)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x62785
	leftlookupandpush(13668,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(4759),retrieveres(4760)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x62841
	leftlookupandpush(13411,t2_13,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaphup,retrieveres(4759),retrieveres(4760)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x65124
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphpu,retrieveres(4759),retrieveres(4760)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(4760);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x36168
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxpcu,retrieveres(4846),retrieveres(5137)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,x,s,c},6),NULL,(size_t []) {s,s,s,x,s,c},NULL,6,1.0,0);
	//x35762
	leftlookupandpush(13044,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4948)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x38554
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4948)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x52052
	leftlookupandpush(13866,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),retrieveres(4948)},(double []) {-1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x53561
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(570),retrieveres(4948)},(double []) {-1.0,1.0},(size_t *[]) {transarray[1],transarray[1]},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x64964
	pushlhs(t2_36,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4948)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,c,s,u},4),NULL,(size_t []) {c,c,s,u},NULL,4,1.0,0);
	//x74190
	leftlookupandpush(13478,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4948)},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,u,s},4),NULL,(size_t []) {s,u,u,s},NULL,4,1.0,0);
	//x74454
	leftlookupandpush(13482,t2_12,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp,retrieveres(570),retrieveres(4948)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(4948);
	pushres(initializeanything((size_t []) {c,u,u,s},4),NULL,(size_t []) {c,u,u,s},NULL,4,1.0,0);
	//x45579
	leftlookupandpush(13840,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7084),retrieveres(7085)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45883
	leftlookupandpush(13704,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcccw,retrieveres(7084),retrieveres(7085)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),permarray[6],(size_t []) {s,c,s,c,c,c},NULL,6,1.0,0);
	//x52913
	leftlookupandpush(13873,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7084),retrieveres(7085),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x53162
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7084),retrieveres(7085),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,c},6),NULL,(size_t []) {s,s,u,c,c,c},NULL,6,-1.0,0);
	//x63973
	leftlookupandpush(13841,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7084),retrieveres(7085),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x64435
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7084),retrieveres(7085),gcccw},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),NULL,(size_t []) {s,c,s,c,c,c},NULL,6,1.0,0);
	//x75322
	leftlookupandpush(13838,t3_7,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7084),retrieveres(7085),gccwc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(7084);
	queueremoval(7085);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x45580
	leftlookupandpush(13788,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7086),retrieveres(7087)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45884
	leftlookupandpush(13787,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcccu,retrieveres(7086),retrieveres(7087)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),permarray[6],(size_t []) {s,c,s,c,c,c},NULL,6,1.0,0);
	//x52914
	leftlookupandpush(13880,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7086),retrieveres(7087),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x53163
	leftlookupandpush(13861,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7086),retrieveres(7087),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,c,c},6),NULL,(size_t []) {s,s,u,c,c,c},NULL,6,-1.0,0);
	//x63974
	leftlookupandpush(13789,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7086),retrieveres(7087),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x64436
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7086),retrieveres(7087),gcccu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,c,c},6),NULL,(size_t []) {s,c,s,c,c,c},NULL,6,1.0,0);
	//x75323
	leftlookupandpush(6663,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7086),retrieveres(7087),gccuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(7087);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x64606
	pushlhs(arraytranspose(t3_28,transarray[27],NULL),3,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8747),retrieveres(8748),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x64746
	leftlookupandpush(13719,t2_21,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8747),retrieveres(8748),gahxcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x64874
	leftlookupandpush(13720,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8747),retrieveres(8748),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x64929
	leftlookupandpush(13717,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8747),retrieveres(8748),gahxcp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,1.0,0);
	//x64970
	leftlookupandpush(13073,t2_48,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8747),retrieveres(8748),gahxcp},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65012
	leftlookupandpush(13850,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8747),retrieveres(8748),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c,s,s},6),NULL,(size_t []) {c,s,s,c,s,s},NULL,6,1.0,0);
	//x65023
	leftlookupandpush(10698,t2_48,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8747),retrieveres(8748),gaxhcp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	queueremoval(8747);
	queueremoval(8748);
	pushres(initializeanything((size_t []) {c,u,s,c,s,s},6),NULL,(size_t []) {c,u,s,c,s,s},NULL,6,-1.0,0);
	//x5610
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x6067
	leftlookupandpush(13844,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8527
	leftlookupandpush(13845,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x10522
	pushlhs(t2_46,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x13319
	leftlookupandpush(13476,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x20653
	leftlookupandpush(13848,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(11),retrieveres(90),gxchp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3844
	leftlookupandpush(13895,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5616
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x8871
	leftlookupandpush(13896,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x10534
	pushlhs(t2_19,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[2]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x11299
	leftlookupandpush(13898,t2_46,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x21093
	leftlookupandpush(13899,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(20),retrieveres(97),gxhhp},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x35642
	leftlookupandpush(13823,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(583),retrieveres(584)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x37964
	leftlookupandpush(9659,t3_6,transarray[22],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(583),retrieveres(584)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,-1.0,0);
	//x38907
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(583),retrieveres(584)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x46029
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(583),retrieveres(584)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46447
	leftlookupandpush(13437,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(583),retrieveres(584)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,-1.0,0);
	//x51985
	leftlookupandpush(13625,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(583),retrieveres(584)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,-1.0,0);
	//x53747
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(583),retrieveres(584)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x35096
	leftlookupandpush(13707,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(363),retrieveres(602)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x36372
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(363),retrieveres(602)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,1.0,0);
	//x36505
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(363),retrieveres(602)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x62125
	leftlookupandpush(13710,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(363),retrieveres(602)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x63241
	leftlookupandpush(13881,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(363),retrieveres(602)},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x63372
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapxpu,retrieveres(363),retrieveres(602)},(double []) {-1.0,-1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,x,s},6),NULL,(size_t []) {c,c,s,s,x,s},NULL,6,1.0,0);
	//x73887
	leftlookupandpush(13712,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapxup,retrieveres(363),retrieveres(602)},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x38175
	leftlookupandpush(13913,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38390
	leftlookupandpush(13849,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,s,u},6),NULL,(size_t []) {s,s,s,s,s,u},NULL,6,1.0,0);
	//x53459
	leftlookupandpush(13716,t2_19,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x53824
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,1.0,0);
	//x64644
	leftlookupandpush(13916,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x64814
	leftlookupandpush(13892,t2_45,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x76488
	leftlookupandpush(13919,t2_22,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[73]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x76694
	leftlookupandpush(13889,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(864),retrieveres(870),gaxhhu},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[11]},NULL,3),0,0,1);
	queueremoval(864);
	queueremoval(870);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,1.0,0);
	//x35014
	leftlookupandpush(13439,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(939),retrieveres(940)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x37082
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(939),retrieveres(940)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s,c,u},6),NULL,(size_t []) {s,s,s,s,c,u},NULL,6,1.0,0);
	//x37325
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(939),retrieveres(940)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x62061
	leftlookupandpush(13769,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(939),retrieveres(940)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x63799
	leftlookupandpush(13874,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(939),retrieveres(940)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,1.0,0);
	//x64014
	pushlhs(t2_38,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(939),retrieveres(940)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,c,u},6),NULL,(size_t []) {c,c,s,s,c,u},NULL,6,1.0,0);
	//x73848
	leftlookupandpush(13440,t2_14,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gapcwu,retrieveres(939),retrieveres(940)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x75566
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapcuw,retrieveres(939),retrieveres(940)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[1],transarray[1]},NULL,3),2,1,1);
	queueremoval(939);
	queueremoval(940);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,1.0,0);
	//x35236
	leftlookupandpush(13786,t2_12,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(971)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x35596
	leftlookupandpush(13884,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(971)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,1.0,0);
	//x37039
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(971)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c,s,w},6),NULL,(size_t []) {s,s,s,c,s,w},NULL,6,1.0,0);
	//x37233
	pushlhs(t2_16,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(971)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s},4),NULL,(size_t []) {s,c,c,s},NULL,4,1.0,0);
	//x37286
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(971)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x63756
	leftlookupandpush(13917,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(971)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,w},6),NULL,(size_t []) {s,c,s,c,s,w},NULL,6,1.0,0);
	//x63990
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(971)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,c,s,w},6),NULL,(size_t []) {c,c,s,c,s,w},NULL,6,1.0,0);
	//x73981
	leftlookupandpush(13882,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcpwu,retrieveres(516),retrieveres(971)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	queueremoval(516);
	queueremoval(971);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,1.0,0);
	//x35753
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x44908
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010)},(double []) {1.0,1.0},(size_t *[]) {transarray[13],transarray[13]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x45581
	leftlookupandpush(13365,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x52915
	leftlookupandpush(13946,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x62232
	leftlookupandpush(12191,t3_24,transarray[15],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x63975
	leftlookupandpush(11209,t2_36,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,c},4),NULL,(size_t []) {c,s,c,c},NULL,4,-1.0,0);
	//x74446
	pushlhs(t2_40,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[1]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {u,u,c,s},4),NULL,(size_t []) {u,u,c,s},NULL,4,1.0,0);
	//x75324
	leftlookupandpush(11154,t3_0,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1009),retrieveres(1010),gccpc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	queueremoval(1009);
	queueremoval(1010);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,1.0,0);
	//x38135
	leftlookupandpush(13886,t3_5,transarray[18],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(6366),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x38574
	leftlookupandpush(13943,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(6366),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46164
	leftlookupandpush(13953,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(6366)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),1,1,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x46651
	leftlookupandpush(13941,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchcu,retrieveres(1106),retrieveres(6366)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),permarray[6],(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x53915
	leftlookupandpush(13883,t2_4,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(6366),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,c},6),NULL,(size_t []) {s,s,u,c,s,c},NULL,6,-1.0,0);
	//x64940
	leftlookupandpush(13937,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(6366),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,c,s},4),NULL,(size_t []) {c,s,c,s},NULL,4,-1.0,0);
	//x64983
	leftlookupandpush(12508,t2_40,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(6366),ghcuc},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[65]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x65520
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1106),retrieveres(6366),gchcu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(1106);
	queueremoval(6366);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),NULL,(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x62075
	leftlookupandpush(13906,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(1109),retrieveres(1110)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x64685
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(1109),retrieveres(1110)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[2],transarray[2]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x74094
	leftlookupandpush(13852,t2_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(1109),retrieveres(1110)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x74359
	leftlookupandpush(13856,t2_16,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghpwu,retrieveres(1109),retrieveres(1110)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[11],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,u},4),NULL,(size_t []) {c,u,s,u},NULL,4,1.0,0);
	//x76705
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(1109),retrieveres(1110)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x76910
	leftlookupandpush(13773,t2_16,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gphuw,retrieveres(1109),retrieveres(1110)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,u},6),NULL,(size_t []) {s,c,u,s,s,u},NULL,6,1.0,0);
	//x2978
	leftlookupandpush(13768,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x5644
	leftlookupandpush(13772,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x8162
	leftlookupandpush(13765,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,-1.0,0);
	//x8520
	pushlhs(t2_11,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x15436
	leftlookupandpush(13771,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gpcpw,retrieveres(106),retrieveres(107)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[14]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x6066
	leftlookupandpush(13833,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x8526
	leftlookupandpush(13835,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x13318
	leftlookupandpush(13456,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x13469
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,u},4),NULL,(size_t []) {u,s,c,u},NULL,4,-1.0,0);
	//x20652
	leftlookupandpush(13834,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(43),retrieveres(149),gxchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x3843
	leftlookupandpush(13971,t2_21,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x8870
	leftlookupandpush(13972,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x11298
	leftlookupandpush(13973,t2_49,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x13856
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x21092
	leftlookupandpush(13975,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(55),retrieveres(159),gxhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x34967
	pushlhs(t2_36,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[4],transarray[4],NULL},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,1.0,0);
	//x36957
	leftlookupandpush(13966,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x37017
	leftlookupandpush(13967,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x37254
	leftlookupandpush(13970,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,c},4),NULL,(size_t []) {c,s,s,c},NULL,4,1.0,0);
	//x37874
	pushlhs(t2hat_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,c,c},6),NULL,(size_t []) {s,c,s,s,c,c},NULL,6,1.0,0);
	//x45545
	leftlookupandpush(13968,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {transarray[14],transarray[14],transarray[103]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,u,s,c},4),NULL,(size_t []) {c,u,s,c},NULL,4,1.0,0);
	//x45880
	leftlookupandpush(13910,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,c},5),permarray[0],(size_t []) {c,c,s,s,c,c},redarray[1],6,1.0,0);
	//x53152
	pushlhs(t2hat_3,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(722),retrieveres(736),gcchw},(double []) {-1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	queueremoval(722);
	queueremoval(736);
	pushres(initializeanything((size_t []) {s,c,u,s,c,c},6),NULL,(size_t []) {s,c,u,s,c,c},NULL,6,1.0,0);
	//x35040
	leftlookupandpush(13827,t2_2,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(760),retrieveres(761)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x46224
	leftlookupandpush(13932,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(760),retrieveres(761)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x51705
	leftlookupandpush(13831,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(760),retrieveres(761)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x53456
	pushlhs(t2_5,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(760),retrieveres(761)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,1.0,0);
	//x62073
	leftlookupandpush(13829,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(760),retrieveres(761)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[13],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x64629
	pushlhs(t2_14,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gphwu,retrieveres(760),retrieveres(761)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[1],transarray[1],transarray[1]},NULL,3),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x64809
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpuw,retrieveres(760),retrieveres(761)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x35188
	leftlookupandpush(13843,t3_28,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x35390
	leftlookupandpush(13900,t2_18,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {-1.0,1.0,1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x35564
	leftlookupandpush(13927,t2_21,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,s,s},6),NULL,(size_t []) {s,u,s,s,s,s},NULL,6,1.0,0);
	//x35682
	leftlookupandpush(13902,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxppp,retrieveres(954),retrieveres(955)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {transarray[8],transarray[13],transarray[13]},NULL,3),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	runbatch();
}
