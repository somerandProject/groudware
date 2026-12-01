// rea decompile_all
// name: FUN_00d81f5c
// address: 0xd81f5c
// body: available
// range: 0xd81f5c-0xd82337 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd82334 to 0x1236684 FUN_01236684 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d81f5c(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  int local_b8 [4];
  long *local_a8;
  void *local_a0;
  long *local_98;
  char *local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  code *local_70;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  undefined ***local_58;
  
  local_58 = &local_80;
  uVar7 = *(undefined8 *)(param_1 + 0x50);
  uStack_5c = 0;
  uStack_60 = 0;
  local_80 = &PTR_LAB_013e6b20;
  local_70 = FUN_00d81f5c;
  uStack_68 = 0;
  local_78 = param_1;
                    /* try { // try from 00d81fa8 to 00d81faf has its CatchHandler @ 00d8240c */
  plVar3 = operator_new(0x48);
  *plVar3 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar3 + 1);
  plVar3[8] = 0;
  *plVar3 = (long)&PTR_LAB_013ccaa8;
  plVar3[4] = 0;
  plVar3[3] = 0;
  plVar3[6] = 0;
  plVar3[5] = 0;
  *(undefined8 *)((long)plVar3 + 0x37) = 0;
  if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00d81ffc to 00d81fff has its CatchHandler @ 00d823cc */
    lVar4 = (*(code *)(*local_58)[2])();
    plVar3[8] = lVar4;
  }
  plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
  plVar3[2] = 0x71900000032;
                    /* try { // try from 00d8201c to 00d82027 has its CatchHandler @ 00d823e0 */
  local_98 = plVar3;
  FUN_00dab01c(uVar7,&local_98);
  if (local_98 != (long *)0x0) {
    (**(code **)(*local_98 + 8))();
  }
  local_98 = (long *)0xffffffffffffffff;
  local_b8[0] = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  local_90 = "/builds/master/acrobits/ali/src/Unix/Android/ali_process_platform.h";
  local_88 = 0x17600000043;
  if (local_b8[0] != 0) {
    auVar11 = FUN_009e9458(local_b8);
    local_78 = CONCAT44(local_78._4_4_,0x31);
    local_80 = (undefined **)0x2c0422;
                    /* WARNING: Subroutine does not return */
    FUN_01236684(auVar11._0_8_,auVar11._8_8_,&local_80,&local_90);
  }
  iVar1 = *(int *)(param_1 + 0x88);
                    /* try { // try from 00d82070 to 00d82077 has its CatchHandler @ 00d823dc */
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  lVar4 = *(long *)(param_1 + 0x50);
  iVar2 = *(int *)(lVar4 + 0x58);
  if (iVar1 == 0) {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return;
      }
      lVar9 = *(long *)(param_1 + 8);
      local_90 = (char *)0x0;
      if (*(int *)(lVar9 + 0x518) == 0) {
        pvVar5 = (void *)0x0;
        uVar8 = 0;
      }
      else {
        uVar7 = *(undefined8 *)(lVar9 + 0x550);
                    /* try { // try from 00d82118 to 00d8211f has its CatchHandler @ 00d82360 */
        pvVar5 = operator_new(0x90);
                    /* try { // try from 00d82124 to 00d8212b has its CatchHandler @ 00d82350 */
        FUN_00a02698(pvVar5,uVar7);
        uVar10 = *(undefined8 *)(lVar9 + 0x538);
        uVar7 = *(undefined8 *)(lVar9 + 0x530);
        lVar6 = *(long *)(param_1 + 8);
        *(undefined8 *)((long)pvVar5 + 0x88) = *(undefined8 *)(lVar9 + 0x540);
        lVar4 = *(long *)(param_1 + 0x50);
        *(undefined8 *)((long)pvVar5 + 0x80) = uVar10;
        *(undefined8 *)((long)pvVar5 + 0x78) = uVar7;
        uVar8 = *(undefined4 *)(lVar6 + 0x518);
      }
      local_58 = &local_80;
      local_90 = (char *)0x0;
      uStack_5c = 0;
      uStack_60 = 0;
      local_80 = &PTR_LAB_013e6b20;
      local_70 = (code *)&LAB_00d850fc;
      uStack_68 = 0;
      local_a0 = pvVar5;
      local_78 = param_1;
                    /* try { // try from 00d82248 to 00d8224f has its CatchHandler @ 00d82390 */
      plVar3 = operator_new(0x48);
      *plVar3 = (long)&PTR_LAB_013b4b08;
      FUN_0109b820(plVar3 + 1);
      *plVar3 = (long)&PTR_LAB_013ccaa8;
      plVar3[8] = 0;
      plVar3[4] = 0;
      plVar3[3] = 0;
      plVar3[6] = 0;
      plVar3[5] = 0;
      *(undefined8 *)((long)plVar3 + 0x37) = 0;
      if (local_58 != (undefined ***)0x0) {
                    /* try { // try from 00d8228c to 00d8228f has its CatchHandler @ 00d82338 */
        lVar9 = (*(code *)(*local_58)[2])();
        plVar3[8] = lVar9;
      }
      plVar3[1] = (long)"/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
      plVar3[2] = 0x73c00000032;
                    /* try { // try from 00d822a4 to 00d822b7 has its CatchHandler @ 00d82368 */
      local_a8 = plVar3;
      FUN_00dab04c(lVar4,uVar8,&local_a0,&local_a8);
      if (local_a8 != (long *)0x0) {
        (**(code **)(*local_a8 + 8))();
      }
      pvVar5 = local_a0;
      local_a8 = (long *)0xffffffffffffffff;
      if (local_a0 == (void *)0x0) {
        return;
      }
      FUN_00d9f44c(local_a0);
      operator_delete(pvVar5);
      return;
    }
    if (*(int *)(*(long *)(param_1 + 0x40) + 0x58) == 0) {
      return;
    }
    uVar7 = FUN_0107e9fc(3);
    local_90 = "/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
    local_80 = (undefined **)0x2709fc;
    local_88 = 0x75100000032;
    local_78 = CONCAT44(local_78._4_4_,0x13);
    FUN_0121c414(local_b8,&local_80);
                    /* try { // try from 00d821f4 to 00d8220b has its CatchHandler @ 00d8234c */
    FUN_00d84ac0(param_1,3,uVar7,&local_90,local_b8);
  }
  else if (iVar1 == 1) {
    if (iVar2 != 3) {
      return;
    }
    uVar7 = FUN_0107e9fc(3);
    local_90 = "/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
    local_80 = (undefined **)0x29d038;
    local_88 = 0x76c00000032;
    local_78 = CONCAT44(local_78._4_4_,0x14);
    FUN_0121c414(local_b8,&local_80);
                    /* try { // try from 00d82190 to 00d821a7 has its CatchHandler @ 00d823b4 */
    FUN_00d84ac0(param_1,3,uVar7,&local_90,local_b8);
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    if (iVar2 != 3) {
      return;
    }
    uVar7 = FUN_0107e9fc(3);
    local_90 = "/builds/master/acrobits/siplib/src/Rtp_Network.cpp";
    local_80 = (undefined **)0x29d038;
    local_88 = 0x78a00000032;
    local_78 = CONCAT44(local_78._4_4_,0x14);
    FUN_0121c414(local_b8,&local_80);
                    /* try { // try from 00d820d8 to 00d820ef has its CatchHandler @ 00d823b8 */
    FUN_00d84ac0(param_1,3,uVar7,&local_90,local_b8);
  }
  FUN_0121c4d4(local_b8);
  return;
}

