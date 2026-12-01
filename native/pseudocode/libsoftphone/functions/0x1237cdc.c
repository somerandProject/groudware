// rea decompile_all
// name: FUN_01237cdc
// address: 0x1237cdc
// body: available
// range: 0x1237cdc-0x1237eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01237cdc(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined8 *local_60;
  undefined4 local_58;
  
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 10;
  *(ushort *)((long)param_1 + 2) =
       *(ushort *)(param_2 + 0x24) >> 8 | *(ushort *)(param_2 + 0x24) << 8;
  uVar3 = *(ulong *)(param_2 + 0x14);
  uVar1 = *(ulong *)(param_2 + 0x1c);
  uVar2 = (uint)uVar3 & 0xffff;
  uVar6 = uVar3 >> 0x10 & 0xffff;
  uVar5 = uVar3 >> 0x20 & 0xffff;
  uVar4 = uVar3 >> 0x30;
  if (((((((uVar3 & 0xffff) == 0) && ((int)uVar6 == 0)) && ((int)uVar5 == 0)) &&
       (((short)(uVar3 >> 0x30) == 0 && ((uVar1 & 0xffff) == 0)))) &&
      (((uint)uVar1 >> 0x10 == 0 &&
       (((uVar1 & 0xffff00000000) == 0 && ((short)(uVar1 >> 0x30) == 0)))))) &&
     (*(int *)(param_2 + 0x10) != 0)) {
    auVar7 = FUN_010a46a4();
    uVar1 = auVar7._8_8_;
    uVar3 = auVar7._0_8_;
    uVar2 = auVar7._0_4_ & 0xffff;
    uVar4 = uVar3 >> 0x30;
    uVar6 = uVar3 >> 0x10 & 0xffff;
    uVar5 = uVar3 >> 0x20 & 0xffff;
  }
  local_60 = param_1 + 1;
  local_58 = 0x10;
  FUN_0104a664(&local_60,0,uVar2,2);
  FUN_0104a664(&local_60,2,uVar6,2);
  FUN_0104a664(&local_60,4,uVar5,2);
  FUN_0104a664(&local_60,6,uVar4,2);
  FUN_0104a664(&local_60,8,(uint)uVar1 & 0xffff,2);
  FUN_0104a664(&local_60,10,uVar1 >> 0x10 & 0xffff,2);
  FUN_0104a664(&local_60,0xc,uVar1 >> 0x20 & 0xffff,2);
  FUN_0104a664(&local_60,0xe,uVar1 >> 0x30,2);
  return param_1;
}

