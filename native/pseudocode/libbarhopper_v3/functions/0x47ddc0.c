// rea decompile_all
// name: FUN_0047ddc0
// address: 0x47ddc0
// body: available
// range: 0x47ddc0-0x47e0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x47e0fc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0047ddc0(undefined8 param_1,undefined8 param_2,uint param_3,long param_4,undefined4 param_5,
            byte *param_6)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  undefined8 **__ptr;
  undefined8 uVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  undefined8 **ppuVar14;
  undefined8 local_278;
  undefined8 uStack_270;
  int local_264;
  ulong local_260;
  ulong local_258;
  void *local_250;
  undefined8 ***local_248;
  ulong local_240;
  void *local_238;
  undefined8 **local_230;
  undefined8 uStack_228;
  void *local_220;
  undefined4 local_218;
  undefined4 uStack_214;
  long local_210;
  undefined1 auStack_208 [8];
  undefined8 *local_200;
  undefined1 *puStack_1f8;
  undefined8 local_1f0;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  FUN_00466a34(&local_210,param_4);
  lVar12 = local_210;
  local_1f0 = 0;
  local_200 = &DAT_004c4c68;
  puStack_1f8 = &LAB_0047ff74;
  if (DAT_004c4c68 != -1) {
    local_230 = &local_200;
    local_248 = &local_230;
                    /* try { // try from 0047de48 to 0047de5f has its CatchHandler @ 0047e178 */
    FUN_00485458(&DAT_004c4c68,&local_248,&LAB_00484264);
  }
  lVar1 = *(long *)(lVar12 + 0x10);
  if (((ulong)(*(long *)(lVar12 + 0x18) - lVar1 >> 3) <= (long)DAT_004c4c70 - 1U) ||
     (plVar13 = *(long **)(lVar1 + ((long)DAT_004c4c70 - 1U) * 8), plVar13 == (long *)0x0)) {
                    /* try { // try from 0047e0f8 to 0047e0fb has its CatchHandler @ 0047e178 */
    FUN_0045f8e4();
    goto LAB_0047e0fc;
  }
  if ((*param_6 & 1) == 0) {
    if (1 < *param_6) {
      pbVar8 = param_6 + 4;
      goto LAB_0047dea4;
    }
LAB_0047dec8:
    bVar5 = false;
  }
  else {
    if (*(long *)(param_6 + 8) == 0) goto LAB_0047dec8;
    pbVar8 = *(byte **)(param_6 + 0x10);
LAB_0047dea4:
    iVar2 = *(int *)pbVar8;
                    /* try { // try from 0047deb0 to 0047debb has its CatchHandler @ 0047e104 */
    iVar6 = (**(code **)(*plVar13 + 0x58))(plVar13,0x2d);
    bVar5 = iVar2 == iVar6;
  }
  local_230 = (undefined8 **)0x0;
  uStack_228 = 0;
  local_220 = (void *)0x0;
  local_248 = (undefined8 ***)0x0;
  local_240 = 0;
  local_238 = (void *)0x0;
  local_260 = 0;
  local_258 = 0;
  local_250 = (void *)0x0;
                    /* try { // try from 0047dee4 to 0047df13 has its CatchHandler @ 0047e108 */
  FUN_0047d690(param_3 & 1,bVar5,&local_210,auStack_208,&uStack_214,&local_218,&local_230,&local_248
               ,&local_260,&local_264);
  bVar3 = *param_6;
  if ((bVar3 & 1) == 0) {
    uVar9 = (ulong)(bVar3 >> 1);
  }
  else {
    uVar9 = *(ulong *)(param_6 + 8);
  }
  if (local_264 < (int)uVar9) {
    uVar10 = (ulong)((byte)local_260 >> 1);
    if ((local_260 & 1) != 0) {
      uVar10 = local_258;
    }
    uVar11 = (ulong)((byte)local_248 >> 1);
    if (((ulong)local_248 & 1) != 0) {
      uVar11 = local_240;
    }
    lVar12 = (uVar9 * 2 - (long)local_264) + 1;
  }
  else {
    uVar10 = (ulong)((byte)local_260 >> 1);
    if ((local_260 & 1) != 0) {
      uVar10 = local_258;
    }
    uVar11 = (ulong)((byte)local_248 >> 1);
    if (((ulong)local_248 & 1) != 0) {
      uVar11 = local_240;
    }
    lVar12 = (long)local_264 + 2;
  }
  uVar11 = lVar12 + uVar10 + uVar11;
  if (uVar11 < 0x65) {
LAB_0047dfdc:
    __ptr = (undefined8 **)0x0;
    ppuVar14 = &local_200;
  }
  else {
    __ptr = malloc(uVar11 * 4);
    ppuVar14 = __ptr;
    if (__ptr == (undefined8 **)0x0) {
                    /* try { // try from 0047dfd8 to 0047dfdb has its CatchHandler @ 0047e100 */
      FUN_004855a8();
      goto LAB_0047dfdc;
    }
  }
  uVar9 = (ulong)(bVar3 >> 1);
  pbVar8 = param_6 + 4;
  if ((bVar3 & 1) != 0) {
    uVar9 = *(ulong *)(param_6 + 8);
    pbVar8 = *(byte **)(param_6 + 0x10);
  }
                    /* try { // try from 0047e008 to 0047e05f has its CatchHandler @ 0047e138 */
  FUN_0047d8dc(ppuVar14,&uStack_270,&local_278,*(undefined4 *)(param_4 + 8),pbVar8,
               pbVar8 + uVar9 * 4,plVar13,bVar5,auStack_208,uStack_214,local_218,&local_230,
               &local_248,&local_260,local_264);
  uVar7 = FUN_00473834(param_2,ppuVar14,uStack_270,local_278,param_4,param_5);
  if (__ptr != (undefined8 **)0x0) {
    free(__ptr);
  }
  if ((local_260 & 1) != 0) {
    free(local_250);
  }
  if (((ulong)local_248 & 1) != 0) {
    free(local_238);
  }
  if (((ulong)local_230 & 1) != 0) {
    free(local_220);
  }
  FUN_004853c0(local_210);
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return uVar7;
  }
LAB_0047e0fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

