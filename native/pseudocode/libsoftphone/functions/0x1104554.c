// rea decompile_all
// name: FUN_01104554
// address: 0x1104554
// body: available
// range: 0x1104554-0x11047c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01104554(undefined8 param_1,long param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  char **ppcVar5;
  uint uVar6;
  undefined4 uVar7;
  char *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  int local_68;
  undefined4 *local_60;
  int local_58;
  char *local_50 [2];
  char *local_40 [2];
  
  pbVar1 = (byte *)&DAT_002bc31a;
  if (*(byte **)(param_2 + 0x20) != (byte *)0x0) {
    pbVar1 = *(byte **)(param_2 + 0x20);
  }
  if (*(int *)(param_2 + 0x28) == 4) {
    bVar3 = pbVar1[3];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x70) {
      return 0;
    }
    bVar3 = pbVar1[2];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x74) {
      return 0;
    }
    bVar3 = pbVar1[1];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x74) {
      return 0;
    }
    bVar3 = *pbVar1;
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x68) {
      return 0;
    }
    uVar7 = 7;
    ppcVar5 = local_50;
    local_50[0] = "http://";
  }
  else {
    if (*(int *)(param_2 + 0x28) != 5) {
      return 0;
    }
    bVar3 = pbVar1[4];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x73) {
      return 0;
    }
    bVar3 = pbVar1[3];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x70) {
      return 0;
    }
    bVar3 = pbVar1[2];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x74) {
      return 0;
    }
    bVar3 = pbVar1[1];
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x74) {
      return 0;
    }
    bVar3 = *pbVar1;
    uVar6 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar6 = (uint)bVar3;
    }
    if (uVar6 != 0x68) {
      return 0;
    }
    uVar7 = 8;
    ppcVar5 = local_40;
    local_40[0] = "https://";
  }
  *(undefined4 *)(ppcVar5 + 1) = uVar7;
  FUN_0121d03c(param_1);
  local_58 = *(int *)(param_2 + 0x38);
  if (local_58 != 0) {
    local_60 = &DAT_002bc31a;
    if (*(undefined4 **)(param_2 + 0x30) != (undefined4 *)0x0) {
      local_60 = *(undefined4 **)(param_2 + 0x30);
    }
    uVar4 = FUN_0121d03c(param_1,&local_60);
    FUN_0121d138(uVar4,0x2f,1);
    iVar2 = *(int *)(param_2 + 0x48);
    if (iVar2 != 0) {
      local_70 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x40) != (undefined4 *)0x0) {
        local_70 = *(undefined4 **)(param_2 + 0x40);
      }
      if (*(char *)((long)local_70 + (long)iVar2 + -1) != '/') {
        return 0;
      }
      local_68 = iVar2;
      FUN_0121d03c(param_1,&local_70);
    }
    if (*(int *)(param_2 + 0x58) != 0) {
      local_78 = 4;
      local_80 = &DAT_0029dc57;
      uVar4 = FUN_0121d03c(param_1,&local_80);
      local_88 = *(undefined4 *)(param_2 + 0x58);
      local_90 = &DAT_002bc31a;
      if (*(undefined4 **)(param_2 + 0x50) != (undefined4 *)0x0) {
        local_90 = *(undefined4 **)(param_2 + 0x50);
      }
      FUN_0121d03c(uVar4,&local_90);
      local_98 = 7;
      local_a0 = "/store/";
      FUN_0121d03c(param_1,&local_a0);
      return 1;
    }
  }
  return 0;
}

