#include <stdio.h>
#include <stdlib.h>
#include "array.h"
#include "batchengine.h"

void residual23(struct doublearray **T,struct doublearray **defT,double **allbras,struct doublearray **hams,size_t **transarray,int **redarray,struct perm **permarray,size_t s,size_t c,size_t u,size_t n,size_t v,size_t x,size_t w){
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


	//x38767
	leftlookupandpush(22986,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38768
	leftlookupandpush(22987,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38769
	leftlookupandpush(22988,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38770
	leftlookupandpush(22989,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x38787
	leftlookupandpush(22914,t2_9,transarray[3],NULL,2,0);
	pushrhs(gchpw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x38797
	pushlhs(t1_2,0,0,0);
	pushrhs(gaphcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x38798
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaphcu,retrieveres(6012)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x38813
	leftlookupandpush(22991,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38814
	leftlookupandpush(22992,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38815
	leftlookupandpush(22993,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38816
	leftlookupandpush(22994,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahxcu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38817
	leftlookupandpush(22995,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38818
	leftlookupandpush(22479,t3_29,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38819
	leftlookupandpush(22480,t3_28,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38826
	leftlookupandpush(22996,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38827
	leftlookupandpush(22997,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38828
	leftlookupandpush(22998,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38829
	leftlookupandpush(22999,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38830
	leftlookupandpush(23000,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38831
	leftlookupandpush(22486,t3_25,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38832
	leftlookupandpush(22487,t3_24,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38836
	leftlookupandpush(23001,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38837
	leftlookupandpush(23002,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x38839
	leftlookupandpush(22490,t3_8,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38840
	leftlookupandpush(22491,t3_6,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38841
	leftlookupandpush(22492,t3_7,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38842
	leftlookupandpush(22493,t3_5,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38843
	leftlookupandpush(22494,t3_1,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38844
	leftlookupandpush(22495,t3_0,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x38846
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6152),retrieveres(6153),gauhhu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x38847
	pushlhs(t1_2,0,0,0);
	pushrhs(gauhcw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x38848
	pushlhs(t1_1,0,0,0);
	pushrhs(gauhcu,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,-1.0,0);
	//x38851
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gauhww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,0.5,0);
	//x38853
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gauhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x38854
	pushlhs(t2hat_2,1,0,0);
	pushrhs(gauhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,0.5,0);
	//x38855
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gauhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x38856
	pushlhs(t2hat_0,1,0,0);
	pushrhs(gauhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x38870
	pushlhs(arraytranspose(t3_28,transarray[125],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x38884
	pushlhs(arraytranspose(t3_24,transarray[125],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x38891
	pushlhs(arraytranspose(t3_3,transarray[124],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,1.0,0);
	//x38892
	pushlhs(arraytranspose(t3_7,transarray[125],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x38893
	pushlhs(arraytranspose(t3_2,transarray[125],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x38894
	pushlhs(arraytranspose(t3_5,transarray[125],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x38895
	pushlhs(arraytranspose(t3_0,transarray[125],NULL),2,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s},4),NULL,(size_t []) {s,c,u,s},NULL,4,-1.0,0);
	//x38902
	leftlookupandpush(22503,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x38903
	leftlookupandpush(22505,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x38906
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(6558),4,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x38911
	leftlookupandpush(22500,t3_29,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x38912
	leftlookupandpush(22501,t3_28,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x38914
	leftlookupandpush(22502,t3_25,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x38915
	leftlookupandpush(23044,t3_24,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x38916
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6559),retrieveres(6560)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,u},6),NULL,(size_t []) {s,s,c,s,s,u},NULL,6,1.0,0);
	//x38917
	leftlookupandpush(22504,t3_1,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x38918
	leftlookupandpush(23045,t3_0,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x38943
	pushlhs(t2hat_1,2,0,0);
	pushrhs(gauhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x38944
	pushlhs(t2hat_0,2,0,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,-1.0,0);
	//x38948
	leftlookupandpush(14739,t3_28,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x38949
	leftlookupandpush(15778,t3_7,transarray[27],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x38953
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhhw,gxhwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38954
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhhu,gxhuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38955
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhhp,gxhph},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38956
	pushlhs(t2_26,0,0,0);
	pushrhs(ghxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38957
	pushlhs(t2hat_9,0,0,0);
	pushrhs(gahxww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x38958
	pushlhs(t2_23,0,0,0);
	pushrhs(ghxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38959
	pushlhs(t2_25,0,0,0);
	pushrhs(ghxwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38960
	pushlhs(t2hat_8,0,0,0);
	pushrhs(gahxuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38961
	pushlhs(t2_22,0,0,0);
	pushrhs(ghxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38962
	pushlhs(t2hat_7,0,0,0);
	pushrhs(gahxuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x38963
	pushlhs(t2_20,0,0,0);
	pushrhs(ghxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38964
	pushlhs(t2_24,0,0,0);
	pushrhs(ghxwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38965
	pushlhs(t2hat_6,0,0,0);
	pushrhs(gahxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38966
	pushlhs(t2_19,0,0,0);
	pushrhs(ghxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38967
	pushlhs(t2_21,0,0,0);
	pushrhs(ghxup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38968
	pushlhs(t2hat_5,0,0,0);
	pushrhs(gahxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38969
	pushlhs(t2_18,0,0,0);
	pushrhs(ghxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38970
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachhw,gchwh},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38971
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachhu,gchuh},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38972
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachhp,gchph},(double []) {1.0,-1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,1.0,0);
	//x38973
	pushlhs(t2_17,0,0,0);
	pushrhs(ghcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38974
	pushlhs(t2hat_4,0,0,0);
	pushrhs(gahcww,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x38975
	pushlhs(t2_14,0,0,0);
	pushrhs(ghcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38976
	pushlhs(t2_16,0,0,0);
	pushrhs(ghcwu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38977
	pushlhs(t2hat_3,0,0,0);
	pushrhs(gahcuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38978
	pushlhs(t2_13,0,0,0);
	pushrhs(ghcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38979
	pushlhs(t2hat_2,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-0.5,0);
	//x38980
	pushlhs(t2_11,0,0,0);
	pushrhs(ghcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38981
	pushlhs(t2_15,0,0,0);
	pushrhs(ghcwp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38982
	pushlhs(t2hat_1,0,0,0);
	pushrhs(gahcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38983
	pushlhs(t2_10,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38984
	pushlhs(t2_12,0,0,0);
	pushrhs(ghcup,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38985
	pushlhs(t2hat_0,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38986
	pushlhs(t2_9,0,0,0);
	pushrhs(ghcpp,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38987
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwh},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38988
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuh},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38989
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhph},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38990
	leftlookupandpush(22543,t2_8,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38991
	pushlhs(t2_5,0,0,0);
	pushrhs(ghhuw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38992
	leftlookupandpush(22964,t2_5,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38993
	leftlookupandpush(22546,t2_4,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38994
	pushlhs(t2_2,0,0,0);
	pushrhs(ghhpw,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38995
	leftlookupandpush(22967,t2_2,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38996
	pushlhs(t2_1,0,0,0);
	pushrhs(ghhpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38997
	leftlookupandpush(22969,t2_1,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x38998
	leftlookupandpush(22551,t2_0,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,s},2),NULL,(size_t []) {s,s},NULL,2,-1.0,0);
	//x39007
	leftlookupandpush(23017,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,w},4),NULL,(size_t []) {s,s,s,w},NULL,4,-1.0,0);
	//x39031
	leftlookupandpush(23008,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39033
	leftlookupandpush(23010,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39037
	leftlookupandpush(23015,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39039
	leftlookupandpush(23104,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x39065
	leftlookupandpush(23105,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39067
	leftlookupandpush(23106,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39071
	leftlookupandpush(23107,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39073
	leftlookupandpush(23108,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s},4),NULL,(size_t []) {s,s,s,s},NULL,4,1.0,0);
	//x39111
	pushlhs(t3_0,4,0,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,s,w},8),NULL,(size_t []) {s,s,c,s,s,x,s,w},NULL,8,-1.0,0);
	//x39112
	pushlhs(t3_0,4,0,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,w},8),NULL,(size_t []) {s,s,c,s,s,s,x,w},NULL,8,-1.0,0);
	//x39113
	pushlhs(t3_0,4,0,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,w},8),NULL,(size_t []) {s,s,c,s,s,s,x,w},NULL,8,1.0,0);
	//x39114
	pushlhs(t3_0,4,0,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,s,u},8),NULL,(size_t []) {s,s,c,s,s,x,s,u},NULL,8,-1.0,0);
	//x39115
	pushlhs(t3_0,4,0,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,u},8),NULL,(size_t []) {s,s,c,s,s,s,x,u},NULL,8,-1.0,0);
	//x39116
	pushlhs(t3_0,4,0,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,u},8),NULL,(size_t []) {s,s,c,s,s,s,x,u},NULL,8,-1.0,0);
	//x39117
	pushlhs(t3_0,4,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,s},8),NULL,(size_t []) {s,s,c,s,s,s,x,s},NULL,8,-1.0,0);
	//x39118
	pushlhs(t3_0,4,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,x,s,s},8),NULL,(size_t []) {s,s,c,s,s,x,s,s},NULL,8,-1.0,0);
	//x39119
	pushlhs(t3_0,4,0,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,x,s},8),NULL,(size_t []) {s,s,c,s,s,s,x,s},NULL,8,-1.0,0);
	//x39127
	pushlhs(t2_4,1,0,0);
	pushrhs(gxhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x39128
	pushlhs(t2_1,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x39129
	pushlhs(t2_1,1,0,0);
	pushrhs(gxhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,x,s},4),NULL,(size_t []) {s,s,x,s},NULL,4,1.0,0);
	//x39131
	pushlhs(t2_1,2,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,x,s,s},6),NULL,(size_t []) {s,s,s,x,s,s},NULL,6,-1.0,0);
	//x39133
	pushlhs(t2_1,2,0,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,x,s},6),NULL,(size_t []) {s,s,s,s,x,s},NULL,6,-1.0,0);
	//x39202
	pushlhs(t3_0,4,0,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,s,w},8),NULL,(size_t []) {s,s,c,s,s,c,s,w},NULL,8,-1.0,0);
	//x39203
	pushlhs(t3_0,4,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,w},8),NULL,(size_t []) {s,s,c,s,s,s,c,w},NULL,8,-1.0,0);
	//x39204
	pushlhs(t3_0,4,0,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,w},8),NULL,(size_t []) {s,s,c,s,s,s,c,w},NULL,8,1.0,0);
	//x39205
	pushlhs(t3_1,4,0,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,s,u},8),NULL,(size_t []) {s,s,c,s,s,c,s,u},NULL,8,-1.0,0);
	//x39206
	pushlhs(t3_1,4,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,u},8),NULL,(size_t []) {s,s,c,s,s,s,c,u},NULL,8,-1.0,0);
	//x39207
	pushlhs(t3_0,4,0,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,s,u},8),NULL,(size_t []) {s,s,c,s,s,c,s,u},NULL,8,-1.0,0);
	//x39208
	pushlhs(t3_0,4,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,u},8),NULL,(size_t []) {s,s,c,s,s,s,c,u},NULL,8,-1.0,0);
	//x39209
	pushlhs(t3_1,4,0,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,u},8),NULL,(size_t []) {s,s,c,s,s,s,c,u},NULL,8,-1.0,0);
	//x39210
	pushlhs(t3_0,4,0,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,u},8),NULL,(size_t []) {s,s,c,s,s,s,c,u},NULL,8,-1.0,0);
	//x39211
	pushlhs(t3_1,4,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,s},8),NULL,(size_t []) {s,s,c,s,s,s,c,s},NULL,8,-1.0,0);
	//x39212
	pushlhs(t3_0,4,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,s},8),NULL,(size_t []) {s,s,c,s,s,s,c,s},NULL,8,-1.0,0);
	//x39213
	pushlhs(t3_1,4,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,s,s},8),NULL,(size_t []) {s,s,c,s,s,c,s,s},NULL,8,-1.0,0);
	//x39214
	pushlhs(t3_0,4,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,c,s,s},8),NULL,(size_t []) {s,s,c,s,s,c,s,s},NULL,8,-1.0,0);
	//x39215
	pushlhs(t3_1,4,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,s},8),NULL,(size_t []) {s,s,c,s,s,s,c,s},NULL,8,-1.0,0);
	//x39216
	pushlhs(t3_0,4,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,c,s},8),NULL,(size_t []) {s,s,c,s,s,s,c,s},NULL,8,-1.0,0);
	//x39246
	pushlhs(t2_0,1,0,0);
	pushrhs(gchpp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x39253
	pushlhs(t2_2,2,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x39254
	pushlhs(t2_1,2,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,c,s},6),NULL,(size_t []) {s,s,s,s,c,s},NULL,6,-1.0,0);
	//x39268
	pushlhs(t2_10,2,0,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,w},6),NULL,(size_t []) {s,c,s,s,c,w},NULL,6,-1.0,0);
	//x39271
	pushlhs(t2_11,2,0,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39272
	pushlhs(t2_10,2,0,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,u},6),NULL,(size_t []) {s,c,s,s,c,u},NULL,6,-1.0,0);
	//x39300
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6579),retrieveres(6580)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,s},6),NULL,(size_t []) {c,s,s,s,s,s},NULL,6,1.0,0);
	//x39301
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6581),retrieveres(6582)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x39307
	pushlhs(t2_2,2,0,0);
	pushrhs(ghhcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x39308
	pushlhs(t2_1,2,0,0);
	pushrhs(ghhcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,c},6),NULL,(size_t []) {s,s,s,s,s,c},NULL,6,1.0,0);
	//x39309
	leftlookupandpush(22705,t3_8,transarray[22],NULL,3,0);
	pushrhs(ghhww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x39310
	leftlookupandpush(22706,t3_6,transarray[22],NULL,3,0);
	pushrhs(ghhuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x39311
	leftlookupandpush(22707,t3_7,transarray[22],NULL,3,0);
	pushrhs(ghhwu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x39312
	leftlookupandpush(22708,t3_5,transarray[22],NULL,3,0);
	pushrhs(ghhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x39313
	leftlookupandpush(22709,t3_1,transarray[22],NULL,3,0);
	pushrhs(ghhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x39314
	leftlookupandpush(22710,t3_0,transarray[22],NULL,3,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s},6),NULL,(size_t []) {s,s,c,s,s,s},NULL,6,1.0,0);
	//x39322
	pushlhs(t3_0,4,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,s,w},8),NULL,(size_t []) {s,s,c,s,s,s,s,w},NULL,8,-1.0,0);
	//x39323
	pushlhs(t3_1,4,0,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,s,u},8),NULL,(size_t []) {s,s,c,s,s,s,s,u},NULL,8,-1.0,0);
	//x39324
	pushlhs(t3_0,4,0,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,s,u},8),NULL,(size_t []) {s,s,c,s,s,s,s,u},NULL,8,-1.0,0);
	//x39325
	pushlhs(t3_1,4,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,s,s},8),NULL,(size_t []) {s,s,c,s,s,s,s,s},NULL,8,-1.0,0);
	//x39326
	pushlhs(t3_0,4,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,s,s,s,s},8),NULL,(size_t []) {s,s,c,s,s,s,s,s},NULL,8,-1.0,0);
	//x39342
	pushlhs(t2_1,2,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,s,s,w},6),NULL,(size_t []) {s,s,s,s,s,w},NULL,6,-1.0,0);
	//x44319
	leftlookupandpush(23004,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacucw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x44322
	leftlookupandpush(22909,t2_18,transarray[3],NULL,2,0);
	pushrhs(gaxucu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x44323
	leftlookupandpush(23164,t2_9,transarray[3],NULL,2,0);
	pushrhs(gacucu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x44359
	pushlhs(t2_37,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4058),retrieveres(4059),retrieveres(4060),gcphp,retrieveres(4061),retrieveres(4062),retrieveres(4063),retrieveres(4064),retrieveres(4065),retrieveres(4066),retrieveres(4067),retrieveres(4068),retrieveres(4069),retrieveres(4070),retrieveres(4071),retrieveres(4072)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s,s,s},6),NULL,(size_t []) {c,s,u,s,s,s},NULL,6,-1.0,0);
	//x44360
	pushlhs(t2_36,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4073),retrieveres(4074),retrieveres(5601),gcuhp,retrieveres(5602),retrieveres(5603),retrieveres(5604),retrieveres(5605),retrieveres(5606),retrieveres(5607),retrieveres(6866),retrieveres(5608),retrieveres(6867)},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,13),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x44383
	pushlhs(t2_37,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5828),retrieveres(5829)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x44412
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1119),retrieveres(1120)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x44417
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6581),retrieveres(6582)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x44642
	leftlookupandpush(14732,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {gpupu,retrieveres(4429),retrieveres(4430)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x44660
	leftlookupandpush(16082,t3_19,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghupw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,-1.0,0);
	//x44661
	leftlookupandpush(14093,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghupu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,-1.0,0);
	//x44699
	leftlookupandpush(21772,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x44700
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6595),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x44702
	leftlookupandpush(21774,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x44704
	leftlookupandpush(22620,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x44705
	leftlookupandpush(22626,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x44706
	leftlookupandpush(22622,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x44707
	leftlookupandpush(22628,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,1.0,0);
	//x44735
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghpcu,retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(6902)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[9]},NULL,9),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x44756
	pushlhs(t2_0,1,0,1);
	pushrhs(ghhuc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c},4),NULL,(size_t []) {s,s,u,c},NULL,4,-1.0,0);
	//x44761
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4851),retrieveres(4852),retrieveres(6903),retrieveres(4861),retrieveres(4862)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x44762
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4863),retrieveres(4864)},(double []) {1.0,1.0},(size_t *[]) {transarray[2],transarray[2]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x44768
	leftlookupandpush(21766,t2_51,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44769
	leftlookupandpush(21767,t2_48,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44770
	leftlookupandpush(21768,t2_45,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44772
	leftlookupandpush(21771,t2_38,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44773
	leftlookupandpush(23175,t2_37,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44775
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuuu,retrieveres(4672),retrieveres(6598)},(double []) {1.0,-1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x44776
	leftlookupandpush(21773,t2_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44777
	leftlookupandpush(23177,t2_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44779
	leftlookupandpush(22616,t2_47,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44780
	leftlookupandpush(22623,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44781
	leftlookupandpush(22617,t2_46,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44782
	leftlookupandpush(22624,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44783
	leftlookupandpush(22618,t2_45,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxupu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44785
	leftlookupandpush(22619,t2_38,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44786
	leftlookupandpush(22625,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x44787
	leftlookupandpush(23178,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44788
	leftlookupandpush(23179,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x44789
	leftlookupandpush(22621,t2_15,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44790
	leftlookupandpush(22627,t2hat_1,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x44791
	leftlookupandpush(23180,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x44792
	leftlookupandpush(23181,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x44819
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {ghpcp,retrieveres(4898),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4902),retrieveres(4903),retrieveres(4904),retrieveres(6908),retrieveres(4906)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[9],transarray[4]},NULL,10),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,s},4),NULL,(size_t []) {s,s,c,s},NULL,4,1.0,0);
	//x44842
	pushlhs(t2_0,1,0,1);
	pushrhs(ghhpc,1,0,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x44848
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4896),retrieveres(4897),retrieveres(6909),retrieveres(4907)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[4],transarray[10]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x44865
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxpc,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x44866
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gcpcp,retrieveres(4893),retrieveres(4926),retrieveres(4927),retrieveres(4928),retrieveres(4894),retrieveres(4929),retrieveres(4930),retrieveres(4931),retrieveres(6910),retrieveres(4933),retrieveres(4934)},(double []) {-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s},4),NULL,(size_t []) {u,s,c,s},NULL,4,1.0,0);
	//x44877
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxpc,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x44878
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x44879
	pushlhs(t2_37,1,0,1);
	pushrhs(gccpc,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x44888
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxpc,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x44889
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x44892
	pushlhs(t2_10,1,0,1);
	pushrhs(ghcpc,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x44893
	pushlhs(t2_12,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x44896
	pushlhs(t2_1,1,0,1);
	pushrhs(ghhpc,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x44905
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4924),retrieveres(4925),retrieveres(6917)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x44929
	pushlhs(t2hat_20,1,0,1);
	pushrhs(gaxxcp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-0.5,0);
	//x44943
	pushlhs(t2hat_15,1,0,1);
	pushrhs(gacxcp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x44944
	pushlhs(t2hat_10,1,0,1);
	pushrhs(gacccp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-0.5,0);
	//x44955
	pushlhs(t2hat_5,1,0,1);
	pushrhs(gahxcp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x44958
	pushlhs(t2hat_0,1,0,1);
	pushrhs(gahccp,1,0,0);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x44968
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4954),retrieveres(4955),retrieveres(6921)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[4]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x44987
	pushlhs(t3_18,1,0,1);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x44988
	pushlhs(t3_24,1,0,1);
	pushrhs(gchpp,1,0,0);
	pushres(initializeanything((size_t []) {c,s,s,u,s,s},6),NULL,(size_t []) {c,s,s,u,s,s},NULL,6,1.0,0);
	//x45121
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6607),retrieveres(1431)},(double []) {-1.0,-0.5},(size_t *[]) {NULL,transarray[21]},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,x,c},6),permarray[4],(size_t []) {c,s,s,s,x,c},NULL,6,1.0,0);
	//x45130
	leftlookupandpush(19712,t2_15,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5135),retrieveres(6615),retrieveres(6613),retrieveres(6614),retrieveres(6616)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[62],transarray[62],transarray[62],transarray[62]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,x,c},6),permarray[6],(size_t []) {s,c,s,s,x,c},NULL,6,1.0,0);
	//x45145
	leftlookupandpush(23166,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gacxcc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,x,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,x,c,c},redarray[7],6,1.0,0);
	//x45218
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(3866),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x45220
	pushlhs(t2_13,1,0,0);
	pushrhs(gxuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x45221
	pushlhs(t2_10,1,0,0);
	pushrhs(gxupu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x45222
	pushlhs(t2_12,1,0,0);
	pushrhs(gxuup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,u},4),NULL,(size_t []) {s,c,x,u},NULL,4,-1.0,0);
	//x45289
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5136),retrieveres(6617)},(double []) {1.0,-0.5},(size_t *[]) {NULL,transarray[13]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {c,s,x,c},4),permarray[3],(size_t []) {c,s,x,c},NULL,4,1.0,0);
	//x45303
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gacxcc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,x,nchoosek(c,2)},3),permarray[19],(size_t []) {s,x,c,c},redarray[6],4,1.0,0);
	//x45312
	pushlhs(arraytranspose(t3_18,transarray[124],redarray[1]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x},3),permarray[2],(size_t []) {c,c,s,x},redarray[0],4,-1.0,0);
	//x45316
	leftlookupandpush(23174,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[0],(size_t []) {c,c,s,s,x,w},redarray[1],6,1.0,0);
	//x45320
	leftlookupandpush(23239,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[0],(size_t []) {c,c,s,s,x,u},redarray[1],6,1.0,0);
	//x45342
	pushlhs(t1_4,0,0,0);
	pushrhs(gauxwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,w},4),NULL,(size_t []) {c,u,x,w},NULL,4,-1.0,0);
	//x45343
	pushlhs(t1_4,0,0,0);
	pushrhs(gxuwu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,w},4),NULL,(size_t []) {c,x,u,w},NULL,4,1.0,0);
	//x45344
	pushlhs(t1_4,0,0,0);
	pushrhs(gauxuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,x,u},4),NULL,(size_t []) {c,u,x,u},NULL,4,-1.0,0);
	//x45345
	pushlhs(t1_4,0,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,x,u,u},4),NULL,(size_t []) {c,x,u,u},NULL,4,1.0,0);
	//x45360
	leftlookupandpush(14430,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(gaxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,x,x},5),permarray[1],(size_t []) {s,c,c,s,x,x},redarray[3],6,0.5,0);
	//x45365
	leftlookupandpush(14638,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(gxxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,x,x},5),permarray[1],(size_t []) {s,c,c,s,x,x},redarray[3],6,1.0,0);
	//x45366
	leftlookupandpush(23245,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,w},7),permarray[20],(size_t []) {s,c,c,s,s,x,x,w},redarray[8],8,-1.0,0);
	//x45367
	leftlookupandpush(23247,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gaxxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,w},7),permarray[20],(size_t []) {s,c,c,s,s,x,x,w},redarray[8],8,0.5,0);
	//x45368
	leftlookupandpush(23248,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,u},7),permarray[20],(size_t []) {s,c,c,s,s,x,x,u},redarray[8],8,-1.0,0);
	//x45369
	leftlookupandpush(23249,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gaxxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,u},7),permarray[20],(size_t []) {s,c,c,s,s,x,x,u},redarray[8],8,-0.5,0);
	//x45370
	leftlookupandpush(23250,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,s},7),permarray[20],(size_t []) {s,c,c,s,s,x,x,s},redarray[8],8,-1.0,0);
	//x45371
	leftlookupandpush(23251,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,x,s},7),permarray[20],(size_t []) {s,c,c,s,s,x,x,s},redarray[8],8,-0.5,0);
	//x45373
	leftlookupandpush(13228,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gaxxuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,x},3),permarray[2],(size_t []) {c,c,x,x},redarray[0],4,0.25,0);
	//x45374
	leftlookupandpush(23172,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gaxxpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),x,x},3),permarray[2],(size_t []) {c,c,x,x},redarray[0],4,0.5,0);
	//x45375
	leftlookupandpush(23254,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gaxxpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x,x,s},5),permarray[0],(size_t []) {c,c,s,x,x,s},redarray[1],6,-0.5,0);
	//x45385
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6973),retrieveres(6974),retrieveres(6975),retrieveres(1372),retrieveres(6976),retrieveres(6977)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[126],transarray[74],transarray[31],transarray[31]},redarray[1],6),3,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x45388
	leftlookupandpush(22702,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcu,retrieveres(4847),retrieveres(6685),retrieveres(6686),retrieveres(6687),retrieveres(4848),retrieveres(6688),retrieveres(6689),retrieveres(6683),retrieveres(6684),retrieveres(6690),retrieveres(6691)},(double []) {-1.0,-1.0,1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c,s,c},6),permarray[6],(size_t []) {s,c,s,c,s,c},NULL,6,1.0,0);
	//x45397
	leftlookupandpush(23165,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaxccc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,c,c,c},redarray[7],6,1.0,0);
	//x45405
	leftlookupandpush(23231,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gacccc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,c,c,c},redarray[7],6,1.0,0);
	//x45419
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcpcp,retrieveres(4893),retrieveres(4894),retrieveres(6910)},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x45443
	leftlookupandpush(23003,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahccp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x45451
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4924),retrieveres(4925),retrieveres(4926),retrieveres(4927),retrieveres(4928),retrieveres(4929),retrieveres(4930),retrieveres(6917),retrieveres(4933),retrieveres(4934)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,-1.0,0);
	//x45500
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5737),retrieveres(5738),retrieveres(7057),ghcch},(double []) {1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[8]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,1.0,0);
	//x45505
	leftlookupandpush(19636,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchpc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,c},4),NULL,(size_t []) {s,s,c,c},NULL,4,-1.0,0);
	//x45526
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(5735),retrieveres(5736),retrieveres(7058),retrieveres(5740),retrieveres(5741),retrieveres(5742),retrieveres(5743),retrieveres(5744),retrieveres(5745),retrieveres(5746),retrieveres(5747)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67]},NULL,11),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,c},4),NULL,(size_t []) {s,c,s,c},NULL,4,1.0,0);
	//x45540
	leftlookupandpush(20908,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxwc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45541
	leftlookupandpush(20909,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45542
	leftlookupandpush(20910,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45543
	leftlookupandpush(22883,t3_20,transarray[117],NULL,2,0);
	pushrhs(gcxpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x45550
	leftlookupandpush(20911,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccwc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45551
	leftlookupandpush(20912,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccuc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45552
	leftlookupandpush(20929,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gccpc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45553
	leftlookupandpush(22885,t3_18,transarray[121],NULL,2,0);
	pushrhs(gccpp,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x45556
	leftlookupandpush(20913,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45557
	leftlookupandpush(20045,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x45558
	leftlookupandpush(22886,t3_3,transarray[120],NULL,2,0);
	pushrhs(gchpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x45559
	leftlookupandpush(22887,t3_7,transarray[121],NULL,2,0);
	pushrhs(gchwp,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x45560
	leftlookupandpush(22888,t3_2,transarray[121],NULL,2,0);
	pushrhs(gchpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x45561
	leftlookupandpush(22889,t3_5,transarray[121],NULL,2,0);
	pushrhs(gchup,0,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x45563
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3884),retrieveres(3885),gcuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x45566
	pushlhs(t2_17,1,0,0);
	pushrhs(gcuww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x45568
	pushlhs(t2_14,1,0,0);
	pushrhs(gcuuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x45569
	pushlhs(t2_16,1,0,0);
	pushrhs(gcuwu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x45570
	pushlhs(t2_13,1,0,0);
	pushrhs(gcuuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x45571
	pushlhs(t2_11,1,0,0);
	pushrhs(gcupw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x45572
	pushlhs(t2_15,1,0,0);
	pushrhs(gcuwp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x45573
	pushlhs(t2_10,1,0,0);
	pushrhs(gcupu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x45574
	pushlhs(t2_12,1,0,0);
	pushrhs(gcuup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,c,u},4),NULL,(size_t []) {s,c,c,u},NULL,4,-1.0,0);
	//x45696
	leftlookupandpush(19154,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxccp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,c,c,s},6),NULL,(size_t []) {s,s,u,c,c,s},NULL,6,-1.0,0);
	//x45697
	leftlookupandpush(22924,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x45698
	leftlookupandpush(22925,t3_3,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x45700
	pushlhs(t2_11,2,0,0);
	pushrhs(gcupw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x45701
	pushlhs(t2_10,2,0,0);
	pushrhs(gcupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,s},6),NULL,(size_t []) {s,c,s,c,u,s},NULL,6,1.0,0);
	//x45723
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxccc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,nchoosek(c,2)},3),permarray[19],(size_t []) {s,c,c,c},redarray[6],4,1.0,0);
	//x45729
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gacccc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,c,nchoosek(c,2)},3),permarray[19],(size_t []) {s,c,c,c},redarray[6],4,1.0,0);
	//x45740
	pushlhs(arraytranspose(t3_19,transarray[124],redarray[1]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-1.0,0);
	//x45741
	leftlookupandpush(23238,t3_18,transarray[124],redarray[1],1,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,-1.0,0);
	//x45745
	leftlookupandpush(23240,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[0],(size_t []) {c,c,s,s,c,w},redarray[1],6,1.0,0);
	//x45749
	leftlookupandpush(23173,t3_19,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,u},5),permarray[0],(size_t []) {c,c,s,s,c,u},redarray[1],6,1.0,0);
	//x45750
	leftlookupandpush(23298,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,u},5),permarray[0],(size_t []) {c,c,s,s,c,u},redarray[1],6,1.0,0);
	//x45809
	pushlhs(t1_4,0,0,0);
	pushrhs(gaucwu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,w},4),NULL,(size_t []) {c,u,c,w},NULL,4,1.0,0);
	//x45810
	pushlhs(t1_4,0,0,0);
	pushrhs(gcuwu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,w},4),NULL,(size_t []) {c,c,u,w},NULL,4,1.0,0);
	//x45811
	pushlhs(t1_5,0,0,0);
	pushrhs(gaucuw,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x45812
	pushlhs(t1_4,0,0,0);
	pushrhs(gaucuu,2,1,0);
	pushres(initializeanything((size_t []) {c,u,c,u},4),NULL,(size_t []) {c,u,c,u},NULL,4,1.0,0);
	//x45813
	pushlhs(t1_5,0,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x45814
	pushlhs(t1_4,0,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {c,c,u,u},4),NULL,(size_t []) {c,c,u,u},NULL,4,1.0,0);
	//x45852
	leftlookupandpush(23252,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(gacxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,x},5),permarray[1],(size_t []) {s,c,c,s,c,x},redarray[3],6,1.0,0);
	//x45857
	leftlookupandpush(23246,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(gcxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,x},5),permarray[1],(size_t []) {s,c,c,s,c,x},redarray[3],6,1.0,0);
	//x45862
	leftlookupandpush(23308,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(gxcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,x,c},5),permarray[1],(size_t []) {s,c,c,s,x,c},redarray[3],6,1.0,0);
	//x45863
	leftlookupandpush(23307,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,c,w},7),permarray[20],(size_t []) {s,c,c,s,s,x,c,w},redarray[8],8,-1.0,0);
	//x45864
	leftlookupandpush(23310,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gcxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,w},7),permarray[20],(size_t []) {s,c,c,s,s,c,x,w},redarray[8],8,-1.0,0);
	//x45865
	leftlookupandpush(23311,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gacxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,w},7),permarray[20],(size_t []) {s,c,c,s,s,c,x,w},redarray[8],8,1.0,0);
	//x45866
	leftlookupandpush(23312,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,x,c,u},redarray[8],8,-1.0,0);
	//x45867
	leftlookupandpush(23313,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gcxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,u},7),permarray[20],(size_t []) {s,c,c,s,s,c,x,u},redarray[8],8,-1.0,0);
	//x45868
	leftlookupandpush(23314,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gacxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,u},7),permarray[20],(size_t []) {s,c,c,s,s,c,x,u},redarray[8],8,-1.0,0);
	//x45869
	leftlookupandpush(23315,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gcxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,s},7),permarray[20],(size_t []) {s,c,c,s,s,c,x,s},redarray[8],8,-1.0,0);
	//x45870
	leftlookupandpush(23316,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,x,c,s},redarray[8],8,-1.0,0);
	//x45871
	leftlookupandpush(23317,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,x,s},7),permarray[20],(size_t []) {s,c,c,s,s,c,x,s},redarray[8],8,-1.0,0);
	//x45873
	leftlookupandpush(23253,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gacxuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,x},3),permarray[2],(size_t []) {c,c,c,x},redarray[0],4,0.5,0);
	//x45874
	leftlookupandpush(23255,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gacxpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,x},3),permarray[2],(size_t []) {c,c,c,x},redarray[0],4,1.0,0);
	//x45875
	leftlookupandpush(23320,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gacxpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,x,s},5),permarray[0],(size_t []) {c,c,s,c,x,s},redarray[1],6,-1.0,0);
	//x45878
	leftlookupandpush(16619,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(gaccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,c},5),permarray[1],(size_t []) {s,c,c,s,c,c},redarray[3],6,0.5,0);
	//x45879
	leftlookupandpush(23318,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(gaccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,c},5),permarray[1],(size_t []) {s,c,c,s,c,c},redarray[3],6,0.5,0);
	//x45885
	leftlookupandpush(16940,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,c},5),permarray[1],(size_t []) {s,c,c,s,c,c},redarray[3],6,1.0,0);
	//x45886
	leftlookupandpush(23309,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,c},5),permarray[1],(size_t []) {s,c,c,s,c,c},redarray[3],6,1.0,0);
	//x45887
	leftlookupandpush(23323,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,w},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,w},redarray[8],8,-1.0,0);
	//x45888
	leftlookupandpush(23326,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gaccwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,w},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,w},redarray[8],8,0.5,0);
	//x45889
	leftlookupandpush(23322,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(gccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,u},redarray[8],8,-1.0,0);
	//x45890
	leftlookupandpush(23327,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,u},redarray[8],8,-1.0,0);
	//x45891
	leftlookupandpush(23328,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(gaccuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,u},redarray[8],8,-0.5,0);
	//x45892
	leftlookupandpush(23329,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gaccuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,u},redarray[8],8,-0.5,0);
	//x45893
	leftlookupandpush(23330,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,s},redarray[8],8,-1.0,0);
	//x45894
	leftlookupandpush(23331,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,s},redarray[8],8,-1.0,0);
	//x45895
	leftlookupandpush(23332,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,s},redarray[8],8,-0.5,0);
	//x45896
	leftlookupandpush(23333,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,c,c,s},redarray[8],8,-0.5,0);
	//x45899
	leftlookupandpush(15821,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gaccww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,c},3),permarray[2],(size_t []) {c,c,c,c},redarray[0],4,0.25,0);
	//x45900
	leftlookupandpush(16047,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gaccuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,c},3),permarray[2],(size_t []) {c,c,c,c},redarray[0],4,0.5,0);
	//x45901
	leftlookupandpush(23319,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gaccuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,c},3),permarray[2],(size_t []) {c,c,c,c},redarray[0],4,0.25,0);
	//x45902
	leftlookupandpush(16941,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gaccpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,c},3),permarray[2],(size_t []) {c,c,c,c},redarray[0],4,0.5,0);
	//x45903
	leftlookupandpush(23321,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gaccpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),c,c},3),permarray[2],(size_t []) {c,c,c,c},redarray[0],4,0.5,0);
	//x45904
	leftlookupandpush(23339,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,c,s},5),permarray[0],(size_t []) {c,c,s,c,c,s},redarray[1],6,-0.5,0);
	//x45905
	leftlookupandpush(23340,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,c,s},5),permarray[0],(size_t []) {c,c,s,c,c,s},redarray[1],6,-0.5,0);
	//x45916
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7116),retrieveres(7117),retrieveres(7118),retrieveres(1376),retrieveres(7119),retrieveres(7120)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[126],transarray[74],transarray[31],transarray[31]},redarray[1],6),3,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x45919
	leftlookupandpush(23257,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcu,retrieveres(4853),retrieveres(4854),retrieveres(4855),retrieveres(4856),retrieveres(4857),retrieveres(4858),retrieveres(4859),retrieveres(4851),retrieveres(4852),retrieveres(4861),retrieveres(4862)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[4],transarray[4],transarray[4],transarray[9],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,c},6),permarray[6],(size_t []) {s,c,s,s,s,c},NULL,6,-1.0,0);
	//x45923
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1079),retrieveres(7147)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[127]},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,c,s,s,s},6),permarray[1],(size_t []) {s,c,c,s,s,s},NULL,6,1.0,0);
	//x45931
	leftlookupandpush(23258,t2_18,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,s,c,c},redarray[7],6,1.0,0);
	//x45939
	leftlookupandpush(23259,t2_9,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gachcc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,s,nchoosek(c,2)},5),permarray[18],(size_t []) {s,s,s,s,c,c},redarray[7],6,1.0,0);
	//x45951
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7171),retrieveres(7172),retrieveres(1432)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,transarray[126],transarray[74]},redarray[1],3),3,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),u,s,s},5),permarray[1],(size_t []) {s,c,c,u,s,s},redarray[3],6,1.0,0);
	//x45954
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhcu,retrieveres(7175),retrieveres(7176)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[13],transarray[13]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[6],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45955
	leftlookupandpush(23334,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(gauhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,u,s},5),permarray[1],(size_t []) {s,c,c,s,u,s},redarray[3],6,1.0,0);
	//x45956
	leftlookupandpush(23335,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(gauhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,u,s},5),permarray[1],(size_t []) {s,c,c,s,u,s},redarray[3],6,1.0,0);
	//x45973
	leftlookupandpush(23342,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6244),retrieveres(6245),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,u,s},5),permarray[0],(size_t []) {c,c,s,s,u,s},redarray[1],6,1.0,0);
	//x45976
	leftlookupandpush(23344,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {guhcu,retrieveres(7192),retrieveres(7193)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,transarray[4],transarray[4]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,c},6),permarray[6],(size_t []) {s,c,s,u,s,c},NULL,6,1.0,0);
	//x45977
	leftlookupandpush(23324,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(ghupw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,-1.0,0);
	//x45978
	leftlookupandpush(23325,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(ghupu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,u},5),permarray[1],(size_t []) {s,c,c,s,s,u},redarray[3],6,-1.0,0);
	//x45998
	pushlhs(t1_2,0,0,0);
	pushrhs(ghpcw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x45999
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcu,retrieveres(4853)},(double []) {1.0,1.0},(size_t *[]) {NULL,transarray[9]},NULL,2),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46000
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghpcp,retrieveres(4898),retrieveres(4902),retrieveres(6908)},(double []) {1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[9],transarray[9],transarray[9]},NULL,4),2,1,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46002
	leftlookupandpush(23007,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x46003
	leftlookupandpush(23109,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46004
	leftlookupandpush(23009,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x46005
	leftlookupandpush(23110,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46006
	leftlookupandpush(23011,t2_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x46007
	leftlookupandpush(22323,t3_21,transarray[31],NULL,2,0);
	pushrhs(gahxpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46008
	leftlookupandpush(22324,t3_27,transarray[114],NULL,2,0);
	pushrhs(ghxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46009
	leftlookupandpush(22325,t3_20,transarray[31],NULL,2,0);
	pushrhs(gahxpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46010
	leftlookupandpush(22326,t3_26,transarray[114],NULL,2,0);
	pushrhs(ghxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46012
	leftlookupandpush(23014,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachcw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x46013
	leftlookupandpush(23111,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchwc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46014
	leftlookupandpush(23016,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachcu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x46015
	leftlookupandpush(23112,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gchuc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46016
	leftlookupandpush(23018,t2_9,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachcp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x46017
	leftlookupandpush(22332,t3_19,transarray[90],NULL,2,0);
	pushrhs(gahcpw,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x46018
	leftlookupandpush(22333,t3_25,transarray[114],NULL,2,0);
	pushrhs(ghcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46019
	leftlookupandpush(22334,t3_18,transarray[90],NULL,2,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,-1.0,0);
	//x46020
	leftlookupandpush(22335,t3_24,transarray[114],NULL,2,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46025
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4896),retrieveres(4897),retrieveres(4899),retrieveres(4900),retrieveres(4901),retrieveres(4903),retrieveres(4904),retrieveres(6909),retrieveres(4906),retrieveres(4907)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL},NULL,10),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46087
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6463),retrieveres(6464),retrieveres(7224),retrieveres(6466),retrieveres(6467),retrieveres(6468),retrieveres(6469),retrieveres(6470),retrieveres(6471),retrieveres(6472),retrieveres(6473),ghhch},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[8]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,1.0,0);
	//x46092
	leftlookupandpush(23264,t2_0,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,c},4),NULL,(size_t []) {s,s,s,c},NULL,4,-1.0,0);
	//x46105
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6461),retrieveres(6462),retrieveres(7225)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[67]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s},4),NULL,(size_t []) {s,c,s,s},NULL,4,1.0,0);
	//x46128
	leftlookupandpush(23266,t2_25,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46129
	leftlookupandpush(23267,t2_22,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46130
	leftlookupandpush(23268,t2_19,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46132
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6459),retrieveres(6460),retrieveres(7226),retrieveres(6477),retrieveres(6478),retrieveres(6479),retrieveres(6480),retrieveres(6481),retrieveres(6482),retrieveres(6483),retrieveres(6484),gchch},(double []) {-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[2],transarray[2],transarray[2],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[68],transarray[8]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,c},4),NULL,(size_t []) {u,s,s,c},NULL,4,1.0,0);
	//x46139
	leftlookupandpush(23270,t2_16,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46140
	leftlookupandpush(23271,t2_13,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46141
	leftlookupandpush(23272,t2_10,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46146
	leftlookupandpush(23274,t2_5,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46147
	leftlookupandpush(23275,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46148
	leftlookupandpush(14579,t2_1,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c},4),NULL,(size_t []) {s,u,s,c},NULL,4,1.0,0);
	//x46156
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4140),retrieveres(4141),retrieveres(4142),ghuhp,retrieveres(4143),retrieveres(4144),retrieveres(4145),retrieveres(4146),retrieveres(4147),retrieveres(4148),retrieveres(4149),retrieveres(4150),retrieveres(4151),retrieveres(4152),retrieveres(4153)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,NULL,NULL,NULL},NULL,15),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x46162
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6474),retrieveres(6475),retrieveres(7227)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[67]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,s},4),NULL,(size_t []) {u,c,s,s},NULL,4,1.0,0);
	//x46181
	leftlookupandpush(22917,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,-1.0,0);
	//x46182
	leftlookupandpush(22918,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,w},6),NULL,(size_t []) {c,s,s,s,s,w},NULL,6,1.0,0);
	//x46212
	leftlookupandpush(22910,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x46213
	leftlookupandpush(22911,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x46214
	leftlookupandpush(22912,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,-1.0,0);
	//x46215
	leftlookupandpush(22913,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x46217
	leftlookupandpush(22915,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46218
	leftlookupandpush(22916,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x46219
	leftlookupandpush(23393,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46220
	leftlookupandpush(23394,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,-1.0,0);
	//x46277
	leftlookupandpush(23289,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x46279
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6835),retrieveres(6836)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x46281
	leftlookupandpush(19155,t2_10,transarray[3],NULL,2,0);
	pushrhs(gchcp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,-1.0,0);
	//x46282
	leftlookupandpush(14265,t3_18,transarray[104],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x46284
	leftlookupandpush(14254,t3_2,transarray[104],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x46295
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(1119),retrieveres(1120)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[12]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,s},6),NULL,(size_t []) {u,s,c,s,s,s},NULL,6,1.0,0);
	//x46297
	leftlookupandpush(11214,t3_18,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x46300
	leftlookupandpush(11122,t3_5,transarray[20],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x46301
	leftlookupandpush(10504,t3_20,transarray[75],NULL,4,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s,s,s},8),NULL,(size_t []) {s,c,s,s,u,s,s,s},NULL,8,1.0,0);
	//x46302
	leftlookupandpush(10509,t3_18,transarray[77],NULL,4,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s,s,s},8),NULL,(size_t []) {s,c,s,s,u,s,s,s},NULL,8,-1.0,0);
	//x46399
	pushlhs(t1_6,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gaxhcc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2)},3),permarray[19],(size_t []) {s,s,c,c},redarray[6],4,1.0,0);
	//x46405
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {gachcc},(double []) {1.0},(size_t *[]) {NULL},redarray[6],1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(c,2)},3),permarray[19],(size_t []) {s,s,c,c},redarray[6],4,1.0,0);
	//x46414
	leftlookupandpush(23296,t3_19,transarray[124],redarray[1],1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-1.0,0);
	//x46415
	leftlookupandpush(23297,t3_18,transarray[124],redarray[1],1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s},3),permarray[2],(size_t []) {c,c,s,s},redarray[0],4,-1.0,0);
	//x46417
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7175),gauhcu,retrieveres(7176)},(double []) {1.0,-1.0,0.5},(size_t *[]) {NULL,transarray[10],NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,u,s},4),permarray[2],(size_t []) {c,c,u,s},NULL,4,1.0,0);
	//x46419
	leftlookupandpush(23336,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gauhww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,0.5,0);
	//x46421
	leftlookupandpush(23337,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gauhuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x46422
	leftlookupandpush(23338,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gauhuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,0.5,0);
	//x46423
	leftlookupandpush(23341,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gauhpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x46424
	leftlookupandpush(23352,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gauhpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,1.0,0);
	//x46442
	pushlhs(arraytranspose(t3_18,transarray[125],redarray[1]),1,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),u,s},3),permarray[2],(size_t []) {c,c,u,s},redarray[0],4,-1.0,0);
	//x46446
	leftlookupandpush(23300,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,w},5),permarray[0],(size_t []) {c,c,s,s,s,w},redarray[1],6,1.0,0);
	//x46451
	leftlookupandpush(23299,t3_19,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x46452
	leftlookupandpush(23424,t3_18,transarray[21],redarray[1],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,s,u},5),permarray[0],(size_t []) {c,c,s,s,s,u},redarray[1],6,1.0,0);
	//x46464
	leftlookupandpush(23421,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gauhpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,u,s,s},5),permarray[0],(size_t []) {c,c,s,u,s,s},redarray[1],6,-1.0,0);
	//x46465
	leftlookupandpush(23422,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gauhpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,u,s,s},5),permarray[0],(size_t []) {c,c,s,u,s,s},redarray[1],6,-1.0,0);
	//x46468
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcw,gxhwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46469
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcu,gxhuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46470
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhcp,gxhpc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46471
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcw,gchwc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46472
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcu,gchuc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46473
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gachcp,gchpc},(double []) {-1.0,1.0},(size_t *[]) {transarray[8],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46474
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46475
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46476
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpc},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c},2),NULL,(size_t []) {s,c},NULL,2,1.0,0);
	//x46480
	pushlhs(t2_53,0,0,0);
	pushrhs(ghxww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46481
	pushlhs(t2hat_19,0,0,0);
	pushrhs(gahxww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,0.5,0);
	//x46482
	pushlhs(t2_50,0,0,0);
	pushrhs(ghxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46483
	pushlhs(t2_52,0,0,0);
	pushrhs(ghxwu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46484
	pushlhs(t2hat_18,0,0,0);
	pushrhs(gahxuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46485
	pushlhs(t2_49,0,0,0);
	pushrhs(ghxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46486
	pushlhs(t2hat_17,0,0,0);
	pushrhs(gahxuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,0.5,0);
	//x46487
	pushlhs(t2_47,0,0,0);
	pushrhs(ghxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46488
	pushlhs(t2_51,0,0,0);
	pushrhs(ghxwp,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46489
	pushlhs(t2hat_16,0,0,0);
	pushrhs(gahxpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46490
	pushlhs(t2_46,0,0,0);
	pushrhs(ghxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46491
	pushlhs(t2_48,0,0,0);
	pushrhs(ghxup,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46492
	pushlhs(t2hat_15,0,0,0);
	pushrhs(gahxpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46493
	pushlhs(t2_45,0,0,0);
	pushrhs(ghxpp,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46494
	leftlookupandpush(22576,t2_44,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46495
	pushlhs(t2hat_14,0,0,0);
	pushrhs(gahcww,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,0.5,0);
	//x46496
	pushlhs(t2_41,0,0,0);
	pushrhs(ghcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46497
	leftlookupandpush(22579,t2_41,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46498
	pushlhs(t2hat_13,0,0,0);
	pushrhs(gahcuw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46499
	leftlookupandpush(22581,t2_40,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46500
	pushlhs(t2hat_12,0,0,0);
	pushrhs(gahcuu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,0.5,0);
	//x46501
	pushlhs(t2_38,0,0,0);
	pushrhs(ghcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46502
	leftlookupandpush(22584,t2_38,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46503
	pushlhs(t2hat_11,0,0,0);
	pushrhs(gahcpw,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46504
	pushlhs(t2_37,0,0,0);
	pushrhs(ghcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46505
	leftlookupandpush(22587,t2_37,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46506
	pushlhs(t2hat_10,0,0,0);
	pushrhs(gahcpu,0,1,0);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46507
	leftlookupandpush(22589,t2_36,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46508
	leftlookupandpush(22593,t2_17,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhww},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46509
	leftlookupandpush(22595,t2_14,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46510
	leftlookupandpush(22596,t2_16,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46511
	leftlookupandpush(22598,t2_13,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46512
	leftlookupandpush(22600,t2_11,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46513
	leftlookupandpush(22601,t2_15,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46514
	leftlookupandpush(22603,t2_10,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46515
	leftlookupandpush(22604,t2_12,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46516
	leftlookupandpush(20422,t2_9,transarray[2],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {c,s},2),NULL,(size_t []) {c,s},NULL,2,1.0,0);
	//x46526
	leftlookupandpush(23202,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x46548
	leftlookupandpush(23195,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x46550
	leftlookupandpush(23197,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x46553
	leftlookupandpush(23200,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x46555
	leftlookupandpush(23475,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x46581
	leftlookupandpush(23476,t2hat_16,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x46583
	leftlookupandpush(23477,t2hat_15,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,-1.0,0);
	//x46586
	leftlookupandpush(23478,t2hat_11,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46588
	leftlookupandpush(23479,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s},4),NULL,(size_t []) {c,s,s,s},NULL,4,1.0,0);
	//x46593
	leftlookupandpush(20481,t2_45,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {c,s,s,s,s,u},6),NULL,(size_t []) {c,s,s,s,s,u},NULL,6,1.0,0);
	//x46609
	leftlookupandpush(23355,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(gxhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,x,s},5),permarray[1],(size_t []) {s,c,c,s,x,s},redarray[3],6,1.0,0);
	//x46610
	leftlookupandpush(23351,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,s,w},7),permarray[20],(size_t []) {s,c,c,s,s,x,s,w},redarray[8],8,-1.0,0);
	//x46611
	leftlookupandpush(23486,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,w},7),permarray[20],(size_t []) {s,c,c,s,s,s,x,w},redarray[8],8,-1.0,0);
	//x46612
	leftlookupandpush(23487,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,w},7),permarray[20],(size_t []) {s,c,c,s,s,s,x,w},redarray[8],8,1.0,0);
	//x46613
	leftlookupandpush(23488,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,s,u},7),permarray[20],(size_t []) {s,c,c,s,s,x,s,u},redarray[8],8,-1.0,0);
	//x46614
	leftlookupandpush(23489,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,u},7),permarray[20],(size_t []) {s,c,c,s,s,s,x,u},redarray[8],8,-1.0,0);
	//x46615
	leftlookupandpush(23490,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,u},7),permarray[20],(size_t []) {s,c,c,s,s,s,x,u},redarray[8],8,-1.0,0);
	//x46616
	leftlookupandpush(23491,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,s},7),permarray[20],(size_t []) {s,c,c,s,s,s,x,s},redarray[8],8,-1.0,0);
	//x46617
	leftlookupandpush(23492,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,x,s,s},7),permarray[20],(size_t []) {s,c,c,s,s,x,s,s},redarray[8],8,-1.0,0);
	//x46618
	leftlookupandpush(23493,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,x,s},7),permarray[20],(size_t []) {s,c,c,s,s,s,x,s},redarray[8],8,-1.0,0);
	//x46625
	pushlhs(t1_1,0,0,0);
	pushrhs(ghxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,x,c},4),NULL,(size_t []) {s,s,x,c},NULL,4,-1.0,0);
	//x46628
	pushlhs(t2_13,1,0,0);
	pushrhs(gxhuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x46629
	pushlhs(t2_10,1,0,0);
	pushrhs(gxhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x46630
	pushlhs(t2_12,1,0,0);
	pushrhs(gxhup,1,1,0);
	pushres(initializeanything((size_t []) {s,c,x,s},4),NULL,(size_t []) {s,c,x,s},NULL,4,-1.0,0);
	//x46632
	pushlhs(t2_10,2,0,0);
	pushrhs(gxhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,s,s},6),NULL,(size_t []) {s,c,s,x,s,s},NULL,6,1.0,0);
	//x46634
	leftlookupandpush(23353,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghxpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,x,s},6),NULL,(size_t []) {s,c,s,s,x,s},NULL,6,1.0,0);
	//x46638
	leftlookupandpush(23428,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gahxwu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,w},5),permarray[0],(size_t []) {c,c,s,s,x,w},redarray[1],6,1.0,0);
	//x46639
	leftlookupandpush(23501,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gxhwu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x,s,w},5),permarray[0],(size_t []) {c,c,s,x,s,w},redarray[1],6,-1.0,0);
	//x46640
	leftlookupandpush(23502,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gahxuu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,u},5),permarray[0],(size_t []) {c,c,s,s,x,u},redarray[1],6,-1.0,0);
	//x46641
	leftlookupandpush(23503,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gxhuu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,x,s,u},5),permarray[0],(size_t []) {c,c,s,x,s,u},redarray[1],6,-1.0,0);
	//x46642
	leftlookupandpush(23504,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gahxpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,x,s},5),permarray[0],(size_t []) {c,c,s,s,x,s},redarray[1],6,-1.0,0);
	//x46645
	leftlookupandpush(23350,t3_19,transarray[26],redarray[3],2,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x46646
	leftlookupandpush(23494,t3_18,transarray[26],redarray[3],2,0);
	pushrhs(gahcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x46652
	leftlookupandpush(23354,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x46653
	leftlookupandpush(23485,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c},5),permarray[1],(size_t []) {s,c,c,s,s,c},redarray[3],6,1.0,0);
	//x46659
	leftlookupandpush(23508,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,s},5),permarray[1],(size_t []) {s,c,c,s,c,s},redarray[3],6,1.0,0);
	//x46660
	leftlookupandpush(23509,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,c,s},5),permarray[1],(size_t []) {s,c,c,s,c,s},redarray[3],6,1.0,0);
	//x46661
	leftlookupandpush(23507,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,s,w},7),permarray[20],(size_t []) {s,c,c,s,s,c,s,w},redarray[8],8,-1.0,0);
	//x46662
	leftlookupandpush(23512,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,w},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,w},redarray[8],8,-1.0,0);
	//x46663
	leftlookupandpush(23513,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,w},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,w},redarray[8],8,1.0,0);
	//x46664
	leftlookupandpush(23506,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,s,u},7),permarray[20],(size_t []) {s,c,c,s,s,c,s,u},redarray[8],8,-1.0,0);
	//x46665
	leftlookupandpush(23515,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(ghcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,u},redarray[8],8,-1.0,0);
	//x46666
	leftlookupandpush(23514,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,s,u},7),permarray[20],(size_t []) {s,c,c,s,s,c,s,u},redarray[8],8,-1.0,0);
	//x46667
	leftlookupandpush(23517,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,u},redarray[8],8,-1.0,0);
	//x46668
	leftlookupandpush(23516,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,u},redarray[8],8,-1.0,0);
	//x46669
	leftlookupandpush(23518,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,u},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,u},redarray[8],8,-1.0,0);
	//x46670
	leftlookupandpush(23519,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,s},redarray[8],8,-1.0,0);
	//x46671
	leftlookupandpush(23520,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,s},redarray[8],8,-1.0,0);
	//x46672
	leftlookupandpush(23521,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,s,s},7),permarray[20],(size_t []) {s,c,c,s,s,c,s,s},redarray[8],8,-1.0,0);
	//x46673
	leftlookupandpush(23522,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,c,s,s},7),permarray[20],(size_t []) {s,c,c,s,s,c,s,s},redarray[8],8,-1.0,0);
	//x46674
	leftlookupandpush(23523,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,s},redarray[8],8,-1.0,0);
	//x46675
	leftlookupandpush(23524,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,c,s},7),permarray[20],(size_t []) {s,c,c,s,s,s,c,s},redarray[8],8,-1.0,0);
	//x46710
	leftlookupandpush(23230,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x46711
	leftlookupandpush(23500,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,c,s},6),NULL,(size_t []) {s,c,s,s,c,s},NULL,6,1.0,0);
	//x46714
	leftlookupandpush(23418,t2hat_14,transarray[0],redarray[0],0,0);
	pushrhs(gahcww,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,0.5,0);
	//x46715
	leftlookupandpush(23419,t2hat_13,transarray[0],redarray[0],0,0);
	pushrhs(gahcuw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,1.0,0);
	//x46716
	leftlookupandpush(23420,t2hat_12,transarray[0],redarray[0],0,0);
	pushrhs(gahcuu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,0.5,0);
	//x46717
	leftlookupandpush(23427,t2hat_11,transarray[0],redarray[0],0,0);
	pushrhs(gahcpw,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,1.0,0);
	//x46718
	leftlookupandpush(23505,t2hat_10,transarray[0],redarray[0],0,0);
	pushrhs(gahcpu,1,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c},3),permarray[2],(size_t []) {c,c,s,c},redarray[0],4,1.0,0);
	//x46719
	leftlookupandpush(23533,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gahcwu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,w},5),permarray[0],(size_t []) {c,c,s,s,c,w},redarray[1],6,1.0,0);
	//x46720
	leftlookupandpush(23534,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gchwu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,s,w},5),permarray[0],(size_t []) {c,c,s,c,s,w},redarray[1],6,-1.0,0);
	//x46721
	leftlookupandpush(23532,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gahcuw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,u},5),permarray[0],(size_t []) {c,c,s,s,c,u},redarray[1],6,-1.0,0);
	//x46722
	leftlookupandpush(23535,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gahcuu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,u},5),permarray[0],(size_t []) {c,c,s,s,c,u},redarray[1],6,-1.0,0);
	//x46723
	leftlookupandpush(23536,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gchuw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,s,u},5),permarray[0],(size_t []) {c,c,s,c,s,u},redarray[1],6,-1.0,0);
	//x46724
	leftlookupandpush(23537,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gchuu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,c,s,u},5),permarray[0],(size_t []) {c,c,s,c,s,u},redarray[1],6,-1.0,0);
	//x46725
	leftlookupandpush(23538,t2hat_11,transarray[0],redarray[0],1,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,-1.0,0);
	//x46726
	leftlookupandpush(23539,t2hat_10,transarray[0],redarray[0],1,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {nchoosek(c,2),s,s,c,s},5),permarray[0],(size_t []) {c,c,s,s,c,s},redarray[1],6,-1.0,0);
	//x46732
	leftlookupandpush(23510,t3_19,transarray[22],redarray[3],2,0);
	pushrhs(ghhpw,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x46733
	leftlookupandpush(23511,t3_18,transarray[22],redarray[3],2,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s},5),permarray[1],(size_t []) {s,c,c,s,s,s},redarray[3],6,1.0,0);
	//x46737
	leftlookupandpush(23526,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,s,w},7),permarray[20],(size_t []) {s,c,c,s,s,s,s,w},redarray[8],8,-1.0,0);
	//x46738
	leftlookupandpush(23525,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,s,u},7),permarray[20],(size_t []) {s,c,c,s,s,s,s,u},redarray[8],8,-1.0,0);
	//x46739
	leftlookupandpush(23544,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,s,u},7),permarray[20],(size_t []) {s,c,c,s,s,s,s,u},redarray[8],8,-1.0,0);
	//x46740
	leftlookupandpush(23545,t3_19,transarray[26],redarray[3],3,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,s,s},7),permarray[20],(size_t []) {s,c,c,s,s,s,s,s},redarray[8],8,-1.0,0);
	//x46741
	leftlookupandpush(23546,t3_18,transarray[26],redarray[3],3,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,nchoosek(c,2),s,s,s,s,s},7),permarray[20],(size_t []) {s,c,c,s,s,s,s,s},redarray[8],8,-1.0,0);
	//x46757
	pushlhs(t2_10,2,0,0);
	pushrhs(ghhwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,w},6),NULL,(size_t []) {s,c,s,s,s,w},NULL,6,1.0,0);
	//x46761
	leftlookupandpush(23527,t2_15,transarray[1],NULL,2,0);
	pushrhs(ghhuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x46762
	leftlookupandpush(23528,t2_12,transarray[1],NULL,2,0);
	pushrhs(ghhuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,s,u},6),NULL,(size_t []) {s,c,s,s,s,u},NULL,6,1.0,0);
	//x51571
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuwu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),w},5),permarray[14],(size_t []) {s,s,s,u,u,w},redarray[5],6,-1.0,0);
	//x51572
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),u},5),permarray[14],(size_t []) {s,s,s,u,u,u},redarray[5],6,-1.0,0);
	//x51573
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),u},5),permarray[14],(size_t []) {s,s,s,u,u,u},redarray[5],6,-1.0,0);
	//x51576
	pushlhs(t2_2,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,s,s,u,u,s},redarray[5],6,-1.0,0);
	//x51578
	pushlhs(t2_1,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,s,s,u,u,s},redarray[5],6,-1.0,0);
	//x51605
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7350),retrieveres(7351),retrieveres(7352)},(double []) {1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[40],transarray[36]},redarray[5],3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,s,s,u,u,s},redarray[5],6,1.0,0);
	//x51614
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7356),retrieveres(7357)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[105]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[13],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x51618
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(906),retrieveres(7360)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[105]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),permarray[13],(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x51621
	pushlhs(t2_11,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,c,s,u,u,s},redarray[5],6,1.0,0);
	//x51622
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,c,s,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,c,s,u,u,s},redarray[5],6,1.0,0);
	//x51636
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7375),retrieveres(7376)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[47]},redarray[5],2),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,nchoosek(u,2),s},5),permarray[14],(size_t []) {s,s,c,u,u,s},redarray[5],6,1.0,0);
	//x51648
	leftlookupandpush(18548,t3_2,transarray[115],NULL,2,0);
	pushrhs(gahcuw,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x51649
	leftlookupandpush(18549,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x51672
	pushlhs(arraytranspose(t3_22,transarray[115],NULL),2,1,0);
	pushrhs(gaxxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-0.5,0);
	//x51679
	pushlhs(arraytranspose(t3_20,transarray[115],NULL),2,1,0);
	pushrhs(gacxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51680
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6244),retrieveres(6245),ghuhu},(double []) {1.0,1.0,-1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x51683
	leftlookupandpush(23261,t2_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51684
	leftlookupandpush(18542,t3_12,transarray[112],NULL,2,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x51685
	leftlookupandpush(18543,t3_15,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51686
	leftlookupandpush(18544,t3_11,transarray[115],NULL,2,0);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51687
	leftlookupandpush(18545,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51688
	pushlhs(arraytranspose(t3_9,transarray[115],NULL),2,1,0);
	pushrhs(gahxpu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51689
	leftlookupandpush(18546,t3_3,transarray[112],NULL,2,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x51690
	leftlookupandpush(18547,t3_6,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51691
	leftlookupandpush(23563,t3_2,transarray[115],NULL,2,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51692
	leftlookupandpush(23564,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51704
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7389),retrieveres(7390),retrieveres(7391),retrieveres(7392),retrieveres(7393),retrieveres(7394),retrieveres(7395)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51710
	pushlhs(t1_2,0,0,0);
	pushrhs(guppw,2,1,0);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x51714
	leftlookupandpush(23359,t2_20,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51715
	leftlookupandpush(23360,t2hat_6,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x51716
	leftlookupandpush(23361,t2_19,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauxup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51717
	leftlookupandpush(23362,t2hat_5,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x51718
	pushlhs(t1_3,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4073),retrieveres(4074),gcuhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51719
	leftlookupandpush(23368,t2_11,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51720
	leftlookupandpush(23369,t2hat_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x51721
	leftlookupandpush(23370,t2_10,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51722
	leftlookupandpush(23371,t2hat_0,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x51723
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4140),retrieveres(4141),ghuhp},(double []) {-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11]},NULL,3),0,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51724
	leftlookupandpush(23021,t2_2,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51725
	leftlookupandpush(23022,t2_1,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51726
	leftlookupandpush(23569,t3_12,transarray[112],NULL,2,0);
	pushrhs(gahxwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x51727
	leftlookupandpush(23570,t3_15,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51728
	leftlookupandpush(23571,t3_11,transarray[115],NULL,2,0);
	pushrhs(gahxup,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51729
	leftlookupandpush(23572,t3_14,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51730
	leftlookupandpush(23574,t3_3,transarray[112],NULL,2,0);
	pushrhs(gahcwp,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,-1.0,0);
	//x51731
	leftlookupandpush(23575,t3_6,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51732
	leftlookupandpush(23576,t3_2,transarray[115],NULL,2,0);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51733
	leftlookupandpush(23577,t3_5,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51750
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4143),retrieveres(4144),retrieveres(4145),retrieveres(4146),retrieveres(4148),retrieveres(4149),retrieveres(4151)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4],transarray[4]},NULL,7),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x51799
	leftlookupandpush(21659,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,w},4),NULL,(size_t []) {s,s,u,w},NULL,4,-1.0,0);
	//x51800
	leftlookupandpush(21660,t3_5,transarray[112],NULL,2,0);
	pushrhs(gahcuw,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x51803
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuwu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),w},3),permarray[15],(size_t []) {s,u,u,w},redarray[2],4,-1.0,0);
	//x51806
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpuup,retrieveres(7442),retrieveres(7443),retrieveres(7444),retrieveres(7445),retrieveres(7446),retrieveres(7447),retrieveres(7448),retrieveres(7449)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,transarray[2]},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x51819
	leftlookupandpush(21641,t3_30,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxxpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51830
	leftlookupandpush(21647,t3_26,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51831
	leftlookupandpush(21648,t3_28,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51835
	leftlookupandpush(18840,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x51838
	leftlookupandpush(21652,t3_12,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x51839
	leftlookupandpush(21653,t3_15,transarray[112],NULL,2,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51840
	leftlookupandpush(21654,t3_11,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51841
	leftlookupandpush(21655,t3_14,transarray[112],NULL,2,0);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51842
	leftlookupandpush(21656,t3_9,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51843
	leftlookupandpush(21657,t3_3,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,1.0,0);
	//x51844
	leftlookupandpush(21658,t3_6,transarray[112],NULL,2,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51845
	leftlookupandpush(23601,t3_2,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {s,s,u,u},4),NULL,(size_t []) {s,s,u,u},NULL,4,-1.0,0);
	//x51846
	leftlookupandpush(23602,t3_5,transarray[112],NULL,2,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x51847
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7460),retrieveres(7461)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x51853
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),u},3),permarray[15],(size_t []) {s,u,u,u},redarray[2],4,-1.0,0);
	//x51854
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauuuu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),u},3),permarray[15],(size_t []) {s,u,u,u},redarray[2],4,-1.0,0);
	//x51857
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4763),retrieveres(4764),retrieveres(4765),retrieveres(4766),retrieveres(4767),retrieveres(7463),retrieveres(4769),retrieveres(4770)},(double []) {-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,transarray[2]},NULL,9),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51889
	leftlookupandpush(23608,t2_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s},4),NULL,(size_t []) {s,s,u,s},NULL,4,1.0,0);
	//x51903
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4762),retrieveres(7464)},(double []) {1.0,1.0},(size_t *[]) {transarray[10],transarray[4]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x51906
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4723),retrieveres(4724),retrieveres(5983),ghphp,retrieveres(4725),retrieveres(4726),retrieveres(4727),retrieveres(4728),retrieveres(4729),retrieveres(4730),retrieveres(4731),retrieveres(4732),retrieveres(4733),retrieveres(4734),retrieveres(4735),retrieveres(5984)},(double []) {-1.0,-1.0,1.0,1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[11],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10],transarray[10]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,1.0,0);
	//x51914
	pushlhs(t1_2,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s},3),permarray[15],(size_t []) {s,u,u,s},redarray[2],4,-1.0,0);
	//x51915
	pushlhs(t1_1,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s},3),permarray[15],(size_t []) {s,u,u,s},redarray[2],4,-1.0,0);
	//x51937
	pushlhs(arraytranspose(t3_11,transarray[122],redarray[3]),1,1,0);
	pushrhs(ghxpp,2,0,0);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s},3),permarray[15],(size_t []) {s,u,u,s},redarray[2],4,-1.0,0);
	//x51939
	pushlhs(arraytranspose(t3_2,transarray[122],redarray[3]),1,1,0);
	pushrhs(ghcpp,2,0,0);
	pushres(initializeanything((size_t []) {s,nchoosek(u,2),s},3),permarray[15],(size_t []) {s,u,u,s},redarray[2],4,-1.0,0);
	//x51942
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7466)},(double []) {1.0},(size_t *[]) {transarray[12]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,u,s,s,s},6),permarray[16],(size_t []) {u,s,u,s,s,s},NULL,6,1.0,0);
	//x51946
	leftlookupandpush(14899,t3_11,transarray[15],redarray[4],2,0);
	pushrhs(ghxpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51947
	leftlookupandpush(11200,t3_2,transarray[15],redarray[4],2,0);
	pushrhs(ghcpp,1,0,0);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x51958
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6613),retrieveres(6614),retrieveres(5135),retrieveres(6615),retrieveres(6616)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[10],transarray[10]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,w},4),NULL,(size_t []) {u,c,s,w},NULL,4,1.0,0);
	//x51980
	leftlookupandpush(20684,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x51992
	leftlookupandpush(21775,t3_20,transarray[116],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x51993
	leftlookupandpush(21776,t3_28,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x51994
	leftlookupandpush(21779,t3_3,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,1.0,0);
	//x51995
	leftlookupandpush(21780,t3_2,transarray[118],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,u,u},4),NULL,(size_t []) {c,s,u,u},NULL,4,-1.0,0);
	//x52001
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gpupp,retrieveres(4763),retrieveres(4764),retrieveres(4765),retrieveres(4766),retrieveres(4767),retrieveres(6913),retrieveres(7463),retrieveres(4769),retrieveres(4770),retrieveres(6914),retrieveres(6915)},(double []) {1.0,-1.0,-1.0,-1.0,-1.0,-1.0,1.0,-1.0,-1.0,-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,transarray[2]},NULL,12),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,1.0,0);
	//x52022
	leftlookupandpush(23633,t2_36,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x52034
	leftlookupandpush(14580,t2_9,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,s},4),NULL,(size_t []) {c,s,u,s},NULL,4,-1.0,0);
	//x52046
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4762),retrieveres(6912),retrieveres(7464),retrieveres(6916)},(double []) {-1.0,1.0,-1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[4],transarray[67]},NULL,4),0,0,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x52054
	pushlhs(t1_5,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupw},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[15],(size_t []) {c,u,u,s},redarray[2],4,1.0,0);
	//x52055
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauupu},(double []) {1.0},(size_t *[]) {NULL},redarray[0],1),1,1,1);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[15],(size_t []) {c,u,u,s},redarray[2],4,1.0,0);
	//x52080
	pushlhs(arraytranspose(t3_2,transarray[123],redarray[3]),1,1,0);
	pushrhs(ghhpp,2,0,0);
	pushres(initializeanything((size_t []) {c,nchoosek(u,2),s},3),permarray[15],(size_t []) {c,u,u,s},redarray[2],4,-1.0,0);
	//x52089
	pushlhs(t2_40,2,0,1);
	pushrhs(gccuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x52090
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-0.5,0);
	//x52091
	leftlookupandpush(19828,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x52092
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x52093
	pushlhs(t2hat_2,2,0,1);
	pushrhs(gahcuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x52094
	pushlhs(t2_4,2,0,1);
	pushrhs(ghhuw,2,0,0);
	pushres(initializeanything((size_t []) {u,w},2),NULL,(size_t []) {u,w},NULL,2,-1.0,0);
	//x52105
	leftlookupandpush(19797,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52106
	leftlookupandpush(19798,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,0.5,0);
	//x52107
	pushlhs(t2_76,2,0,1);
	pushrhs(gxxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52108
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x52109
	pushlhs(t2_73,2,0,1);
	pushrhs(gxxpu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52110
	pushlhs(t2hat_20,2,0,1);
	pushrhs(gaxxpu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x52111
	leftlookupandpush(19803,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52112
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52113
	leftlookupandpush(19805,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x52114
	leftlookupandpush(19806,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52115
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52116
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52117
	pushlhs(t2_46,2,0,1);
	pushrhs(gcxpu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52118
	leftlookupandpush(19810,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52119
	pushlhs(t2hat_15,2,0,1);
	pushrhs(gacxpu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52120
	leftlookupandpush(19812,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52121
	leftlookupandpush(19813,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,0.5,0);
	//x52122
	pushlhs(t2_40,2,0,1);
	pushrhs(gccuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52123
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-0.5,0);
	//x52124
	leftlookupandpush(19816,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52125
	pushlhs(t2_25,2,0,1);
	pushrhs(ghxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52126
	leftlookupandpush(19818,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x52127
	leftlookupandpush(19819,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52128
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52129
	pushlhs(t2hat_7,2,0,1);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52130
	pushlhs(t2_19,2,0,1);
	pushrhs(ghxpu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52131
	leftlookupandpush(19823,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52132
	pushlhs(t2hat_5,2,0,1);
	pushrhs(gahxpu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52133
	leftlookupandpush(19825,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52134
	pushlhs(t2_16,2,0,1);
	pushrhs(ghcwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52135
	leftlookupandpush(19827,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,1.0,0);
	//x52136
	leftlookupandpush(23647,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52137
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52138
	pushlhs(t2hat_2,2,0,1);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52139
	leftlookupandpush(19831,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52140
	pushlhs(t2_4,2,0,1);
	pushrhs(ghhuu,2,0,0);
	pushres(initializeanything((size_t []) {u,u},2),NULL,(size_t []) {u,u},NULL,2,-1.0,0);
	//x52190
	pushlhs(t1_8,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauxwp,gxuwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52191
	pushlhs(t1_7,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauxup,gxuup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52192
	pushlhs(t1_6,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxupp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x52193
	pushlhs(t1_5,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucwp,gcuwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52194
	pushlhs(t1_4,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gaucup,gcuup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52195
	pushlhs(t1_3,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gcupp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x52196
	pushlhs(t1_2,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhwp,ghuwp},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52197
	pushlhs(t1_1,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {gauhup,ghuup},(double []) {1.0,-1.0},(size_t *[]) {transarray[13],transarray[11]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52198
	pushlhs(t1_0,-1,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghupp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x52200
	leftlookupandpush(23651,t2_77,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxxwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52201
	leftlookupandpush(23652,t2hat_23,transarray[10],NULL,0,0);
	pushrhs(gaxxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x52202
	pushlhs(t2_76,2,0,1);
	pushrhs(gxxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52203
	pushlhs(t2hat_22,2,0,1);
	pushrhs(gaxxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,0.5,0);
	//x52204
	pushlhs(t2_73,2,0,1);
	pushrhs(gxxpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52206
	leftlookupandpush(23657,t2_50,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52207
	pushlhs(t2_52,2,0,1);
	pushrhs(gcxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52208
	leftlookupandpush(23659,t2hat_18,transarray[10],NULL,0,0);
	pushrhs(gacxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x52209
	leftlookupandpush(23660,t2_49,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52210
	pushlhs(t2_49,2,0,1);
	pushrhs(gcxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52211
	pushlhs(t2hat_17,2,0,1);
	pushrhs(gacxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52212
	pushlhs(t2_46,2,0,1);
	pushrhs(gcxpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52213
	leftlookupandpush(23664,t2_48,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52214
	leftlookupandpush(23666,t2_41,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gccwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52215
	leftlookupandpush(23667,t2hat_13,transarray[10],NULL,0,0);
	pushrhs(gaccwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-0.5,0);
	//x52216
	pushlhs(t2_40,2,0,1);
	pushrhs(gccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52217
	pushlhs(t2hat_12,2,0,1);
	pushrhs(gaccup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,0.5,0);
	//x52218
	pushlhs(t2_37,2,0,1);
	pushrhs(gccpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52220
	leftlookupandpush(23670,t2_23,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52221
	pushlhs(t2_25,2,0,1);
	pushrhs(ghxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52222
	leftlookupandpush(23672,t2hat_8,transarray[10],NULL,0,0);
	pushrhs(gahxwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x52223
	leftlookupandpush(23673,t2_22,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52224
	pushlhs(t2_22,2,0,1);
	pushrhs(ghxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52225
	pushlhs(t2hat_7,2,0,1);
	pushrhs(gahxup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52226
	pushlhs(t2_19,2,0,1);
	pushrhs(ghxpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52227
	leftlookupandpush(23677,t2_21,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gxhpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52228
	leftlookupandpush(23679,t2_14,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52229
	pushlhs(t2_16,2,0,1);
	pushrhs(ghcwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52230
	leftlookupandpush(23681,t2hat_3,transarray[10],NULL,0,0);
	pushrhs(gahcwp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,-1.0,0);
	//x52231
	leftlookupandpush(23682,t2_13,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52232
	pushlhs(t2_13,2,0,1);
	pushrhs(ghcup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52233
	pushlhs(t2hat_2,2,0,1);
	pushrhs(gahcup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52234
	pushlhs(t2_10,2,0,1);
	pushrhs(ghcpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52235
	leftlookupandpush(19384,t2_12,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52236
	leftlookupandpush(23685,t2_5,transarray[10],NULL,0,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwp},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52237
	pushlhs(t2_4,2,0,1);
	pushrhs(ghhup,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52238
	pushlhs(t2_1,2,0,1);
	pushrhs(ghhpp,2,0,0);
	pushres(initializeanything((size_t []) {u,s},2),NULL,(size_t []) {u,s},NULL,2,1.0,0);
	//x52241
	pushlhs(t1_3,0,0,1);
	pushrhs(gcuwp,0,0,0);
	pushres(initializeanything((size_t []) {s,u,w,s},4),NULL,(size_t []) {s,u,w,s},NULL,4,1.0,0);
	//x52245
	pushlhs(t1_0,0,0,1);
	pushrhs(ghupu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x52247
	pushlhs(t2_73,1,0,1);
	pushrhs(gxxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x52248
	pushlhs(t2_46,1,0,1);
	pushrhs(gcxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x52249
	pushlhs(t2_48,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x52251
	pushlhs(t2_19,1,0,1);
	pushrhs(ghxpu,1,0,0);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x52252
	pushlhs(t2_21,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhpu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u},4),NULL,(size_t []) {u,s,s,u},NULL,4,-1.0,0);
	//x52278
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(6602),4,1,0);
	pushres(initializeanything((size_t []) {c,s,s,s,u,x},6),NULL,(size_t []) {c,s,s,s,u,x},NULL,6,-1.0,0);
	//x52280
	pushlhs(t2_11,2,0,0);
	pushrhs(retrieveres(3867),2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,x},6),NULL,(size_t []) {s,c,s,s,u,x},NULL,6,1.0,0);
	//x52282
	pushlhs(t2_1,2,0,0);
	pushrhs(gauxcu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,x,c},6),NULL,(size_t []) {s,s,s,u,x,c},NULL,6,-1.0,0);
	//x52283
	pushlhs(t3_2,3,0,0);
	pushrhs(gauxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,0.5,0);
	//x52284
	pushlhs(t3_0,3,0,0);
	pushrhs(gauxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,x},6),NULL,(size_t []) {s,s,c,s,u,x},NULL,6,1.0,0);
	//x52337
	leftlookupandpush(22800,t3_2,transarray[117],NULL,2,0);
	pushrhs(gxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x52338
	leftlookupandpush(22801,t3_5,transarray[117],NULL,2,0);
	pushrhs(gxcup,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,-1.0,0);
	//x52339
	leftlookupandpush(22802,t3_5,transarray[31],NULL,2,0);
	pushrhs(gaxcpu,0,1,0);
	pushres(initializeanything((size_t []) {s,s,u,x},4),NULL,(size_t []) {s,s,u,x},NULL,4,1.0,0);
	//x52355
	leftlookupandpush(22840,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x52356
	leftlookupandpush(22841,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x52362
	leftlookupandpush(23748,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,w},6),NULL,(size_t []) {s,s,s,u,x,w},NULL,6,1.0,0);
	//x52363
	leftlookupandpush(23749,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,w},6),NULL,(size_t []) {s,s,u,s,x,w},NULL,6,-1.0,0);
	//x52369
	leftlookupandpush(23750,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,1.0,0);
	//x52370
	leftlookupandpush(23751,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,-1.0,0);
	//x52376
	leftlookupandpush(23752,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,u},6),NULL,(size_t []) {s,s,s,u,x,u},NULL,6,-1.0,0);
	//x52377
	leftlookupandpush(23753,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,u},6),NULL,(size_t []) {s,s,u,s,x,u},NULL,6,1.0,0);
	//x52383
	leftlookupandpush(23754,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,1.0,0);
	//x52384
	leftlookupandpush(23755,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,-1.0,0);
	//x52390
	leftlookupandpush(23756,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,x,s},6),NULL,(size_t []) {s,s,s,u,x,s},NULL,6,-1.0,0);
	//x52391
	leftlookupandpush(23757,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,x,s},6),NULL,(size_t []) {s,s,u,s,x,s},NULL,6,1.0,0);
	//x52431
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6636),retrieveres(6637),retrieveres(6638),retrieveres(6639),retrieveres(6640),retrieveres(6641)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[67]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,x},4),NULL,(size_t []) {u,c,s,x},NULL,4,1.0,0);
	//x52438
	pushlhs(t2_10,2,0,0);
	pushrhs(gxuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,w},6),NULL,(size_t []) {s,c,s,x,u,w},NULL,6,1.0,0);
	//x52440
	pushlhs(t2_10,2,0,0);
	pushrhs(gauxwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,w},6),NULL,(size_t []) {s,c,s,u,x,w},NULL,6,-1.0,0);
	//x52442
	pushlhs(t2_10,2,0,0);
	pushrhs(gxuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,u},6),NULL,(size_t []) {s,c,s,x,u,u},NULL,6,1.0,0);
	//x52444
	pushlhs(t2_10,2,0,0);
	pushrhs(gauxuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,x,u},6),NULL,(size_t []) {s,c,s,u,x,u},NULL,6,1.0,0);
	//x52446
	pushlhs(t2_10,2,0,0);
	pushrhs(gxupu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,x,u,s},6),NULL,(size_t []) {s,c,s,x,u,s},NULL,6,1.0,0);
	//x52447
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6642)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,x,s},6),NULL,(size_t []) {u,s,c,s,x,s},NULL,6,1.0,0);
	//x52453
	pushlhs(t1_5,0,0,0);
	pushrhs(retrieveres(3867),2,1,0);
	pushres(initializeanything((size_t []) {c,s,u,x},4),NULL,(size_t []) {c,s,u,x},NULL,4,1.0,0);
	//x52456
	pushlhs(t2hat_2,1,0,0);
	pushrhs(gauxuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,0.5,0);
	//x52457
	pushlhs(t2hat_0,1,0,0);
	pushrhs(gauxpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,x},4),NULL,(size_t []) {s,c,u,x},NULL,4,1.0,0);
	//x52473
	leftlookupandpush(22712,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,x,s},4),NULL,(size_t []) {s,u,x,s},NULL,4,-1.0,0);
	//x52514
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6649),retrieveres(6650)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),4,1,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,c},6),NULL,(size_t []) {c,s,s,s,u,c},NULL,6,1.0,0);
	//x52518
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7543),retrieveres(7544),retrieveres(7545),retrieveres(7546),retrieveres(1438),retrieveres(7547)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,transarray[12],transarray[49],transarray[31],transarray[74],transarray[31]},NULL,6),4,1,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x52522
	pushlhs(t2_10,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3886),retrieveres(3887),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,c},6),NULL,(size_t []) {s,c,s,s,u,c},NULL,6,1.0,0);
	//x52524
	pushlhs(t2_2,2,0,0);
	pushrhs(gauccw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x52526
	pushlhs(t2_1,2,0,0);
	pushrhs(gauccu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,c},6),NULL,(size_t []) {s,s,s,u,c,c},NULL,6,-1.0,0);
	//x52527
	pushlhs(t2_0,1,0,0);
	pushrhs(retrieveres(7553),3,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x52529
	pushlhs(t3_4,3,0,0);
	pushrhs(gaucww,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,0.5,0);
	//x52531
	pushlhs(t3_3,3,0,0);
	pushrhs(gaucuw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x52532
	pushlhs(t3_2,3,0,0);
	pushrhs(gaucuu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,0.5,0);
	//x52535
	pushlhs(t3_1,3,0,0);
	pushrhs(gaucpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x52538
	pushlhs(t3_0,3,0,0);
	pushrhs(gaucpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c},6),NULL,(size_t []) {s,s,c,s,u,c},NULL,6,1.0,0);
	//x52686
	pushlhs(t2_0,1,0,0);
	pushrhs(gcupp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x52732
	leftlookupandpush(23758,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,1.0,0);
	//x52733
	leftlookupandpush(23759,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,-1.0,0);
	//x52738
	leftlookupandpush(23783,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x52739
	leftlookupandpush(23784,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,w},6),NULL,(size_t []) {s,s,u,s,c,w},NULL,6,1.0,0);
	//x52748
	leftlookupandpush(22832,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x52749
	leftlookupandpush(22833,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x52750
	leftlookupandpush(22834,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52751
	leftlookupandpush(22835,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x52752
	leftlookupandpush(22836,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52753
	leftlookupandpush(22838,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x52754
	leftlookupandpush(22839,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x52755
	leftlookupandpush(23785,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52756
	leftlookupandpush(23786,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x52764
	leftlookupandpush(23787,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x52765
	leftlookupandpush(23788,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x52766
	leftlookupandpush(23789,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52767
	leftlookupandpush(23790,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxcuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x52768
	leftlookupandpush(23791,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gacxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52769
	leftlookupandpush(23792,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x52770
	leftlookupandpush(23793,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x52771
	leftlookupandpush(23794,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaccuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,1.0,0);
	//x52772
	leftlookupandpush(23795,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,c,u},6),NULL,(size_t []) {s,s,u,s,c,u},NULL,6,-1.0,0);
	//x52792
	leftlookupandpush(22842,t3_0,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,1.0,0);
	//x52819
	leftlookupandpush(14900,t3_11,transarray[18],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),c,s},5),permarray[8],(size_t []) {s,s,u,u,c,s},redarray[4],6,1.0,0);
	//x52912
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6738),retrieveres(6739),retrieveres(5727),retrieveres(5728),retrieveres(6740),retrieveres(6741),retrieveres(6742),retrieveres(6743),retrieveres(6744),retrieveres(6745),retrieveres(6746),retrieveres(6747),retrieveres(6748),gccch},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[14],transarray[14],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[67],transarray[3]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {u,c,s,c},4),NULL,(size_t []) {u,c,s,c},NULL,4,1.0,0);
	//x52920
	pushlhs(t2_10,2,0,0);
	pushrhs(gcuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,w},6),NULL,(size_t []) {s,c,s,c,u,w},NULL,6,1.0,0);
	//x52922
	pushlhs(t2_10,2,0,0);
	pushrhs(gaucwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,w},6),NULL,(size_t []) {s,c,s,u,c,w},NULL,6,-1.0,0);
	//x52924
	pushlhs(t2_11,2,0,0);
	pushrhs(gcuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,u},6),NULL,(size_t []) {s,c,s,c,u,u},NULL,6,1.0,0);
	//x52925
	pushlhs(t2_10,2,0,0);
	pushrhs(gcuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,c,u,u},6),NULL,(size_t []) {s,c,s,c,u,u},NULL,6,1.0,0);
	//x52927
	pushlhs(t2_11,2,0,0);
	pushrhs(gaucuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,u},6),NULL,(size_t []) {s,c,s,u,c,u},NULL,6,1.0,0);
	//x52928
	pushlhs(t2_10,2,0,0);
	pushrhs(gaucuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u,c,u},6),NULL,(size_t []) {s,c,s,u,c,u},NULL,6,1.0,0);
	//x52935
	leftlookupandpush(23407,t3_2,transarray[104],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x52944
	leftlookupandpush(23814,t3_2,transarray[104],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gachpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,-1.0,0);
	//x52966
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(3886),retrieveres(3887),gauchu},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[10]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,s,u,c},4),NULL,(size_t []) {c,s,u,c},NULL,4,1.0,0);
	//x52971
	pushlhs(t2hat_4,1,0,0);
	pushrhs(gaucww,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,0.5,0);
	//x52973
	pushlhs(t2hat_3,1,0,0);
	pushrhs(gaucuw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x52974
	pushlhs(t2hat_2,1,0,0);
	pushrhs(gaucuu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,0.5,0);
	//x52975
	pushlhs(t2hat_1,1,0,0);
	pushrhs(gaucpw,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x52976
	pushlhs(t2hat_0,1,0,0);
	pushrhs(gaucpu,1,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x52989
	leftlookupandpush(23037,t3_28,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gcxpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x53002
	leftlookupandpush(23038,t3_24,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gccpp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x53007
	leftlookupandpush(23039,t3_3,transarray[124],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwp},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,1.0,0);
	//x53008
	leftlookupandpush(23040,t3_7,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchpw},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x53009
	leftlookupandpush(23041,t3_2,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchup},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x53010
	leftlookupandpush(23042,t3_5,transarray[125],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchpu},(double []) {1.0},(size_t *[]) {transarray[1]},NULL,1),0,1,1);
	pushres(initializeanything((size_t []) {s,c,u,c},4),NULL,(size_t []) {s,c,u,c},NULL,4,-1.0,0);
	//x53011
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7645),2,1,0);
	pushres(initializeanything((size_t []) {s,u,c,c},4),NULL,(size_t []) {s,u,c,c},NULL,4,1.0,0);
	//x53016
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7553),4,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x53024
	leftlookupandpush(11143,t3_2,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,c,s},6),NULL,(size_t []) {s,c,s,u,c,s},NULL,6,1.0,0);
	//x53029
	leftlookupandpush(20916,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x53031
	leftlookupandpush(20918,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x53034
	leftlookupandpush(20922,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,-1.0,0);
	//x53036
	leftlookupandpush(23770,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,c,s},4),NULL,(size_t []) {s,u,c,s},NULL,4,1.0,0);
	//x53120
	leftlookupandpush(21208,t2hat_18,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x53122
	leftlookupandpush(21210,t2hat_17,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x53125
	leftlookupandpush(21214,t2hat_13,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x53127
	leftlookupandpush(21216,t2hat_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaccup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x53129
	leftlookupandpush(21217,t2hat_3,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,1.0,0);
	//x53131
	leftlookupandpush(21175,t2hat_2,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gahcup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,u,c,s},4),NULL,(size_t []) {c,u,c,s},NULL,4,-1.0,0);
	//x53155
	leftlookupandpush(16222,t3_3,transarray[22],NULL,3,0);
	pushrhs(gccpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,c},6),NULL,(size_t []) {s,s,c,u,c,c},NULL,6,-1.0,0);
	//x53156
	leftlookupandpush(15221,t3_7,transarray[24],NULL,3,0);
	pushrhs(gccwp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,c},6),NULL,(size_t []) {s,s,c,u,c,c},NULL,6,1.0,0);
	//x53157
	leftlookupandpush(11146,t3_2,transarray[24],NULL,3,0);
	pushrhs(gccpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,c},6),NULL,(size_t []) {s,s,c,u,c,c},NULL,6,1.0,0);
	//x53158
	leftlookupandpush(10945,t3_5,transarray[24],NULL,3,0);
	pushrhs(gccup,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,c},6),NULL,(size_t []) {s,s,c,u,c,c},NULL,6,1.0,0);
	//x53159
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7666),4,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,c},6),NULL,(size_t []) {s,s,c,u,c,c},NULL,6,1.0,0);
	//x53164
	pushlhs(t3_3,4,0,0);
	pushrhs(gccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c,c,s},8),NULL,(size_t []) {s,s,c,s,u,c,c,s},NULL,8,1.0,0);
	//x53165
	pushlhs(t3_2,4,0,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c,c,s},8),NULL,(size_t []) {s,s,c,s,u,c,c,s},NULL,8,1.0,0);
	//x53166
	pushlhs(t3_3,4,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c,c,s},8),NULL,(size_t []) {s,s,c,s,u,c,c,s},NULL,8,0.5,0);
	//x53167
	pushlhs(t3_2,4,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c,c,s},8),NULL,(size_t []) {s,s,c,s,u,c,c,s},NULL,8,0.5,0);
	//x53169
	leftlookupandpush(20106,t2_13,transarray[1],NULL,2,0);
	pushrhs(gccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,c,s},6),NULL,(size_t []) {s,c,u,c,c,s},NULL,6,1.0,0);
	//x53170
	pushlhs(t2hat_3,2,0,0);
	pushrhs(gaccpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,c,s},6),NULL,(size_t []) {s,c,u,c,c,s},NULL,6,0.5,0);
	//x53171
	pushlhs(t2hat_2,2,0,0);
	pushrhs(gaccpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,c,s},6),NULL,(size_t []) {s,c,u,c,c,s},NULL,6,0.5,0);
	//x53181
	leftlookupandpush(23850,t2_13,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4638),retrieveres(4639),retrieveres(6774),ghphu,retrieveres(4640),retrieveres(4641),retrieveres(4642),retrieveres(4643),retrieveres(4644),retrieveres(4645),retrieveres(4646),retrieveres(4647),retrieveres(4648),retrieveres(4649),retrieveres(4650),retrieveres(6775)},(double []) {1.0,1.0,1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL,transarray[4],transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL,transarray[2],NULL,NULL,NULL},NULL,16),2,1,1);
	pushres(initializeanything((size_t []) {s,c,u,s,s,s},6),NULL,(size_t []) {s,c,u,s,s,s},NULL,6,1.0,0);
	//x53184
	pushlhs(t2_9,1,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4801),retrieveres(7673)},(double []) {1.0,1.0},(size_t *[]) {NULL,NULL},NULL,2),3,1,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x53226
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6791),retrieveres(6792),retrieveres(6793),retrieveres(6794),retrieveres(6795),retrieveres(6796),retrieveres(6797),retrieveres(6798),retrieveres(6799),retrieveres(6800),retrieveres(6801),retrieveres(6802)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[45],transarray[29],transarray[29],transarray[53],transarray[53],transarray[50],transarray[50],transarray[50],transarray[50],transarray[50]},NULL,12),4,1,1);
	pushres(initializeanything((size_t []) {u,c,s,s,s,s},6),NULL,(size_t []) {u,c,s,s,s,s},NULL,6,1.0,0);
	//x53243
	leftlookupandpush(23405,t2_10,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6837),retrieveres(6838),retrieveres(6087),retrieveres(6088),retrieveres(6839),retrieveres(6840),retrieveres(6841),retrieveres(6842),retrieveres(6843),retrieveres(6844),gachhc},(double []) {1.0,1.0,-1.0,-1.0,1.0,1.0,1.0,1.0,1.0,1.0,-1.0},(size_t *[]) {NULL,NULL,transarray[65],transarray[65],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[2],transarray[66]},NULL,11),2,1,1);
	pushres(initializeanything((size_t []) {s,s,u,c,s,s},6),NULL,(size_t []) {s,s,u,c,s,s},NULL,6,1.0,0);
	//x53367
	pushlhs(t2_0,1,0,0);
	pushrhs(ghupp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,s,u},4),NULL,(size_t []) {s,s,s,u},NULL,4,1.0,0);
	//x53408
	pushlhs(t1_1,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6415),retrieveres(6416),retrieveres(6859),retrieveres(6417),retrieveres(6418),retrieveres(6419),retrieveres(6420),retrieveres(6421),retrieveres(6422),retrieveres(6423),retrieveres(6424),retrieveres(6425),retrieveres(6426),retrieveres(6427),retrieveres(6860),ghhhh},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[10],transarray[14],transarray[67],transarray[67],transarray[67],transarray[65],transarray[67],transarray[67],transarray[65],transarray[67],transarray[65],transarray[67],transarray[67],transarray[3]},NULL,16),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,s},4),NULL,(size_t []) {u,s,s,s},NULL,4,-1.0,0);
	//x53415
	leftlookupandpush(23803,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,1.0,0);
	//x53416
	leftlookupandpush(23804,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,-1.0,0);
	//x53420
	leftlookupandpush(23859,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcwu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,w},6),NULL,(size_t []) {s,s,s,u,s,w},NULL,6,-1.0,0);
	//x53421
	leftlookupandpush(23860,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,w},6),NULL,(size_t []) {s,s,u,s,s,w},NULL,6,1.0,0);
	//x53426
	pushlhs(t1_0,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7713)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53432
	leftlookupandpush(23796,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,-1.0,0);
	//x53433
	leftlookupandpush(23797,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x53434
	leftlookupandpush(23798,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53435
	leftlookupandpush(23799,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x53436
	leftlookupandpush(23800,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53437
	leftlookupandpush(23801,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,-1.0,0);
	//x53438
	leftlookupandpush(23802,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x53439
	leftlookupandpush(23861,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53440
	leftlookupandpush(23862,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x53445
	leftlookupandpush(23864,t3_12,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,-1.0,0);
	//x53446
	leftlookupandpush(23865,t3_15,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x53447
	leftlookupandpush(23866,t3_11,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53448
	leftlookupandpush(23867,t3_14,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x53449
	leftlookupandpush(23868,t3_9,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53450
	leftlookupandpush(23869,t3_3,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,-1.0,0);
	//x53451
	leftlookupandpush(23870,t3_6,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x53452
	leftlookupandpush(23871,t3_2,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gahcuu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,s,u,s,u},6),NULL,(size_t []) {s,s,s,u,s,u},NULL,6,1.0,0);
	//x53453
	leftlookupandpush(23872,t3_5,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,u,s,s,u},6),NULL,(size_t []) {s,s,u,s,s,u},NULL,6,-1.0,0);
	//x53507
	pushlhs(t1_4,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7356),retrieveres(7357)},(double []) {1.0,1.0},(size_t *[]) {transarray[12],transarray[43]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {u,s,s,u,s,s},6),permarray[10],(size_t []) {u,s,s,u,s,s},NULL,6,1.0,0);
	//x53509
	leftlookupandpush(11156,t3_2,transarray[18],redarray[4],2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcpp},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,nchoosek(u,2),s,s},5),permarray[8],(size_t []) {s,s,u,u,s,s},redarray[4],6,1.0,0);
	//x53510
	leftlookupandpush(10505,t3_11,transarray[75],redarray[5],3,0);
	pushrhs(gxhpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s,s,s},7),permarray[21],(size_t []) {s,s,s,u,u,s,s,s},redarray[9],8,-1.0,0);
	//x53511
	leftlookupandpush(10510,t3_2,transarray[75],redarray[5],3,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,nchoosek(u,2),s,s,s},7),permarray[21],(size_t []) {s,s,s,u,u,s,s,s},redarray[9],8,-1.0,0);
	//x53528
	pushlhs(t2_9,1,0,0);
	pushrhs(ghupp,1,1,0);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,-1.0,0);
	//x53566
	pushlhs(t2_10,2,0,0);
	pushrhs(ghuwu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,w},6),NULL,(size_t []) {s,c,s,s,u,w},NULL,6,1.0,0);
	//x53567
	pushlhs(t1_7,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(6784)},(double []) {1.0},(size_t *[]) {transarray[5]},NULL,1),0,0,1);
	pushres(initializeanything((size_t []) {u,s,c,s,s,w},6),NULL,(size_t []) {u,s,c,s,s,w},NULL,6,1.0,0);
	//x53570
	pushlhs(t2_11,2,0,0);
	pushrhs(ghuuw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,u},6),NULL,(size_t []) {s,c,s,s,u,u},NULL,6,1.0,0);
	//x53571
	pushlhs(t2_10,2,0,0);
	pushrhs(ghuuu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,s,s,u,u},6),NULL,(size_t []) {s,c,s,s,u,u},NULL,6,1.0,0);
	//x53574
	leftlookupandpush(23290,t3_20,transarray[17],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghxup},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,-1.0,0);
	//x53575
	leftlookupandpush(23291,t3_3,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,-1.0,0);
	//x53656
	leftlookupandpush(23389,t2_4,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53688
	leftlookupandpush(23403,t2_19,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,u,s},6),NULL,(size_t []) {s,s,u,s,u,s},NULL,6,1.0,0);
	//x53691
	leftlookupandpush(23856,t2_10,transarray[3],NULL,2,0);
	pushrhs(gchpp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,u,s,s,s},6),NULL,(size_t []) {s,s,u,s,s,s},NULL,6,1.0,0);
	//x53741
	pushlhs(t1_3,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(4163),retrieveres(4169),retrieveres(4177)},(double []) {1.0,1.0,1.0},(size_t *[]) {NULL,NULL,transarray[2]},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,u,s,s},4),NULL,(size_t []) {c,u,s,s},NULL,4,1.0,0);
	//x53750
	leftlookupandpush(16349,t3_28,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxhup},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,1.0,0);
	//x53752
	leftlookupandpush(16221,t3_3,transarray[21],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,u},6),NULL,(size_t []) {s,c,s,u,s,u},NULL,6,-1.0,0);
	//x53761
	leftlookupandpush(11165,t3_24,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gchpp},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x53764
	leftlookupandpush(23830,t3_2,transarray[23],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghhpu},(double []) {1.0},(size_t *[]) {transarray[8]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u,s,s},6),NULL,(size_t []) {s,c,s,u,s,s},NULL,6,1.0,0);
	//x53820
	leftlookupandpush(23834,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,w},4),NULL,(size_t []) {s,u,s,w},NULL,4,-1.0,0);
	//x53826
	leftlookupandpush(23831,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53828
	leftlookupandpush(23832,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x53830
	leftlookupandpush(20920,t2hat_5,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhpu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x53832
	leftlookupandpush(23833,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53834
	leftlookupandpush(23901,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,1.0,0);
	//x53836
	leftlookupandpush(20932,t2_4,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuu},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,u},4),NULL,(size_t []) {s,u,s,u},NULL,4,-1.0,0);
	//x53856
	leftlookupandpush(23902,t2hat_8,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x53858
	leftlookupandpush(23903,t2hat_7,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaxhup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x53862
	leftlookupandpush(23905,t2hat_3,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,-1.0,0);
	//x53864
	leftlookupandpush(23906,t2hat_2,transarray[8],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gachup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,s},4),NULL,(size_t []) {s,u,s,s},NULL,4,1.0,0);
	//x53869
	leftlookupandpush(19651,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhpu,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,s,u},6),NULL,(size_t []) {s,u,s,s,s,u},NULL,6,1.0,0);
	//x53870
	leftlookupandpush(23912,t2_21,transarray[3],NULL,2,0);
	pushrhs(gxhup,0,0,0);
	pushres(initializeanything((size_t []) {s,u,s,s,u,s},6),NULL,(size_t []) {s,u,s,s,u,s},NULL,6,1.0,0);
	//x53904
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7731),4,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x53910
	leftlookupandpush(23841,t3_3,transarray[22],NULL,3,0);
	pushrhs(ghcpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,-1.0,0);
	//x53911
	leftlookupandpush(23842,t3_7,transarray[24],NULL,3,0);
	pushrhs(ghcwp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x53912
	leftlookupandpush(23843,t3_2,transarray[24],NULL,3,0);
	pushrhs(ghcpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x53913
	leftlookupandpush(23844,t3_5,transarray[24],NULL,3,0);
	pushrhs(ghcup,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,c},6),NULL,(size_t []) {s,s,c,u,s,c},NULL,6,1.0,0);
	//x53918
	pushlhs(t1_0,0,0,0);
	pushrhs(retrieveres(7735),4,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x53919
	leftlookupandpush(23915,t3_3,transarray[22],NULL,3,0);
	pushrhs(gchpw,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,-1.0,0);
	//x53920
	leftlookupandpush(23916,t3_7,transarray[24],NULL,3,0);
	pushrhs(gchwp,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x53921
	leftlookupandpush(23917,t3_2,transarray[24],NULL,3,0);
	pushrhs(gchpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x53922
	leftlookupandpush(23918,t3_5,transarray[24],NULL,3,0);
	pushrhs(gchup,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,c,s},6),NULL,(size_t []) {s,s,c,u,c,s},NULL,6,1.0,0);
	//x53928
	pushlhs(t3_3,4,0,0);
	pushrhs(ghcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s,c,s},8),NULL,(size_t []) {s,s,c,s,u,s,c,s},NULL,8,1.0,0);
	//x53929
	pushlhs(t3_2,4,0,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s,c,s},8),NULL,(size_t []) {s,s,c,s,u,s,c,s},NULL,8,1.0,0);
	//x53930
	pushlhs(t3_3,4,0,0);
	pushrhs(gchpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c,s,s},8),NULL,(size_t []) {s,s,c,s,u,c,s,s},NULL,8,1.0,0);
	//x53931
	pushlhs(t3_2,4,0,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,c,s,s},8),NULL,(size_t []) {s,s,c,s,u,c,s,s},NULL,8,1.0,0);
	//x53932
	pushlhs(t3_3,4,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s,c,s},8),NULL,(size_t []) {s,s,c,s,u,s,c,s},NULL,8,1.0,0);
	//x53933
	pushlhs(t3_2,4,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s,c,s},8),NULL,(size_t []) {s,s,c,s,u,s,c,s},NULL,8,1.0,0);
	//x53937
	leftlookupandpush(20958,t2_4,transarray[1],NULL,2,0);
	pushrhs(ghcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,u,s,c,s},6),NULL,(size_t []) {s,s,u,s,c,s},NULL,6,1.0,0);
	//x53954
	leftlookupandpush(23853,t2_13,transarray[1],NULL,2,0);
	pushrhs(gchpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,c,s,s},6),NULL,(size_t []) {s,c,u,c,s,s},NULL,6,1.0,0);
	//x53965
	pushlhs(t2hat_3,2,0,0);
	pushrhs(gahcpw,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x53966
	pushlhs(t2hat_2,2,0,0);
	pushrhs(gahcpu,2,1,0);
	pushres(initializeanything((size_t []) {s,c,u,s,c,s},6),NULL,(size_t []) {s,c,u,s,c,s},NULL,6,1.0,0);
	//x53977
	leftlookupandpush(23922,t3_2,transarray[24],NULL,3,0);
	pushrhs(ghhpu,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x53978
	leftlookupandpush(23923,t3_5,transarray[24],NULL,3,0);
	pushrhs(ghhup,1,1,0);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x53979
	pushlhs(t3_3,4,0,0);
	pushrhs(ghhpw,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s,s,s},8),NULL,(size_t []) {s,s,c,s,u,s,s,s},NULL,8,1.0,0);
	//x53980
	pushlhs(t3_2,4,0,0);
	pushrhs(ghhpu,2,1,0);
	pushres(initializeanything((size_t []) {s,s,c,s,u,s,s,s},8),NULL,(size_t []) {s,s,c,s,u,s,s,s},NULL,8,1.0,0);
	//x61870
	leftlookupandpush(23347,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcucw,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,w},6),NULL,(size_t []) {s,s,s,u,c,w},NULL,6,-1.0,0);
	//x61873
	leftlookupandpush(23346,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxucu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x61874
	leftlookupandpush(23938,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcucu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,u},6),NULL,(size_t []) {s,s,s,u,c,u},NULL,6,-1.0,0);
	//x61876
	pushlhs(t1_4,0,0,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7752),retrieveres(7753)},(double []) {1.0,1.0},(size_t *[]) {transarray[5],transarray[5]},NULL,2),0,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x61883
	leftlookupandpush(23551,t2_12,transarray[1],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(3930),retrieveres(3931)},(double []) {-1.0,1.0,1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x61887
	leftlookupandpush(23939,t2_18,transarray[3],NULL,2,0);
	pushrhs(gxucp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x61899
	leftlookupandpush(23395,t3_21,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x61900
	leftlookupandpush(23396,t3_27,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x61901
	leftlookupandpush(23397,t3_20,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gxuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,1.0,0);
	//x61902
	leftlookupandpush(23398,t3_26,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauxpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x61909
	leftlookupandpush(21402,t2_12,transarray[3],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7855),retrieveres(7856),gcpcp,retrieveres(7857),retrieveres(7858),retrieveres(7859),retrieveres(7860),retrieveres(7861),retrieveres(7862),retrieveres(7863),retrieveres(7864),retrieveres(7865),retrieveres(7866),retrieveres(7867)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[4],transarray[10],transarray[10]},NULL,14),0,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61910
	leftlookupandpush(23940,t2_9,transarray[3],NULL,2,0);
	pushrhs(gcucp,0,0,0);
	pushres(initializeanything((size_t []) {s,s,s,u,c,s},6),NULL,(size_t []) {s,s,s,u,c,s},NULL,6,-1.0,0);
	//x61923
	leftlookupandpush(23399,t3_19,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x61924
	leftlookupandpush(23400,t3_25,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x61925
	leftlookupandpush(23401,t3_18,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gcuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x61926
	leftlookupandpush(23402,t3_24,transarray[16],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gaucpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,s,s,u,s},6),NULL,(size_t []) {c,s,s,s,u,s},NULL,6,1.0,0);
	//x61937
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7894),retrieveres(7895),retrieveres(7896),retrieveres(7897),retrieveres(7898),retrieveres(7899)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[39],transarray[39],transarray[48],transarray[37],transarray[34]},NULL,6),0,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u,s,s},6),NULL,(size_t []) {s,s,c,u,s,s},NULL,6,1.0,0);
	//x61948
	leftlookupandpush(22920,t3_1,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x61950
	leftlookupandpush(22921,t3_0,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,c,s,s,u,s},6),NULL,(size_t []) {s,c,s,s,u,s},NULL,6,-1.0,0);
	//x61957
	pushlhs(t2_10,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7922),retrieveres(7923)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61961
	pushlhs(t2_1,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7926),retrieveres(7927)},(double []) {1.0,1.0},(size_t *[]) {transarray[47],transarray[47]},NULL,2),1,0,1);
	pushres(initializeanything((size_t []) {s,u,s,c,s,s},6),NULL,(size_t []) {s,u,s,c,s,s},NULL,6,1.0,0);
	//x61967
	pushlhs(t2_37,2,0,0);
	pushrhs(multisum((struct doublearray *[]) {gapupu,retrieveres(3930),retrieveres(3931)},(double []) {1.0,-1.0,-1.0},(size_t *[]) {NULL,NULL,NULL},NULL,3),2,1,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x61991
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(7956),retrieveres(7957),retrieveres(7958),retrieveres(7959),retrieveres(7960)},(double []) {1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[5],transarray[39],transarray[39],transarray[48],transarray[37]},NULL,5),0,0,1);
	pushres(initializeanything((size_t []) {s,c,c,u,s,s},6),NULL,(size_t []) {s,c,c,u,s,s},NULL,6,1.0,0);
	//x61995
	leftlookupandpush(16185,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpw},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x61996
	leftlookupandpush(23961,t3_25,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuwp},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x61997
	leftlookupandpush(16187,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {gauhpu},(double []) {1.0},(size_t *[]) {transarray[14]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x61998
	leftlookupandpush(23963,t3_24,transarray[19],NULL,3,0);
	pushrhs(multisum((struct doublearray *[]) {ghuup},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,c,s,s,u,s},6),NULL,(size_t []) {c,c,s,s,u,s},NULL,6,1.0,0);
	//x62024
	pushlhs(t2_36,1,0,1);
	pushrhs(gcccw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x62031
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x62032
	pushlhs(t2_9,1,0,1);
	pushrhs(ghccw,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,w},4),NULL,(size_t []) {s,s,c,w},NULL,4,-1.0,0);
	//x62033
	leftlookupandpush(21759,t3_18,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x62034
	leftlookupandpush(21761,t3_24,transarray[112],NULL,2,0);
	pushrhs(gahcuw,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x62035
	leftlookupandpush(21760,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x62036
	leftlookupandpush(21763,t3_0,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhuw},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,w},4),NULL,(size_t []) {c,s,s,w},NULL,4,-1.0,0);
	//x62039
	pushlhs(t1_3,0,0,1);
	pushrhs(gcucw,0,0,0);
	pushres(initializeanything((size_t []) {s,u,c,w},4),NULL,(size_t []) {s,u,c,w},NULL,4,-1.0,0);
	//x62040
	leftlookupandpush(23201,t2_37,transarray[11],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gaucuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x62041
	leftlookupandpush(23483,t2hat_10,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gcuuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x62042
	leftlookupandpush(23205,t2_12,transarray[14],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {gauhuw},(double []) {1.0},(size_t *[]) {transarray[13]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x62043
	leftlookupandpush(23206,t2hat_0,transarray[13],NULL,1,0);
	pushrhs(multisum((struct doublearray *[]) {ghuuw},(double []) {1.0},(size_t *[]) {transarray[11]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {c,s,u,w},4),NULL,(size_t []) {c,s,u,w},NULL,4,-1.0,0);
	//x62047
	pushlhs(t1_6,0,0,1);
	pushrhs(gxpcu,0,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,1.0,0);
	//x62057
	pushlhs(t2_72,1,0,1);
	pushrhs(gxxcu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x62068
	pushlhs(t2_45,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxccu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x62069
	pushlhs(t2_45,1,0,1);
	pushrhs(gcxcu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x62070
	pushlhs(t2_36,1,0,1);
	pushrhs(gcccu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x62072
	pushlhs(t1_0,0,0,1);
	pushrhs(multisum((struct doublearray *[]) {retrieveres(8026),retrieveres(8027),ghpcu,retrieveres(8028),retrieveres(8029),retrieveres(8030),retrieveres(8031),retrieveres(8032),retrieveres(8033),retrieveres(8034),retrieveres(8035),retrieveres(8036)},(double []) {1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0,1.0},(size_t *[]) {transarray[10],transarray[10],transarray[11],transarray[14],transarray[10],transarray[10],transarray[10],transarray[14],transarray[10],transarray[10],transarray[10],transarray[10]},NULL,12),0,0,1);
	pushres(initializeanything((size_t []) {s,c,s,u},4),NULL,(size_t []) {s,c,s,u},NULL,4,1.0,0);
	//x62079
	pushlhs(t2_18,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gxhcu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x62080
	pushlhs(t2_18,1,0,1);
	pushrhs(ghxcu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x62081
	leftlookupandpush(21748,t3_21,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x62082
	leftlookupandpush(21749,t3_27,transarray[112],NULL,2,0);
	pushrhs(gahxwu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62083
	leftlookupandpush(21750,t3_29,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62084
	leftlookupandpush(21751,t3_20,transarray[113],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gxhuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,1.0,0);
	//x62085
	leftlookupandpush(21752,t3_26,transarray[112],NULL,2,0);
	pushrhs(gahxuu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62086
	leftlookupandpush(21753,t3_28,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghxuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62087
	pushlhs(t2_9,1,0,1);
	pushrhs(multisum((struct doublearray *[]) {gchcu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),1,0,1);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x62088
	pushlhs(t2_9,1,0,1);
	pushrhs(ghccu,1,0,0);
	pushres(initializeanything((size_t []) {s,s,c,u},4),NULL,(size_t []) {s,s,c,u},NULL,4,-1.0,0);
	//x62089
	leftlookupandpush(21756,t3_19,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62090
	leftlookupandpush(21758,t3_25,transarray[112],NULL,2,0);
	pushrhs(gahcwu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62091
	leftlookupandpush(21757,t3_25,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62092
	leftlookupandpush(23968,t3_18,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {gchuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62093
	leftlookupandpush(23969,t3_24,transarray[112],NULL,2,0);
	pushrhs(gahcuu,2,0,0);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62094
	leftlookupandpush(23970,t3_24,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghcuu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	//x62096
	leftlookupandpush(21762,t3_1,transarray[119],NULL,2,0);
	pushrhs(multisum((struct doublearray *[]) {ghhwu},(double []) {1.0},(size_t *[]) {transarray[2]},NULL,1),2,0,1);
	pushres(initializeanything((size_t []) {c,s,s,u},4),NULL,(size_t []) {c,s,s,u},NULL,4,-1.0,0);
	runbatch();
}
