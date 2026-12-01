// rea decompile_all
// name: FUN_00aa2d90
// address: 0xaa2d90
// body: available
// range: 0xaa2d90-0xaa2ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa2d90(undefined8 param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  short *psVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  local_40 = (undefined1 *)*param_3;
  local_38 = *(undefined4 *)(param_3 + 1);
  FUN_0121c414(auStack_68,&local_40);
                    /* try { // try from 00aa2dcc to 00aa2dd7 has its CatchHandler @ 00aa2f00 */
  FUN_010832b0(auStack_58,auStack_68);
  FUN_0121c4d4(auStack_68);
  local_40 = local_34;
  local_38 = 0;
  local_34[0] = 0;
                    /* try { // try from 00aa2dfc to 00aa2e17 has its CatchHandler @ 00aa2f0c */
  uVar3 = FUN_010a5300(*(long *)(*(long *)(param_2 + 8) + 0x308) + 0xa8,&local_40);
  FUN_0121c350(&local_78,uVar3,0,0x7fffffff);
  FUN_0121c4d4(&local_40);
  lVar4 = *(long *)(*(long *)(param_2 + 8) + 0x308);
  puVar1 = (undefined8 *)(lVar4 + 0x1e8);
  if (*(char *)(lVar4 + 0x708) != '\0') {
    puVar1 = (undefined8 *)(lVar4 + 0x748);
  }
  if (*(int *)(puVar1 + 1) == 3) {
    psVar2 = (short *)&DAT_002bc31a;
    if ((short *)*puVar1 != (short *)0x0) {
      psVar2 = (short *)*puVar1;
    }
    if (*psVar2 == 0x6c74 && (char)psVar2[1] == 's') {
      local_80 = 4;
      local_88 = &DAT_0027ed85;
      goto LAB_00aa2e88;
    }
  }
  local_80 = 3;
  local_88 = &DAT_002b9d9f;
LAB_00aa2e88:
  local_98 = &DAT_002bc31a;
  if (local_78 != (undefined4 *)0x0) {
    local_98 = local_78;
  }
  local_90 = local_70;
                    /* try { // try from 00aa2ea8 to 00aa2ebf has its CatchHandler @ 00aa2ef4 */
  FUN_0108387c(param_1,auStack_58,&local_88,&local_98);
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(auStack_50);
  return;
}

