// rea decompile_all
// name: FUN_00b731a8
// address: 0xb731a8
// body: available
// range: 0xb731a8-0xb734f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b731a8(undefined4 *param_1,undefined8 *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  
  iVar1 = *(int *)(param_2 + 1);
  uVar5 = 0;
  if (5 < iVar1 - 5U) {
    return 0;
  }
  pbVar8 = (byte *)*param_2;
  switch(iVar1) {
  case 5:
switchD_00b731d4_caseD_5:
    bVar2 = pbVar8[4];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x79) {
      return 0;
    }
    bVar2 = pbVar8[3];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x6c) {
      return 0;
    }
    bVar2 = pbVar8[2];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x72) {
      return 0;
    }
    bVar2 = pbVar8[1];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x61) {
      return 0;
    }
    bVar2 = *pbVar8;
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x65) {
      return 0;
    }
    uVar7 = 3;
    break;
  case 6:
    bVar2 = pbVar8[5];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x67) {
      return 0;
    }
    bVar2 = pbVar8[4];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x6e) {
      return 0;
    }
    bVar2 = pbVar8[3];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x69) {
      return 0;
    }
    bVar2 = pbVar8[2];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x79) {
      return 0;
    }
    bVar2 = pbVar8[1];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x72) {
      return 0;
    }
    bVar2 = *pbVar8;
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x74) {
      return 0;
    }
    uVar7 = 1;
    break;
  default:
    goto switchD_00b731d4_caseD_7;
  case 9:
switchD_00b731d4_caseD_9:
    bVar2 = pbVar8[8];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 100) {
      return 0;
    }
    bVar2 = pbVar8[7];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x65) {
      return 0;
    }
    bVar2 = pbVar8[6];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x6d) {
      return 0;
    }
    bVar2 = pbVar8[5];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x72) {
      return 0;
    }
    bVar2 = pbVar8[4];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x69) {
      return 0;
    }
    bVar2 = pbVar8[3];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x66) {
      return 0;
    }
    bVar2 = pbVar8[2];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x6e) {
      return 0;
    }
    bVar2 = pbVar8[1];
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 0x6f) {
      return 0;
    }
    bVar2 = *pbVar8;
    uVar4 = bVar2 | 0x20;
    if (0x19 < bVar2 - 0x41) {
      uVar4 = (uint)bVar2;
    }
    if (uVar4 != 99) {
      return 0;
    }
    uVar7 = 4;
    break;
  case 10:
    lVar6 = 9;
    do {
      if (lVar6 == -1) {
        uVar7 = 2;
        goto LAB_00b734dc;
      }
      bVar2 = pbVar8[lVar6];
      bVar3 = "proceeding"[lVar6];
      lVar6 = lVar6 + -1;
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      uVar9 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar9 = (uint)bVar3;
      }
    } while (uVar4 == uVar9);
    if (iVar1 == 5) goto switchD_00b731d4_caseD_5;
    if (iVar1 == 9) goto switchD_00b731d4_caseD_9;
    if (iVar1 != 10) {
      return 0;
    }
    lVar6 = 9;
    while (lVar6 != -1) {
      bVar2 = pbVar8[lVar6];
      bVar3 = "terminated"[lVar6];
      lVar6 = lVar6 + -1;
      uVar4 = bVar2 | 0x20;
      if (0x19 < bVar2 - 0x41) {
        uVar4 = (uint)bVar2;
      }
      uVar9 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar9 = (uint)bVar3;
      }
      if (uVar4 != uVar9) {
        return 0;
      }
    }
    uVar7 = 5;
  }
LAB_00b734dc:
  uVar5 = 1;
  *param_1 = uVar7;
switchD_00b731d4_caseD_7:
  return uVar5;
}

