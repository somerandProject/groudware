// rea decompile_all
// name: FUN_00a5fcd8
// address: 0xa5fcd8
// body: available
// range: 0xa5fcd8-0xa60057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5fcd8(long param_1,long *param_2,long param_3)

{
  long *plVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long local_2b8 [6];
  undefined7 uStack_288;
  undefined1 local_281;
  undefined7 uStack_280;
  undefined1 local_279;
  undefined1 auStack_278 [16];
  undefined1 local_268;
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [16];
  undefined1 auStack_240 [16];
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [16];
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  long *local_1a0;
  long *local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [16];
  undefined1 auStack_118 [16];
  undefined1 auStack_108 [16];
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [16];
  
  if (*(long *)(param_1 + 0xa0) == 0) {
    return;
  }
  FUN_00a73230(auStack_70,param_2);
  bVar2 = (char)param_2[10] == '\0';
  bVar3 = (int)param_3 == 0;
                    /* try { // try from 00a5fd2c to 00a5fd37 has its CatchHandler @ 00a600f8 */
  FUN_00a73230(&local_190,param_2);
  plVar1 = (long *)(param_1 + 0x10);
                    /* try { // try from 00a5fd3c to 00a5fd47 has its CatchHandler @ 00a600e8 */
  iVar4 = FUN_00a70db8(plVar1,&local_190);
  iVar5 = *(int *)(param_1 + 0x18);
  lVar8 = *(long *)(param_1 + 0x10);
  FUN_0121c4d4(&local_190);
  if ((bVar2 || bVar3) || iVar4 != iVar5) {
    if (iVar4 != iVar5) {
      lVar8 = lVar8 + (long)iVar4 * 0x130;
      goto LAB_00a5fe48;
    }
LAB_00a5fe38:
    lVar7 = 0;
LAB_00a5fea4:
    if (bVar2 || bVar3) goto LAB_00a5ff30;
  }
  else {
                    /* try { // try from 00a5fd74 to 00a5fd7f has its CatchHandler @ 00a600ac */
    FUN_00a60110(&local_190,param_2);
                    /* try { // try from 00a5fd80 to 00a5fd93 has its CatchHandler @ 00a600a0 */
    FUN_00a70f1c(plVar1,auStack_70,&local_190);
    FUN_006b7208(auStack_88);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_d8);
    FUN_0121c4d4(auStack_e8);
    FUN_0121c4d4(auStack_f8);
    FUN_0121c4d4(auStack_108);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(auStack_128);
    FUN_0121c4d4(auStack_138);
    FUN_006ba13c(&local_190);
                    /* try { // try from 00a5fe08 to 00a5fe93 has its CatchHandler @ 00a600fc */
    iVar5 = FUN_00a70db8(plVar1,auStack_70);
    if (iVar5 == *(int *)(param_1 + 0x18)) goto LAB_00a5fe38;
    lVar8 = *(long *)(param_1 + 0x10) + (long)iVar5 * 0x130;
LAB_00a5fe48:
    lVar7 = lVar8 + 0x10;
    if (*(long *)(lVar8 + 0x128) == 0) goto LAB_00a5fea4;
    FUN_0130aca0();
    if (bVar2 || bVar3) {
      iVar4 = FUN_00a70db8(plVar1,auStack_70);
      iVar5 = *(int *)(param_1 + 0x18) - iVar4;
      if (iVar5 != 0) {
        lVar8 = *plVar1 + (long)iVar4 * 0x130;
        iVar4 = iVar5 + -1;
        if (iVar5 <= iVar5 + -1) {
          iVar4 = iVar5;
        }
        FUN_00a71414(lVar8,lVar8 + 0x130,iVar4);
        FUN_00a4c79c(plVar1,1);
      }
      goto LAB_00a5ff30;
    }
  }
  FUN_0109b820(&local_190);
                    /* try { // try from 00a5feb4 to 00a5fecf has its CatchHandler @ 00a6009c */
  FUN_00a71824(&local_198,local_190,uStack_188,param_1,FUN_00a6023c,0,auStack_70);
  local_1a0 = local_198;
  local_198 = (long *)0x0;
                    /* try { // try from 00a5fee4 to 00a5fef7 has its CatchHandler @ 00a60060 */
  uVar6 = FUN_0130ac14(&local_1a0,param_3 * 0x3e800000000 >> 0x20,1,param_1,0);
  *(undefined8 *)(lVar7 + 0x118) = uVar6;
  if (local_1a0 != (long *)0x0) {
    (**(code **)(*local_1a0 + 8))();
  }
  local_1a0 = (long *)0xffffffffffffffff;
  if (local_198 != (long *)0x0) {
    (**(code **)(*local_198 + 8))();
  }
LAB_00a5ff30:
  local_2b8[0] = *param_2;
  if (local_2b8[0] != 0) {
    *(int *)(local_2b8[0] + 0x68) = *(int *)(local_2b8[0] + 0x68) + 1;
  }
  uStack_280 = 0;
  local_2b8[4] = 0;
  local_2b8[3] = 0;
  uStack_288 = 0;
  local_281 = 0;
  local_2b8[5] = 0;
  local_2b8[2] = 0;
  local_2b8[1] = 0;
  local_279 = 1;
  if (*(char *)((long)param_2 + 0x3f) == '\0') {
                    /* try { // try from 00a5ff74 to 00a5ff7b has its CatchHandler @ 00a60058 */
    FUN_00a6ce44(local_2b8 + 1,param_2 + 1);
  }
                    /* try { // try from 00a5ff84 to 00a5ff8f has its CatchHandler @ 00a600d0 */
  FUN_0121c350(auStack_278,param_2 + 8,0,0x7fffffff);
  local_268 = (undefined1)param_2[10];
                    /* try { // try from 00a5ffa4 to 00a5ffa7 has its CatchHandler @ 00a600c0 */
  FUN_00788c6c(auStack_260,param_2 + 0xb);
                    /* try { // try from 00a5ffac to 00a5ffbb has its CatchHandler @ 00a600b0 */
  FUN_00a60448(param_1 + 0x78,param_1,local_2b8);
  FUN_006b7208(auStack_1b0);
  FUN_0121c4d4(auStack_1c0);
  FUN_0121c4d4(auStack_1d0);
  FUN_0121c4d4(auStack_1e0);
  FUN_0121c4d4(auStack_1f0);
  FUN_0121c4d4(auStack_200);
  FUN_0121c4d4(auStack_210);
  FUN_0121c4d4(auStack_220);
  FUN_0121c4d4(auStack_230);
  FUN_0121c4d4(auStack_240);
  FUN_0121c4d4(auStack_250);
  FUN_0121c4d4(auStack_260);
  FUN_006ba13c(local_2b8);
  FUN_0121c4d4(auStack_70);
  return;
}

