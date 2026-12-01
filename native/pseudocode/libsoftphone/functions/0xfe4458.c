// rea decompile_all
// name: FUN_00fe4458
// address: 0xfe4458
// body: available
// range: 0xfe4458-0xfe45bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fe4458(long param_1,uint param_2,uint param_3,int param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar2 = *(int *)(*(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0) + 0x58) -
          (int)*(long *)(param_1 + 0x38);
  uVar1 = (uint)*(ushort *)(param_1 + 0x44);
  if (uVar2 <= *(ushort *)(param_1 + 0x44)) {
    uVar1 = uVar2;
  }
  if (uVar1 < param_3 + param_2) {
    *(undefined2 *)(param_5 + 8) = 1;
    if (*(int *)(param_5 + 0x20) < (int)(param_3 + 2)) {
      iVar3 = FUN_00fdb8f8(param_5,param_3 + 2,0);
      if (iVar3 != 0) {
        return iVar3;
      }
      uVar4 = *(undefined8 *)(param_5 + 0x10);
      if (param_4 != 0) goto LAB_00fe4518;
LAB_00fe4558:
      if (*(byte *)(param_1 + 0x6d) == 0) {
        iVar3 = 4;
      }
      else if ((*(byte *)(param_1 + 0x6d) < 3) || (iVar3 = FUN_00fe9cd8(param_1), iVar3 == 0))
      goto LAB_00fe4518;
    }
    else {
      uVar4 = *(undefined8 *)(param_5 + 0x18);
      *(undefined2 *)(param_5 + 8) = 1;
      *(undefined8 *)(param_5 + 0x10) = uVar4;
      if (param_4 == 0) goto LAB_00fe4558;
LAB_00fe4518:
      iVar3 = FUN_00fd64a0(param_1,param_2,param_3,uVar4,0);
      if (iVar3 == 0) {
        *(undefined1 *)(*(long *)(param_5 + 0x10) + (ulong)param_3) = 0;
        *(undefined1 *)(*(long *)(param_5 + 0x10) + (ulong)(param_3 + 1)) = 0;
        *(undefined2 *)(param_5 + 8) = 0x210;
        goto LAB_00fe4500;
      }
    }
    if (((*(ushort *)(param_5 + 8) & 0x2460) != 0) || (*(int *)(param_5 + 0x20) != 0)) {
      FUN_00fdb6ec(param_5);
    }
  }
  else {
    iVar3 = 0;
    *(ulong *)(param_5 + 0x10) = *(long *)(param_1 + 0x38) + (ulong)param_2;
    *(undefined2 *)(param_5 + 8) = 0x1010;
LAB_00fe4500:
    *(uint *)(param_5 + 0xc) = param_3;
  }
  return iVar3;
}

