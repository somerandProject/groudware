// rea decompile_all
// name: FUN_00d2af68
// address: 0xd2af68
// body: available
// range: 0xd2af68-0xd2b0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00d2af68(ulong *param_1,ulong *param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 uStack_30;
  
  uVar4 = (ulong)param_3;
  uVar5 = (uint)param_2[8] * uVar4;
  uVar6 = *param_1;
  uVar13 = param_2[1];
  uVar12 = *param_2;
  param_2[1] = param_1[1];
  *param_2 = uVar6;
  uVar6 = (param_2[7] >> 0x20) * uVar4 + (uVar5 >> 0x20);
  uVar1 = (param_2[7] & 0xffffffff) * uVar4 + (uVar6 >> 0x20);
  uStack_30 = (undefined4)uVar5;
  uVar5 = (param_2[6] >> 0x20) * uVar4 + (uVar1 >> 0x20);
  uVar7 = (param_2[6] & 0xffffffff) * uVar4 + (uVar5 >> 0x20);
  uVar11 = param_1[7];
  uVar10 = param_1[6];
  local_38 = CONCAT44((int)uVar6,(int)uVar1);
  uVar6 = (param_2[5] >> 0x20) * uVar4 + (uVar7 >> 0x20);
  uVar1 = (param_2[5] & 0xffffffff) * uVar4 + (uVar6 >> 0x20);
  local_40 = CONCAT44((int)uVar5,(int)uVar7);
  uVar5 = (param_2[4] >> 0x20) * uVar4 + (uVar1 >> 0x20);
  uVar7 = (param_2[4] & 0xffffffff) * uVar4 + (uVar5 >> 0x20);
  uStack_48 = CONCAT44((int)uVar6,(int)uVar1);
  uVar6 = (param_2[3] >> 0x20) * uVar4 + (uVar7 >> 0x20);
  uVar1 = (param_2[3] & 0xffffffff) * uVar4 + (uVar6 >> 0x20);
  uVar2 = (param_2[2] >> 0x20) * uVar4 + (uVar1 >> 0x20);
  local_50 = CONCAT44((int)uVar5,(int)uVar7);
  local_70._0_4_ = (int)uVar12;
  uVar5 = (param_2[2] & 0xffffffff) * uVar4 + (uVar2 >> 0x20);
  local_58 = CONCAT44((int)uVar6,(int)uVar1);
  uVar6 = (uVar13 >> 0x20) * uVar4 + (uVar5 >> 0x20);
  uVar8 = param_1[3];
  uVar7 = param_1[2];
  uVar9 = param_1[4];
  uVar1 = (uVar13 & 0xffffffff) * uVar4 + (uVar6 >> 0x20);
  local_60 = CONCAT44((int)uVar2,(int)uVar5);
  lVar3 = (uVar12 >> 0x20) * uVar4 + (uVar1 >> 0x20);
  local_78 = 0x11;
  uVar5 = param_1[8];
  param_2[5] = param_1[5];
  param_2[4] = uVar9;
  param_2[7] = uVar11;
  param_2[6] = uVar10;
  param_2[3] = uVar8;
  param_2[2] = uVar7;
  uStack_68 = CONCAT44((int)uVar6,(int)uVar1);
  *(int *)(param_2 + 8) = (int)uVar5;
  local_70 = CONCAT44((int)lVar3,(int)((ulong)lVar3 >> 0x20) + (int)local_70 * param_3);
  local_80 = param_2;
  FUN_00d29d24(&local_70,&local_80);
  return param_2;
}

