// rea decompile_all
// name: FUN_0095f808
// address: 0x95f808
// body: available
// range: 0x95f808-0x95f94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0095f808(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  void *__s;
  void *local_50;
  int local_48;
  long local_40;
  int local_38;
  
  local_48 = *(int *)(param_1 + 1);
  iVar1 = (int)param_2[1];
  local_38 = iVar1 - local_48;
  if (local_38 == 0 || iVar1 < local_48) {
    local_40 = *param_2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    local_50 = (void *)*param_1;
    local_38 = iVar1;
    FUN_0095f950(&local_50,&local_40);
    *(int *)(param_1 + 1) = iVar1;
  }
  else {
    iVar2 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    lVar4 = *param_2;
    *param_2 = 0;
    if (iVar2 < iVar1) {
      pvVar3 = operator_new__((long)iVar1 * 0x28);
      local_50 = pvVar3;
      local_48 = iVar1;
      local_40 = lVar4;
      local_38 = iVar1;
      FUN_0095f448(&local_50,&local_40);
      iVar2 = *(int *)((long)param_1 + 0xc);
      *(int *)(param_1 + 1) = iVar1;
      *(int *)((long)param_1 + 0xc) = iVar1;
      __s = (void *)*param_1;
      *param_1 = pvVar3;
      if (iVar2 != 0) {
        memset(__s,0,(long)iVar2 * 0x28);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
    }
    else {
      local_50 = (void *)*param_1;
      local_40 = lVar4 + (long)local_48 * 0x28;
      *(int *)(param_1 + 1) = iVar1;
      local_48 = iVar1;
      FUN_0095f448(&local_50,&local_40);
      local_50 = (void *)*param_1;
      local_48 = *(int *)(param_1 + 1);
      local_40 = lVar4;
      local_38 = local_48;
      FUN_0095f950(&local_50,&local_40);
    }
  }
  return param_1;
}

