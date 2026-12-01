// rea decompile_all
// name: FUN_00ee8314
// address: 0xee8314
// body: available
// range: 0xee8314-0xee84c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00ee8314(long param_1,undefined8 param_2,void *param_3,int *param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  void *__dest;
  int iVar1;
  uint uVar2;
  ulong __n;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [136];
  undefined4 local_68;
  
  iVar1 = *(int *)(param_1 + 0x918);
  local_68 = 0;
  if (param_5 == 2) {
    if (*(int *)(param_1 + (long)*(int *)(param_1 + 0x960) * 4 + 0x980) != 1) goto LAB_00ee8410;
  }
  else if (param_5 != 0) {
LAB_00ee8410:
    *(char *)(param_1 + 0xae5) = (char)*(undefined4 *)(param_1 + 0x105c);
    FUN_00eea1cc(param_1,auStack_f0,param_3,1,param_7);
    goto LAB_00ee8430;
  }
  FUN_00eec800(param_1,param_2,*(undefined4 *)(param_1 + 0x960),param_5,param_6);
  FUN_00eedcc4(param_2,auStack_f0 + (ulong)(iVar1 + 0xfU & 0xfffffff0) * -2,
               (long)*(char *)(param_1 + 0xae5),(long)*(char *)(param_1 + 0xae6),
               *(undefined4 *)(param_1 + 0x918));
  FUN_00eecc4c(param_1,auStack_f0,param_6);
  FUN_00eebc0c(param_1,auStack_f0,param_3,auStack_f0 + (ulong)(iVar1 + 0xfU & 0xfffffff0) * -2,
               param_7);
  FUN_00eea1cc(param_1,auStack_f0,param_3,0,param_7);
  *(undefined4 *)(param_1 + 0x1058) = 0;
  *(undefined4 *)(param_1 + 0x948) = 0;
  *(int *)(param_1 + 0x105c) = (int)*(char *)(param_1 + 0xae5);
LAB_00ee8430:
  __dest = (void *)(param_1 + 0x544);
  uVar2 = *(int *)(param_1 + 0x920) - *(int *)(param_1 + 0x918);
  __n = -(ulong)(uVar2 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar2 << 1;
  memmove(__dest,(void *)((long)__dest + (long)*(int *)(param_1 + 0x918) * 2),__n);
  memcpy((void *)((long)__dest + __n),param_3,(long)*(int *)(param_1 + 0x918) << 1);
  FUN_00ee85a4(param_1,auStack_f0,param_3,iVar1);
  FUN_00eeb0c0(param_1,param_3,iVar1);
  *(undefined4 *)(param_1 + 0x904) =
       *(undefined4 *)(auStack_f0 + (long)*(int *)(param_1 + 0x914) * 4 + -4);
  *param_4 = iVar1;
  return 0;
}

