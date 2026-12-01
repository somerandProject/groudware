// rea decompile_all
// name: FUN_0096fe4c
// address: 0x96fe4c
// body: available
// range: 0x96fe4c-0x96ffaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096fe4c(undefined8 *param_1,long param_2)

{
  int *piVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined8 uStack_58;
  undefined4 *local_50;
  int local_48;
  
  uStack_58 = 0xb;
  local_60 = "contentType";
  iVar2 = FUN_006b734c(param_2 + 0x18,&local_60);
  piVar1 = &DAT_0145a300;
  if (iVar2 != *(int *)(param_2 + 0x20)) {
    piVar1 = (int *)(*(long *)(param_2 + 0x18) + (long)iVar2 * 0x28 + 0x10);
  }
  puVar4 = *(undefined4 **)(piVar1 + 2);
  iVar2 = piVar1[4];
  if (*piVar1 == DAT_0145a300) {
    __s1 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      __s1 = puVar4;
    }
    __s2 = &DAT_002bc31a;
    if (DAT_0145a308 != (undefined4 *)0x0) {
      __s2 = DAT_0145a308;
    }
    if ((iVar2 == DAT_0145a310) &&
       ((iVar2 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar2), iVar3 == 0)))) {
      *(undefined8 *)((long)param_1 + 0x2f) = 0;
      *(undefined1 *)((long)param_1 + 0x37) = 1;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[1] = 0;
      *param_1 = 0;
      return;
    }
  }
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  local_80 = (undefined1 *)((long)&uStack_78 + 4);
  local_70 = 0;
  uStack_68 = 0;
  uStack_88 = 0;
  local_50 = &DAT_002bc31a;
  if (puVar4 != (undefined4 *)0x0) {
    local_50 = puVar4;
  }
  uStack_78 = 0;
                    /* try { // try from 0096ff30 to 0096ff3b has its CatchHandler @ 0096ffc4 */
  local_48 = iVar2;
  FUN_0109fa80(&local_90,&local_50);
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  *(undefined1 *)((long)param_1 + 0x37) = 1;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0096ff54 to 0096ff63 has its CatchHandler @ 0096ffb0 */
  FUN_00973b8c(param_1,&local_90);
  FUN_006a769c(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  return;
}

