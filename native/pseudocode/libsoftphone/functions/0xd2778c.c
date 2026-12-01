// rea decompile_all
// name: FUN_00d2778c
// address: 0xd2778c
// body: available
// range: 0xd2778c-0xd278db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d2778c(undefined8 param_1,undefined1 *param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint3 local_a0;
  undefined5 uStack_9d;
  undefined4 uStack_98;
  
  local_a0 = (uint3)param_3;
  uStack_9d = (undefined5)((ulong)param_3 >> 0x18);
  uStack_98 = 0xd;
  iVar1 = FUN_0109c3a4(&local_a0);
  if ((0xb < iVar1) && (*(int *)(param_3 + 0x30) == 0)) {
    local_a0 = (uint3)(param_3 + 0x68);
    uStack_9d = (undefined5)((ulong)(param_3 + 0x68) >> 0x18);
    uStack_98 = 0xd;
    iVar1 = FUN_0109c3a4(&local_a0);
    if ((0xb < iVar1) && (*(int *)(param_3 + 0x98) == 0)) {
      *param_2 = 1;
      *(undefined8 *)(param_2 + 0x39) = 0;
      *(undefined8 *)(param_2 + 0x31) = 0;
      *(undefined8 *)(param_2 + 0x49) = 0;
      *(undefined8 *)(param_2 + 0x41) = 0;
      *(undefined8 *)(param_2 + 0x59) = 0;
      *(undefined8 *)(param_2 + 0x51) = 0;
      *(undefined8 *)(param_2 + 100) = 0;
      *(undefined8 *)(param_2 + 0x5c) = 0;
      *(undefined8 *)(param_2 + 9) = 0;
      *(ulong *)(param_2 + 1) = (ulong)local_a0;
      *(undefined8 *)(param_2 + 0x19) = 0;
      *(undefined8 *)(param_2 + 0x11) = 0;
      *(undefined8 *)(param_2 + 0x29) = 0;
      *(undefined8 *)(param_2 + 0x21) = 0;
      return;
    }
  }
  *param_2 = 0;
  uVar3 = *(undefined8 *)(param_3 + 0x90);
  uVar2 = *(undefined8 *)(param_3 + 0x88);
  uVar5 = *(undefined8 *)(param_3 + 0x80);
  uVar4 = *(undefined8 *)(param_3 + 0x78);
  uVar7 = *(undefined8 *)(param_3 + 0x70);
  uVar6 = *(undefined8 *)(param_3 + 0x68);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_3 + 0x98);
  *(undefined8 *)(param_2 + 0x2c) = uVar3;
  *(undefined8 *)(param_2 + 0x24) = uVar2;
  *(undefined8 *)(param_2 + 0x1c) = uVar5;
  *(undefined8 *)(param_2 + 0x14) = uVar4;
  *(undefined8 *)(param_2 + 0xc) = uVar7;
  *(undefined8 *)(param_2 + 4) = uVar6;
  FUN_00d27c1c(param_2 + 4,param_1);
  *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_2 + 0x38) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_2 + 0x60) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_2 + 0x34);
  FUN_00d27ab0(param_1,param_2 + 0x38,param_3 + 0x34);
  FUN_00d27ab0(param_1,param_2 + 4,param_3);
  return;
}

