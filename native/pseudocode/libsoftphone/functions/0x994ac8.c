// rea decompile_all
// name: FUN_00994ac8
// address: 0x994ac8
// body: available
// range: 0x994ac8-0x994bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00994ac8(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  void *__s;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  long local_38;
  
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
                    /* try { // try from 00994ae8 to 00994af3 has its CatchHandler @ 00994c04 */
  FUN_00994c18(&local_40,1);
  if (local_40 != param_2) {
    __s = (void *)*local_40;
    *local_40 = *param_2;
    *param_2 = __s;
    uVar2 = *(undefined4 *)(local_40 + 1);
    *(undefined4 *)(local_40 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar2;
    iVar4 = *(int *)((long)local_40 + 0xc);
    *(undefined4 *)((long)local_40 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *param_2 = 0;
    param_2[1] = 0;
    if (iVar4 != 0) {
      memset(__s,0,(long)iVar4);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  local_48 = local_38;
  local_50 = local_40;
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
  if ((int)local_48 != 0) {
    iVar4 = *(int *)(param_1 + 0x28);
    if (iVar4 == *(int *)(param_1 + 0x2c)) {
                    /* try { // try from 00994b7c to 00994b87 has its CatchHandler @ 00994bf4 */
      FUN_0099546c(param_1 + 0x20,(long)iVar4,0,&local_50);
    }
    else {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x20) + (long)iVar4 * 0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = local_50;
      local_50 = (undefined8 *)0x0;
      *(int *)(puVar1 + 1) = (int)local_48;
      local_48._4_4_ = (undefined4)((ulong)local_48 >> 0x20);
      uVar3 = *(uint *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar1 + 0xc) = local_48._4_4_;
      local_48 = (ulong)uVar3 << 0x20;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
  }
  FUN_008ee6b4(&local_50);
  FUN_008ee6b4(&local_40);
  return param_1;
}

