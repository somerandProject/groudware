// rea decompile_all
// name: FUN_00b75938
// address: 0xb75938
// body: available
// range: 0xb75938-0xb75d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00b75938(undefined8 *param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  ulong *puVar6;
  undefined8 local_40;
  int iStack_38;
  undefined4 uStack_34;
  undefined8 local_30;
  undefined8 uStack_28;
  ulong local_8;
  
  local_40 = *param_1;
  iStack_38 = *(int *)(param_1 + 1);
  uStack_28 = CONCAT44(uStack_34,iStack_38);
  local_8 = 0;
  local_30 = local_40;
  uVar4 = FUN_01051e1c(&local_8,0xffffffff80000000,0x7fffffff,&local_30,&local_40);
  if ((((uVar4 & 1) != 0) && (iStack_38 == 0)) && ((int)local_8 != 0)) {
    return local_8;
  }
  iVar1 = *(int *)(param_1 + 1);
  puVar6 = (ulong *)*param_1;
  if (iVar1 == 7) {
    if ((int)*puVar6 == 0x6c706572 && *(int *)((long)puVar6 + 3) == 0x6563616c) {
      return 1;
    }
    if ((int)*puVar6 == 0x70657270 && *(int *)((long)puVar6 + 3) == 0x646e6570) {
      return 2;
    }
    if ((int)*puVar6 == 0x6c616964 && *(int *)((long)puVar6 + 3) == 0x74754f6c) {
      return 6;
    }
    return 0;
  }
  if (iVar1 == 6) {
    if ((int)*puVar6 == 0x65707061 && *(short *)((long)puVar6 + 4) == 0x646e) {
      return 3;
    }
LAB_00b75a48:
    bVar2 = iVar1 != 6;
  }
  else {
    bVar2 = false;
    switch(iVar1) {
    case 8:
      if (*puVar6 == 0x65756e69746e6f63) {
        return 4;
      }
      return 0;
    case 10:
      if (*puVar6 == 0x614364726f636572 && (short)puVar6[1] == 0x6c6c) {
        return 7;
      }
      goto LAB_00b75a48;
    case 0xb:
      if (*puVar6 == 0x6f7268546c6c6163 && *(long *)((long)puVar6 + 3) == 0x6867756f7268546c) {
        return 5;
      }
      if (*puVar6 == 0x4364726177726f66 && *(long *)((long)puVar6 + 3) == 0x6c6c614364726177) {
        return 0xb;
      }
      return 0;
    case 0x12:
      if ((*puVar6 == 0x656469727265766f && puVar6[1] == 0x697463416c616944) &&
          (short)puVar6[2] == 0x6e6f) {
        return 8;
      }
      return 0;
    }
  }
  bVar3 = iVar1 == 9;
  if (bVar3) {
    if (*puVar6 == 0x6564616548746573 && (char)puVar6[1] == 'r') {
      return 9;
    }
    if (!bVar2) goto LAB_00b75d00;
LAB_00b75af4:
    if (*puVar6 == 0x61437463656a6572 && (short)puVar6[1] == 0x6c6c) {
      return 10;
    }
  }
  else {
    if (bVar2) goto LAB_00b75af4;
    bVar3 = false;
  }
  if (iVar1 == 0x16) {
    uVar5 = 0xd;
    uVar4 = *puVar6 ^ 0x656469727265766f | puVar6[1] ^ 0x6e6f697461636f4c |
            *(ulong *)((long)puVar6 + 0xe) ^ 0x7963696c6f506e6f;
  }
  else {
    if (iVar1 != 0x11) {
      if (!bVar3) {
        return 0;
      }
      goto LAB_00b75d00;
    }
    uVar4 = *puVar6 ^ 0x6d49726577736e61 | puVar6[1] ^ 0x6c6574616964656d |
            (ulong)(byte)puVar6[2] ^ 0x79;
    uVar5 = 0xc;
  }
  if (uVar4 != 0) {
    uVar5 = 0;
  }
  if (uVar4 == 0) {
    return (ulong)uVar5;
  }
  if (!bVar3) {
    return (ulong)uVar5;
  }
LAB_00b75d00:
  uVar5 = 0xe;
  if (*puVar6 != 0x72656c41776f6873 || (char)puVar6[1] != 't') {
    uVar5 = 0;
  }
  return (ulong)uVar5;
}

