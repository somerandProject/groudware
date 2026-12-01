// rea decompile_all
// name: FUN_0118e624
// address: 0x118e624
// body: available
// range: 0x118e624-0x118e77f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0118e624(long param_1,undefined8 *param_2)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_140;
  int iStack_138;
  undefined4 uStack_134;
  undefined1 local_130 [8];
  undefined8 local_128;
  undefined8 uStack_120;
  undefined2 local_118;
  undefined1 local_116;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined2 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined2 local_68;
  undefined2 local_66;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  local_140 = *param_2;
  local_130[0] = 0xff;
  local_116 = 0xff;
  local_68 = *(undefined2 *)(param_1 + 200);
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  iStack_138 = *(int *)(param_2 + 1);
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_44 = uStack_134;
  local_128 = 0;
  uStack_120 = 0;
  local_118 = 0;
  local_90 = 0;
  local_66 = 0;
  local_60 = 0;
  uStack_58 = 0;
                    /* try { // try from 0118e6a8 to 0118e74f has its CatchHandler @ 0118e780 */
  local_50 = local_140;
  iStack_48 = iStack_138;
  uVar2 = FUN_0119cb38(local_130,&local_50,&local_140);
  if ((uVar2 & 1) != 0) {
    local_50 = *param_2;
    _iStack_48 = CONCAT44(uStack_44,*(int *)(param_2 + 1) - iStack_138);
    FUN_0070e558(&local_78,&local_50);
    iStack_48 = iStack_138;
    local_50 = local_140;
    bVar1 = FUN_0119c580(&local_68,&local_50,&local_140);
    if ((bVar1 & iStack_138 == 0) == 1) {
      FUN_0119cdf8(param_1,local_130);
      uVar3 = *(undefined8 *)(param_1 + 0xb8);
      uVar4 = *(undefined8 *)(param_1 + 0xc0);
      *(undefined8 *)(param_1 + 0xb8) = local_78;
      *(undefined8 *)(param_1 + 0xc0) = uStack_70;
      local_78 = uVar3;
      uStack_70 = uVar4;
      FUN_0119c6f0((undefined2 *)(param_1 + 200),&local_68);
      uVar3 = 1;
      goto LAB_0118e75c;
    }
  }
  uVar3 = 0;
LAB_0118e75c:
  FUN_01188e24(local_130);
  return uVar3;
}

