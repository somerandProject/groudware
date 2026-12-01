// rea decompile_all
// name: FUN_00fd4cfc
// address: 0xfd4cfc
// body: available
// range: 0xfd4cfc-0xfd4ddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd4cfc(long param_1,int param_2,undefined8 param_3,undefined8 *param_4)

{
  size_t __n;
  void *__s;
  undefined8 uVar1;
  int iVar2;
  ushort uVar3;
  void *__s_00;
  
  __s_00 = *(void **)(param_1 + 0xa8);
  if (__s_00 == (void *)0x0) {
    __n = (ulong)*(ushort *)(param_1 + 0xb0) + 0x48;
    __s_00 = (void *)FUN_00fafe64(__n);
    if (__s_00 == (void *)0x0) {
      *param_4 = 0;
      (**(code **)(**(long **)(param_1 + 0x48) + 0x90))
                (*(long **)(param_1 + 0x48),(long)*(int *)(param_1 + 0xbc) * (ulong)(param_2 - 1),
                 param_3);
      return 7;
    }
    memset(__s_00,0,__n);
    *param_4 = __s_00;
    *(long *)((long)__s_00 + 0x20) = param_1;
    *(long *)((long)__s_00 + 0x10) = (long)__s_00 + 0x48;
    *(undefined4 *)((long)__s_00 + 0x2c) = 0x10040;
  }
  else {
    *param_4 = __s_00;
    uVar3 = *(ushort *)(param_1 + 0xb0);
    __s = *(void **)((long)__s_00 + 0x10);
    uVar1 = *(undefined8 *)((long)__s_00 + 0x18);
    *(undefined8 *)((long)__s_00 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0xa8) = uVar1;
    memset(__s,0,(ulong)uVar3);
  }
  iVar2 = *(int *)(param_1 + 0x98);
  *(int *)((long)__s_00 + 0x28) = param_2;
  *(undefined8 *)((long)__s_00 + 8) = param_3;
  *(int *)(param_1 + 0x98) = iVar2 + 1;
  return 0;
}

