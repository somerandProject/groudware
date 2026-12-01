// rea decompile_all
// name: FUN_00d9a130
// address: 0xd9a130
// body: available
// range: 0xd9a130-0xd9a2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d9a130(double param_1,long param_2,ushort param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  
  uVar1 = (uint)param_3;
  uVar2 = param_3 - *(ushort *)(param_2 + 8);
  if (uVar2 < 3000) {
    iVar3 = *(int *)(param_2 + 4);
    *(undefined4 *)(param_2 + 0x10) = 0x10000;
    if (0 < iVar3) {
      *(int *)(param_2 + 4) = iVar3 + -1;
      iVar3 = iVar3 + -1;
    }
    iVar5 = *(int *)(param_2 + 0xc);
    if (param_3 < *(ushort *)(param_2 + 8)) {
      iVar5 = iVar5 + 1;
      *(int *)(param_2 + 0xc) = iVar5;
    }
    uVar4 = iVar5 << 0x10;
  }
  else {
    if (0xff9c < uVar2) {
      iVar3 = *(int *)(param_2 + 4);
      *(undefined4 *)(param_2 + 0x10) = 0x10000;
      if (0 < iVar3) {
        *(int *)(param_2 + 4) = iVar3 + -1;
        iVar3 = iVar3 + -1;
      }
      goto LAB_00d9a184;
    }
    if (*(uint *)(param_2 + 0x10) != uVar1) {
      if (*(uint *)(param_2 + 0x10) == 0x10000) {
        *(double *)(param_2 + 0x18) = param_1;
        *(uint *)(param_2 + 0x10) = uVar1 + 1 & 0xffff;
        return false;
      }
      *(uint *)(param_2 + 0x20) = uVar1;
      *(uint *)(param_2 + 0x24) = uVar1;
      *(ushort *)(param_2 + 8) = param_3;
      *(undefined8 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 4) = 1;
      *(undefined4 *)(param_2 + 0x28) = 1;
      *(uint *)(param_2 + 0x2c) = uVar1 - 1;
      *(undefined8 *)(param_2 + 0xc) = 0x1000000000000;
      *(undefined8 *)(param_2 + 0x30) = 0;
      *(double *)(param_2 + 0x38) = param_1;
      *(undefined8 *)(param_2 + 0x40) = 0;
      *(undefined8 *)(param_2 + 0x48) = 0;
      return false;
    }
    uVar4 = 0;
    uVar8 = *(undefined8 *)(param_2 + 0x18);
    *(uint *)(param_2 + 0x20) = (uint)(ushort)(param_3 - 1);
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined4 *)(param_2 + 0x28) = 1;
    *(uint *)(param_2 + 0x2c) = (ushort)(param_3 - 1) - 1;
    *(undefined8 *)(param_2 + 0xc) = 0x1000000000000;
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(undefined8 *)(param_2 + 0x38) = uVar8;
    *(undefined8 *)(param_2 + 0x40) = 0;
    *(undefined8 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    if (param_3 == 0) {
      uVar4 = 0x10000;
      *(undefined4 *)(param_2 + 0xc) = 1;
    }
    iVar3 = 0;
  }
  *(ushort *)(param_2 + 8) = param_3;
  *(uint *)(param_2 + 0x24) = uVar1 | uVar4;
LAB_00d9a184:
  dVar6 = param_1 - *(double *)(param_2 + 0x38);
  dVar7 = -dVar6;
  if (0.0 <= dVar6) {
    dVar7 = dVar6;
  }
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  if (dVar7 < 1000.0) {
    *(double *)(param_2 + 0x40) =
         *(double *)(param_2 + 0x40) + (dVar7 - *(double *)(param_2 + 0x40)) * 0.0625;
  }
  *(double *)(param_2 + 0x38) = param_1;
  return iVar3 == 0;
}

