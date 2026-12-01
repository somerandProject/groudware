// rea decompile_all
// name: FUN_010619ec
// address: 0x10619ec
// body: available
// range: 0x10619ec-0x1061bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010619ec(long *param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  long *plVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  
  if ((int)param_2[1] == 4) {
    uVar7 = *(uint *)(param_1 + 1);
    uVar8 = (ulong)uVar7;
    pbVar4 = (byte *)*param_2;
    bVar2 = *pbVar4;
    if ((int)(uVar8 & 3) == 0) {
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      FUN_0121e3d0(*param_1,0,1);
      uVar7 = *(uint *)(param_1 + 1);
      pbVar4 = (byte *)*param_2;
    }
    plVar3 = (long *)*param_1;
    *(uint *)((long)param_1 + (uVar8 & 3) * 4 + 0xc) = (uint)bVar2;
    uVar7 = uVar7 + 1;
    lVar6 = (long)(int)plVar3[1] + -1;
    lVar5 = *plVar3;
    *(uint *)(param_1 + 1) = uVar7;
    uVar1 = uVar7 & 3;
    *(uint *)(lVar5 + lVar6 * 4) =
         *(int *)((long)param_1 + 0x14) << 0x10 | (int)param_1[3] << 0x18 | (int)param_1[2] << 8 |
         *(uint *)((long)param_1 + 0xc);
    bVar2 = pbVar4[1];
    if (uVar1 == 0) {
      *(undefined8 *)((long)param_1 + 0x14) = 0;
      *(undefined8 *)((long)param_1 + 0xc) = 0;
      FUN_0121e3d0(plVar3,0,1);
      uVar7 = *(uint *)(param_1 + 1);
      lVar5 = *(long *)*param_1;
      lVar6 = (long)(int)((long *)*param_1)[1] + -1;
    }
    *(uint *)((long)param_1 + (ulong)uVar1 * 4 + 0xc) = (uint)bVar2;
    uVar7 = uVar7 + 1;
    uVar8 = 2;
    *(uint *)(lVar5 + lVar6 * 4) =
         *(int *)((long)param_1 + 0x14) << 0x10 | (int)param_1[3] << 0x18 | (int)param_1[2] << 8 |
         *(uint *)((long)param_1 + 0xc);
    *(uint *)(param_1 + 1) = uVar7;
  }
  else {
    if ((int)param_2[1] != 2) {
      return;
    }
    uVar7 = *(uint *)(param_1 + 1);
    uVar8 = 0;
  }
  lVar5 = *param_2;
  uVar1 = uVar7 & 3;
  bVar2 = *(byte *)(lVar5 + uVar8);
  if ((uVar7 & 3) == 0) {
    *(undefined8 *)((long)param_1 + 0x14) = 0;
    *(undefined8 *)((long)param_1 + 0xc) = 0;
    FUN_0121e3d0(*param_1,0,1);
    uVar7 = *(uint *)(param_1 + 1);
    lVar5 = *param_2;
  }
  plVar3 = (long *)*param_1;
  uVar7 = uVar7 + 1;
  *(uint *)((long)param_1 + (ulong)uVar1 * 4 + 0xc) = (uint)bVar2;
  uVar1 = uVar7 & 3;
  lVar6 = plVar3[1];
  *(uint *)(param_1 + 1) = uVar7;
  lVar9 = (long)(int)lVar6 + -1;
  lVar6 = *plVar3;
  *(uint *)(lVar6 + lVar9 * 4) =
       *(int *)((long)param_1 + 0x14) << 0x10 | (int)param_1[3] << 0x18 | (int)param_1[2] << 8 |
       *(uint *)((long)param_1 + 0xc);
  bVar2 = *(byte *)(lVar5 + (uVar8 | 1));
  if ((uVar7 & 3) == 0) {
    *(undefined8 *)((long)param_1 + 0x14) = 0;
    *(undefined8 *)((long)param_1 + 0xc) = 0;
    FUN_0121e3d0(plVar3,0,1);
    uVar7 = *(uint *)(param_1 + 1);
    lVar6 = *(long *)*param_1;
    lVar9 = (long)(int)((long *)*param_1)[1] + -1;
  }
  *(uint *)((long)param_1 + (ulong)uVar1 * 4 + 0xc) = (uint)bVar2;
  *(uint *)(param_1 + 1) = uVar7 + 1;
  *(uint *)(lVar6 + lVar9 * 4) =
       *(int *)((long)param_1 + 0x14) << 0x10 | (int)param_1[3] << 0x18 | (int)param_1[2] << 8 |
       *(uint *)((long)param_1 + 0xc);
  return;
}

