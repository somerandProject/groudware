// rea decompile_all
// name: FUN_00f22268
// address: 0xf22268
// body: available
// range: 0xf22268-0xf223d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f22268(long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  ulong __n;
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  ulong local_68;
  ulong local_60;
  void *local_58;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  lVar3 = param_3 - param_2;
  __n = *(long *)(param_5 + 0x18) - (param_4 - param_2);
  if (__n == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
    __n = 0;
  }
  if ((lVar3 < 1) || (lVar1 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar3), lVar1 == lVar3)
     ) {
    if (0 < (long)__n) {
      local_60 = 0;
      local_58 = (void *)0x0;
      local_68 = 0;
      if (__n < 0x17) {
        pvVar4 = (void *)((ulong)&local_68 | 1);
        local_68 = (ulong)(byte)((int)__n << 1);
      }
      else {
        uVar2 = __n + 0x10 & 0xfffffffffffffff0;
        pvVar4 = operator_new(uVar2);
        local_68 = uVar2 | 1;
        local_60 = __n;
        local_58 = pvVar4;
      }
      memset(pvVar4,param_6,__n);
      *(undefined1 *)((long)pvVar4 + __n) = 0;
      pvVar4 = (void *)((ulong)&local_68 | 1);
      if ((local_68 & 1) != 0) {
        pvVar4 = local_58;
      }
                    /* try { // try from 00f22354 to 00f2235f has its CatchHandler @ 00f223d4 */
      uVar2 = (**(code **)(*param_1 + 0x60))(param_1,pvVar4,__n);
      if ((local_68 & 1) != 0) {
        operator_delete(local_58);
      }
      if (uVar2 != __n) {
        return (long *)0x0;
      }
    }
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar3 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar3 == param_4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      return param_1;
    }
  }
  return (long *)0x0;
}

