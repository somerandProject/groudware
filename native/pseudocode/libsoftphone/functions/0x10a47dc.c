// rea decompile_all
// name: FUN_010a47dc
// address: 0x10a47dc
// body: available
// range: 0x10a47dc-0x10a4a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010a47dc(uint *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined4 local_68;
  
  uVar1 = (uint)param_2 & 0xffff;
  uVar5 = param_2 >> 0x10 & 0xffff;
  uVar6 = param_3 >> 0x10 & 0xffff;
  local_90 = auStack_80;
  uVar8 = param_2 >> 0x20 & 0xffff;
  uVar2 = (uint)param_3 & 0xffff;
  uVar7 = param_3 >> 0x20 & 0xffff;
  local_88 = 0x10;
  FUN_0104a664(&local_90,0,uVar1,2);
  FUN_0104a664(&local_90,2,uVar5,2);
  FUN_0104a664(&local_90,4,uVar8,2);
  FUN_0104a664(&local_90,6,param_2 >> 0x30,2);
  FUN_0104a664(&local_90,8,uVar2,2);
  FUN_0104a664(&local_90,10,uVar6,2);
  FUN_0104a664(&local_90,0xc,uVar7,2);
  FUN_0104a664(&local_90,0xe,param_3 >> 0x30,2);
  local_a0 = local_90 + 8;
  local_70 = local_90 + 9;
  local_98 = 7;
  local_68 = 7;
  FUN_0070e68c(&local_a0,&local_70);
  if ((local_90[4] == -0x40) && (local_90[5] == '\0')) {
    if ((local_90[6] == '\0') && ((local_90[7] & 0xfe) == 0xaa)) {
      uVar4 = 0x20;
      goto LAB_010a4a54;
    }
LAB_010a4950:
    if (local_90[6] == -0x40) goto LAB_010a495c;
LAB_010a49b0:
    if (local_90[7] == -0x40) goto LAB_010a49bc;
LAB_010a49d0:
    cVar3 = local_90[8];
joined_r0x010a49c8:
    if ((((cVar3 == -0x40) && (local_90[9] == '\0')) && (local_90[10] == '\0')) &&
       ((local_90[0xb] & 0xfe) == 0xaa)) {
      uVar4 = 0x40;
      goto LAB_010a4a54;
    }
  }
  else {
    if (local_90[5] != -0x40) goto LAB_010a4950;
    if (local_90[6] == '\0') {
      if ((local_90[7] == '\0') && ((local_90[8] & 0xfe) == 0xaa)) {
        uVar4 = 0x28;
        goto LAB_010a4a54;
      }
      goto LAB_010a49b0;
    }
    if (local_90[6] != -0x40) goto LAB_010a49b0;
LAB_010a495c:
    if (local_90[7] == '\0') {
      if ((local_90[8] == '\0') && ((local_90[9] & 0xfe) == 0xaa)) {
        uVar4 = 0x30;
        goto LAB_010a4a54;
      }
      goto LAB_010a49d0;
    }
    if (local_90[7] != -0x40) goto LAB_010a49d0;
LAB_010a49bc:
    cVar3 = local_90[8];
    if (cVar3 != '\0') goto joined_r0x010a49c8;
    if ((local_90[9] == '\0') && ((local_90[10] & 0xfe) == 0xaa)) {
      uVar4 = 0x38;
      goto LAB_010a4a54;
    }
  }
  if (((local_90[0xb] != -0x40) || (local_90[0xc] != '\0')) ||
     ((local_90[0xd] != '\0' || ((local_90[0xe] & 0xfe) != 0xaa)))) {
    return 0;
  }
  uVar4 = 0x60;
LAB_010a4a54:
  *param_1 = uVar1;
  param_1[1] = (uint)uVar5;
  param_1[2] = (uint)uVar8;
  param_1[3] = (uint)(ushort)(param_2 >> 0x30);
  param_1[4] = uVar2;
  param_1[5] = (uint)uVar6;
  param_1[6] = (uint)uVar7;
  param_1[7] = (uint)(ushort)(param_3 >> 0x30);
  param_1[8] = uVar4;
  FUN_010a4aa0(param_1,uVar4,0);
  return 1;
}

