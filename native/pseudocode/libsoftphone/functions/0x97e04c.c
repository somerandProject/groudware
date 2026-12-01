// rea decompile_all
// name: FUN_0097e04c
// address: 0x97e04c
// body: available
// range: 0x97e04c-0x97e17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097e04c(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ulong uVar3;
  char *local_90;
  undefined8 uStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  *(undefined1 *)((long)param_1 + 0x37) = 1;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uStack_38 = 0xb;
  local_40 = "contentType";
                    /* try { // try from 0097e098 to 0097e0a3 has its CatchHandler @ 0097e17c */
  iVar2 = FUN_006b734c(param_2 + 0x70,&local_40);
  if (iVar2 != *(int *)(param_2 + 0x78)) {
    local_70 = (undefined1 *)((long)&uStack_68 + 4);
    local_60 = (undefined1 *)((long)&uStack_58 + 4);
    local_50 = 0;
    uStack_48 = 0;
    uStack_88 = 0xb;
    local_90 = "contentType";
    uStack_68 = 0;
    uStack_58 = 0;
                    /* try { // try from 0097e0d0 to 0097e14b has its CatchHandler @ 0097e184 */
    iVar2 = FUN_006b734c(param_2 + 0x70,&local_90);
    puVar1 = &DAT_0145a300;
    if (iVar2 != *(int *)(param_2 + 0x78)) {
      puVar1 = (undefined4 *)(*(long *)(param_2 + 0x70) + (long)iVar2 * 0x28 + 0x10);
    }
    local_78 = puVar1[4];
    local_80 = &DAT_002bc31a;
    if (*(undefined4 **)(puVar1 + 2) != (undefined4 *)0x0) {
      local_80 = *(undefined4 **)(puVar1 + 2);
    }
    uVar3 = FUN_0109fa80(&local_70,&local_80);
    if ((uVar3 & 1) != 0) {
      FUN_00973b8c(param_1,&local_70);
    }
    FUN_006a769c(&local_50);
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(&local_70);
  }
  return;
}

