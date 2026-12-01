// rea decompile_all
// name: FUN_00da8748
// address: 0xda8748
// body: available
// range: 0xda8748-0xda8817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00da8748(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *__s;
  long lVar5;
  int iVar6;
  long local_60;
  int local_58;
  undefined8 local_48;
  
  local_60 = *param_1;
  iVar2 = (int)param_1[1];
  local_58 = iVar2;
  local_48 = param_2;
  iVar4 = FUN_00da8818(&local_60,&local_48);
  if (iVar2 - iVar4 != 0) {
    iVar6 = iVar4 - iVar2;
    do {
      lVar5 = (long)(int)param_1[1] + -1;
      puVar1 = (undefined8 *)(*param_1 + lVar5 * 0x10);
      *(int *)(param_1 + 1) = (int)lVar5;
      __s = (void *)*puVar1;
      *(undefined4 *)(puVar1 + 1) = 0;
      if (*(int *)((long)puVar1 + 0xc) != 0) {
        memset(__s,0,(long)*(int *)((long)puVar1 + 0xc) << 2);
        __s = (void *)*puVar1;
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      bVar3 = iVar6 != -1;
      iVar6 = iVar6 + 1;
      *puVar1 = 0xffffffffffffffff;
      puVar1[1] = 0x3fffffff7fffffff;
    } while (bVar3);
  }
  return iVar2 - iVar4;
}

