// rea decompile_all
// name: FUN_00dac114
// address: 0xdac114
// body: available
// range: 0xdac114-0xdac3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdac3f8 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dac114(long param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar4;
  undefined *puVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined **local_e0;
  long local_d8;
  code *local_d0;
  undefined8 uStack_c8;
  undefined4 uStack_c0;
  undefined3 uStack_bc;
  long *local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  ulong uStack_48;
  
  local_b8 = (long *)&local_e0;
  uStack_bc = 0;
  local_e0 = &PTR_LAB_013e71f0;
  uStack_c0 = 0;
  lVar10 = *(long *)(**(long **)(param_1 + 8) + 0x28);
  local_d0 = FUN_00dac114;
  uStack_c8 = 0;
  local_d8 = param_1;
                    /* try { // try from 00dac164 to 00dac16b has its CatchHandler @ 00dac460 */
  ppuVar4 = operator_new(0x48);
  *ppuVar4 = (undefined *)&PTR_LAB_013b4b08;
  FUN_0109b820(ppuVar4 + 1);
  ppuVar4[8] = (undefined *)0x0;
  *ppuVar4 = (undefined *)&PTR_LAB_013ccaa8;
  ppuVar4[4] = (undefined *)0x0;
  ppuVar4[3] = (undefined *)0x0;
  ppuVar4[6] = (undefined *)0x0;
  ppuVar4[5] = (undefined *)0x0;
  *(undefined8 *)((long)ppuVar4 + 0x37) = 0;
  if (local_b8 != (long *)0x0) {
                    /* try { // try from 00dac1b8 to 00dac1bb has its CatchHandler @ 00dac400 */
    puVar5 = (undefined *)(**(code **)(*local_b8 + 0x10))();
    ppuVar4[8] = puVar5;
  }
  ppuVar4[1] = "/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp";
  ppuVar4[2] = (undefined *)0xca700000034;
                    /* try { // try from 00dac1d4 to 00dac1db has its CatchHandler @ 00dac444 */
  plVar6 = operator_new(0x28);
  local_e0 = ppuVar4;
                    /* try { // try from 00dac1e8 to 00dac1f3 has its CatchHandler @ 00dac410 */
  FUN_01103390(plVar6,lVar10 + 0x3a8,&local_e0);
  if (local_e0 != (undefined **)0x0) {
    (**(code **)(*local_e0 + 8))();
  }
  plVar7 = *(long **)(param_1 + 0x260);
  *(long **)(param_1 + 0x260) = plVar6;
  if ((plVar7 != plVar6) && (plVar7 != (long *)0x0)) {
    (**(code **)(*plVar7 + 8))();
  }
  *(undefined4 *)(param_1 + 0x268) = *(undefined4 *)(lVar10 + 0x3d8);
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(&local_e0,"/builds/master/acrobits/siplib/src/Rtp_UdpSocket.cpp",0xcab00000034,
               param_1 + 0x10,0,uVar8);
  ppuVar4 = local_e0;
  if (local_e0 != (undefined **)0x0) {
    local_50 = (char *)0x0;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00dac294 to 00dac2f7 has its CatchHandler @ 00dac478 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    ppuVar4 = ppuVar4 + 8;
    uStack_78 = uStack_48;
    local_80 = local_50;
    FUN_0117db64(ppuVar4,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x32;
    local_90 = "Rtp::Private::UdpSocket::nat64DetectorStateChanged";
    local_a0 = local_60;
    FUN_0117d7a0(ppuVar4,&local_90,&local_a0);
    FUN_0117dc58(ppuVar4,&local_b0);
                    /* try { // try from 00dac2fc to 00dac337 has its CatchHandler @ 00dac474 */
    FUN_01103350(&local_70,param_1 + 0x268);
    local_60 = &DAT_0029b1fb;
    uStack_48 = CONCAT44(uStack_48._4_4_,0x14);
    local_50 = "NAT64 Detector State";
    uStack_58 = 3;
    FUN_008bcf9c(&local_e0,&local_50,&local_60,&local_70);
  }
  uVar9 = FUN_0109275c(&local_e0);
  if (*(int *)(param_1 + 0x268) == 0) {
    uVar9 = FUN_01102b68(lVar10 + 0x3a8);
  }
  else if (*(int *)(param_1 + 0x268) == 2) {
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x26c));
    local_50 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
    uStack_48 = 0x17600000043;
    if (iVar2 != 0) {
      local_60 = (undefined *)CONCAT44(local_60._4_4_,iVar2);
      auVar13 = FUN_009e9458(&local_60);
      local_d8 = CONCAT44(local_d8._4_4_,0x31);
      local_e0 = (undefined **)0x2c0422;
                    /* WARNING: Subroutine does not return */
      FUN_01236684(auVar13._0_8_,auVar13._8_8_,&local_e0,&local_50);
    }
    uVar12 = *(undefined8 *)(lVar10 + 0x3f8);
    uVar11 = *(undefined8 *)(lVar10 + 0x3f0);
    uVar8 = *(undefined8 *)(lVar10 + 0x400);
    uVar1 = *(undefined4 *)(lVar10 + 0x410);
    *(undefined8 *)(param_1 + 0x2ac) = *(undefined8 *)(lVar10 + 0x408);
    *(undefined8 *)(param_1 + 0x2a4) = uVar8;
    *(undefined8 *)(param_1 + 0x29c) = uVar12;
    *(undefined8 *)(param_1 + 0x294) = uVar11;
    *(undefined4 *)(param_1 + 0x2b4) = uVar1;
                    /* try { // try from 00dac394 to 00dac39b has its CatchHandler @ 00dac3fc */
    uVar3 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x26c));
    uVar9 = (ulong)uVar3;
    if (*(char *)(param_1 + 0xb8) == '\0') {
      uVar9 = FUN_00db90d0(param_1);
    }
  }
  return uVar9;
}

