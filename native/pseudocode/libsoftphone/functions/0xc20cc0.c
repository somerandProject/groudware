// rea decompile_all
// name: FUN_00c20cc0
// address: 0xc20cc0
// body: available
// range: 0xc20cc0-0xc20e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c20cc0(long param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined1 auStack_88 [24];
  undefined4 *local_70;
  int local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_38;
  
  local_38 = *(undefined4 *)(param_2 + 1);
  local_40 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_40 = (undefined4 *)*param_2;
  }
  lVar2 = (**(code **)(**(long **)(param_1 + 0x30) + 0xb8))(*(long **)(param_1 + 0x30),&local_40);
  if (lVar2 == 0) {
    return;
  }
  local_48 = 0;
  local_50 = local_44;
  local_44[0] = 0;
                    /* try { // try from 00c20d28 to 00c20d2f has its CatchHandler @ 00c20ee0 */
  uVar3 = FUN_00c24cc4(param_1);
  if ((uVar3 & 1) != 0) {
    local_58 = *(undefined4 *)(param_2 + 1);
    local_60 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_60 = (undefined4 *)*param_2;
    }
                    /* try { // try from 00c20d58 to 00c20d63 has its CatchHandler @ 00c20e8c */
    (**(code **)(**(long **)(param_1 + 0x30) + 0x78))
              (auStack_88,*(long **)(param_1 + 0x30),&local_60);
    puVar4 = (undefined8 *)FUN_0121cd54(&local_50,auStack_88,0,0x7fffffff);
                    /* try { // try from 00c20d80 to 00c20d8b has its CatchHandler @ 00c20e7c */
    FUN_00c2188c(&local_70,param_1 + 0x38,param_2);
    iVar1 = *(int *)(puVar4 + 1);
    __s1 = &DAT_002bc31a;
    if ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
      __s1 = (undefined4 *)*puVar4;
    }
    __s2 = &DAT_002bc31a;
    if (local_70 != (undefined4 *)0x0) {
      __s2 = local_70;
    }
    if (iVar1 == local_68) {
      if (iVar1 == 0) {
        FUN_0121c4d4(&local_70);
        FUN_0121c4d4(auStack_88);
        goto LAB_00c20e4c;
      }
      iVar1 = memcmp(__s1,__s2,(long)iVar1);
      FUN_0121c4d4(&local_70);
      FUN_0121c4d4(auStack_88);
      if (iVar1 == 0) goto LAB_00c20e4c;
    }
    else {
      FUN_0121c4d4(&local_70);
      FUN_0121c4d4(auStack_88);
    }
  }
  iVar1 = *(int *)(param_1 + 0x70);
  if (iVar1 == *(int *)(param_1 + 0x74)) {
                    /* try { // try from 00c20dfc to 00c20e4b has its CatchHandler @ 00c20e90 */
    FUN_008b2610((long *)(param_1 + 0x68),(long)iVar1,0,param_2,1);
  }
  else {
    FUN_0121c350(*(long *)(param_1 + 0x68) + (long)iVar1 * 0x10,param_2,0,0x7fffffff);
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  }
  FUN_00c23600(param_1);
  FUN_00c21990(param_1 + 0x38,param_2,&local_50);
LAB_00c20e4c:
  FUN_0121c4d4(&local_50);
  return;
}

