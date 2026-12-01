// rea decompile_all
// name: FUN_00c5c918
// address: 0xc5c918
// body: available
// range: 0xc5c918-0xc5cbf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c5c918(long *param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined1 *local_100;
  undefined8 uStack_f8;
  long *local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  long lStack_5c;
  undefined1 auStack_50 [16];
  
  local_f0 = param_1;
  iVar1 = FUN_00c5d0a4((int)param_1[1],&local_f0,param_2,param_1);
  if (((((iVar1 == (int)param_1[1]) ||
        (lVar3 = *param_1, *(char *)(lVar3 + (long)iVar1 * 0xb0) != *param_2)) ||
       (lVar4 = (long)iVar1, *(char *)(lVar3 + lVar4 * 0xb0 + 1) != param_2[1])) ||
      (((*(char *)(lVar3 + lVar4 * 0xb0 + 2) != param_2[2] ||
        (*(char *)(lVar3 + lVar4 * 0xb0 + 3) != param_2[3])) ||
       ((*(char *)(lVar3 + lVar4 * 0xb0 + 4) != param_2[4] ||
        ((*(char *)(lVar3 + lVar4 * 0xb0 + 5) != param_2[5] ||
         (*(char *)(lVar3 + lVar4 * 0xb0 + 6) != param_2[6])))))))) ||
     ((*(char *)(lVar3 + lVar4 * 0xb0 + 7) != param_2[7] ||
      ((((*(char *)(lVar3 + lVar4 * 0xb0 + 8) != param_2[8] ||
         (*(char *)(lVar3 + lVar4 * 0xb0 + 9) != param_2[9])) ||
        (*(char *)(lVar3 + lVar4 * 0xb0 + 10) != param_2[10])) ||
       (*(char *)(lVar3 + lVar4 * 0xb0 + 0xb) != param_2[0xb])))))) {
    uVar2 = FUN_012372a8();
    local_100 = (undefined1 *)((long)&uStack_f8 + 4);
    local_e8 = *(undefined4 *)(param_2 + 8);
    lStack_5c = (ulong)uVar2 << 0x20;
    uStack_f8 = 0;
    uStack_60 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_70 = 0;
    local_f0 = *(long **)param_2;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
                    /* try { // try from 00c5cb38 to 00c5cb4b has its CatchHandler @ 00c5cc04 */
    FUN_0121c350(auStack_50,&local_100,0,0x7fffffff);
    if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00c5cb58 to 00c5cb83 has its CatchHandler @ 00c5cbf4 */
      FUN_00c5d238(param_1,iVar1,0,&local_f0);
    }
    else {
      FUN_00c5d5c8(param_1,iVar1,0,&local_f0);
    }
    lStack_5c = 0;
    uStack_60 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_70 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(&local_100);
    lVar3 = *param_1;
  }
  return lVar3 + (long)iVar1 * 0xb0 + 0x10;
}

