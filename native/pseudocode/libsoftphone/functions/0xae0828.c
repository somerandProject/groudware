// rea decompile_all
// name: FUN_00ae0828
// address: 0xae0828
// body: available
// range: 0xae0828-0xae098f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae0828(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined4 local_58;
  
  local_60 = *param_2;
  local_58 = *(undefined4 *)(param_2 + 1);
  FUN_0121c414(auStack_70,&local_60);
  plVar1 = (long *)(param_1 + 1000);
                    /* try { // try from 00ae0878 to 00ae0883 has its CatchHandler @ 00ae09ac */
  iVar2 = FUN_00805740(plVar1,auStack_70);
  if ((iVar2 != *(int *)(param_1 + 0x3f0)) &&
     (lVar3 = *(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10), lVar3 != 0)) {
    iVar2 = *(int *)(lVar3 + 0x318);
    if ((iVar2 == DAT_0145ac18) &&
       ((iVar2 == 0 ||
        (iVar2 = memcmp(*(void **)(lVar3 + 0x310),DAT_0145ac10,(long)iVar2), iVar2 == 0)))) {
      uStack_78 = param_3[1];
      uStack_80 = *param_3;
      uStack_88 = param_4[1];
      local_90 = *param_4;
      uStack_98 = param_5[1];
      uStack_a0 = *param_5;
      uStack_a8 = param_6[1];
      local_b0 = *param_6;
                    /* try { // try from 00ae08e8 to 00ae08ff has its CatchHandler @ 00ae09a8 */
      FUN_00a1ba8c(lVar3,&uStack_80,&local_90,&uStack_a0,&local_b0);
                    /* try { // try from 00ae0904 to 00ae090b has its CatchHandler @ 00ae09a4 */
      FUN_00a95248(&local_60,*(undefined8 *)(lVar3 + 0x308));
                    /* try { // try from 00ae090c to 00ae0917 has its CatchHandler @ 00ae0994 */
      iVar2 = FUN_00805740(plVar1,&local_60);
      if (iVar2 != *(int *)(param_1 + 0x3f0)) {
        lVar3 = *(long *)(*plVar1 + (long)iVar2 * 0x18 + 0x10);
        if (lVar3 != 0) {
          uStack_b8 = param_3[1];
          uStack_c0 = *param_3;
          uStack_c8 = param_4[1];
          local_d0 = *param_4;
          uStack_d8 = param_5[1];
          uStack_e0 = *param_5;
          uStack_e8 = param_6[1];
          local_f0 = *param_6;
                    /* try { // try from 00ae0950 to 00ae0963 has its CatchHandler @ 00ae0990 */
          FUN_00a953a0(lVar3,&uStack_c0,&local_d0,&uStack_e0,&local_f0);
        }
      }
      FUN_0121c4d4(&local_60);
    }
  }
  FUN_0121c4d4(auStack_70);
  return;
}

