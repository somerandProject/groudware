// rea decompile_all
// name: FUN_0102b3c8
// address: 0x102b3c8
// body: available
// range: 0x102b3c8-0x102b4eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0102b3c8(long param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 *__dest;
  int *piVar4;
  
  if (param_3 <= (int)(uint)*(ushort *)(param_2 + 0x30)) {
    return 0;
  }
  uVar2 = param_3 + 7U & 0xfffffff8;
  if (param_1 == 0) {
    __dest = (undefined8 *)FUN_00fafe64();
LAB_0102b430:
    if (__dest == (undefined8 *)0x0) {
      return 7;
    }
  }
  else {
    if (*(char *)(param_1 + 0x51) != '\0') {
      return 7;
    }
    if (*(char *)(param_1 + 0x152) != '\0') {
      if ((ulong)*(ushort *)(param_1 + 0x150) <
          (-(ulong)(param_3 + 7U >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3)) {
        piVar4 = (int *)(param_1 + 0x160);
      }
      else {
        __dest = *(undefined8 **)(param_1 + 0x168);
        if (__dest != (undefined8 *)0x0) {
          iVar3 = *(int *)(param_1 + 0x154);
          iVar1 = iVar3 + 1;
          *(undefined8 *)(param_1 + 0x168) = *__dest;
          *(int *)(param_1 + 0x154) = iVar1;
          *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
          if (*(int *)(param_1 + 0x158) <= iVar3) {
            *(int *)(param_1 + 0x158) = iVar1;
          }
          goto LAB_0102b430;
        }
        piVar4 = (int *)(param_1 + 0x164);
      }
      *piVar4 = *piVar4 + 1;
    }
    __dest = (undefined8 *)FUN_00fafe64();
    if (__dest == (undefined8 *)0x0) {
      *(undefined1 *)(param_1 + 0x51) = 1;
      return 7;
    }
  }
  memcpy(__dest,*(void **)(param_2 + 0x38),(ulong)*(ushort *)(param_2 + 0x30) << 3);
  if (*(long *)(param_2 + 0x38) != param_2 + 0x48) {
    FUN_00faf0e0(param_1);
  }
  *(undefined8 **)(param_2 + 0x38) = __dest;
  *(short *)(param_2 + 0x30) = (short)uVar2;
  return 0;
}

