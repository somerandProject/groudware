// rea decompile_all
// name: FUN_010e783c
// address: 0x10e783c
// body: available
// range: 0x10e783c-0x10e7a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e783c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 *local_60;
  undefined4 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  if (*(int *)(param_2 + 1) == 4) {
    pbVar4 = (byte *)*param_2;
    bVar1 = pbVar4[3];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x70) goto LAB_010e79e8;
    bVar1 = pbVar4[2];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x74) goto LAB_010e79e8;
    bVar1 = pbVar4[1];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x74) goto LAB_010e79e8;
    bVar1 = *pbVar4;
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if ((uVar3 != 0x68) || ((*(int *)(param_4 + 1) == 2 && (*(short *)*param_4 == 0x3038))))
    goto LAB_010e79e8;
  }
  else {
    if (*(int *)(param_2 + 1) != 5) goto LAB_010e79e8;
    pbVar4 = (byte *)*param_2;
    bVar1 = pbVar4[4];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x73) goto LAB_010e79e8;
    bVar1 = pbVar4[3];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x70) goto LAB_010e79e8;
    bVar1 = pbVar4[2];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x74) goto LAB_010e79e8;
    bVar1 = pbVar4[1];
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if (uVar3 != 0x74) goto LAB_010e79e8;
    bVar1 = *pbVar4;
    uVar3 = bVar1 | 0x20;
    if (0x19 < bVar1 - 0x41) {
      uVar3 = (uint)bVar1;
    }
    if ((uVar3 != 0x68) ||
       ((*(int *)(param_4 + 1) == 3 &&
        (*(short *)*param_4 == 0x3434 && (char)((short *)*param_4)[1] == '3')))) goto LAB_010e79e8;
  }
  uVar2 = FUN_0121d138(param_3,0x3a,1);
  uStack_38 = param_4[1];
  local_40 = *param_4;
  FUN_0121d03c(uVar2,&local_40);
LAB_010e79e8:
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*param_3;
  }
  local_50 = &DAT_00288e62;
  local_58 = *(undefined4 *)(param_3 + 1);
  local_48 = 4;
  FUN_009b3934(param_1,&local_50,&local_60);
  return;
}

