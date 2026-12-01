// rea decompile_all
// name: FUN_00fa05c4
// address: 0xfa05c4
// body: available
// range: 0xfa05c4-0xfa0953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fa05c4(undefined8 *param_1,long *param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  
  puVar6 = (undefined1 *)*param_2;
  pbVar7 = puVar6 + 1;
  *param_2 = (long)pbVar7;
  uVar2 = *puVar6;
  *param_3 = 0;
  uVar4 = 5;
  switch(uVar2) {
  case 0x20:
    goto switchD_00fa0614_caseD_20;
  case 0x21:
    if (*pbVar7 - 0x30 < 10) {
      iVar5 = 0;
      pbVar7 = puVar6 + 2;
      do {
        *param_2 = (long)pbVar7;
        iVar3 = (uint)pbVar7[-1] + iVar5 * 10;
        iVar5 = iVar3 + -0x30;
        if (0xccccccb < iVar5) break;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      if (0xf < iVar3 - 0x31U) {
        FUN_00f8946c(*param_1,"integral size (%d) out of limits [1,%d]",iVar5,0x10);
      }
    }
    else {
      iVar5 = 8;
    }
    *(int *)((long)param_1 + 0xc) = iVar5;
    goto switchD_00fa0614_caseD_20;
  default:
    FUN_00f8946c(*param_1,"invalid format option \'%c\'");
    goto switchD_00fa0614_caseD_20;
  case 0x3c:
  case 0x3d:
    *(undefined4 *)(param_1 + 1) = 1;
    goto switchD_00fa0614_caseD_20;
  case 0x3e:
    *(undefined4 *)(param_1 + 1) = 0;
switchD_00fa0614_caseD_20:
    uVar4 = 8;
    break;
  case 0x42:
    uVar4 = 1;
    *param_3 = 1;
    break;
  case 0x48:
    iVar5 = 2;
    goto LAB_00fa066c;
  case 0x49:
    if (*pbVar7 - 0x30 < 10) {
      iVar5 = 0;
      pbVar7 = puVar6 + 2;
      do {
        *param_2 = (long)pbVar7;
        iVar3 = (uint)pbVar7[-1] + iVar5 * 10;
        iVar5 = iVar3 + -0x30;
        if (0xccccccb < iVar5) break;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      if (0xf < iVar3 - 0x31U) {
        FUN_00f8946c(*param_1,"integral size (%d) out of limits [1,%d]",iVar5,0x10);
      }
    }
    else {
      iVar5 = 4;
    }
    *param_3 = iVar5;
    uVar4 = 1;
    break;
  case 0x4a:
  case 0x4c:
  case 0x54:
    iVar5 = 8;
LAB_00fa066c:
    *param_3 = iVar5;
    uVar4 = 1;
    break;
  case 0x58:
    uVar4 = 7;
    break;
  case 0x62:
    iVar5 = 1;
    goto LAB_00fa0724;
  case 99:
    if (*pbVar7 - 0x30 < 10) {
      iVar5 = 0;
      pbVar7 = puVar6 + 2;
      do {
        *param_2 = (long)pbVar7;
        iVar5 = (uint)pbVar7[-1] + iVar5 * 10 + -0x30;
        if (0xccccccb < iVar5) break;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      *param_3 = iVar5;
      if (iVar5 != -1) {
        return 3;
      }
    }
    else {
      *param_3 = -1;
    }
    FUN_00f8946c(*param_1,"missing size for format option \'c\'");
    uVar4 = 3;
    break;
  case 100:
  case 0x6e:
    iVar5 = 8;
    goto LAB_00fa06c0;
  case 0x66:
    iVar5 = 4;
LAB_00fa06c0:
    *param_3 = iVar5;
    uVar4 = 2;
    break;
  case 0x68:
    iVar5 = 2;
    goto LAB_00fa0724;
  case 0x69:
    if (*pbVar7 - 0x30 < 10) {
      iVar5 = 0;
      pbVar7 = puVar6 + 2;
      do {
        *param_2 = (long)pbVar7;
        iVar3 = (uint)pbVar7[-1] + iVar5 * 10;
        iVar5 = iVar3 + -0x30;
        if (0xccccccb < iVar5) break;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      if (0xf < iVar3 - 0x31U) {
        FUN_00f8946c(*param_1,"integral size (%d) out of limits [1,%d]",iVar5,0x10);
      }
    }
    else {
      iVar5 = 4;
    }
    uVar4 = 0;
    *param_3 = iVar5;
    break;
  case 0x6a:
  case 0x6c:
    iVar5 = 8;
LAB_00fa0724:
    uVar4 = 0;
    *param_3 = iVar5;
    break;
  case 0x73:
    if (*pbVar7 - 0x30 < 10) {
      iVar5 = 0;
      pbVar7 = puVar6 + 2;
      do {
        *param_2 = (long)pbVar7;
        iVar3 = (uint)pbVar7[-1] + iVar5 * 10;
        iVar5 = iVar3 + -0x30;
        if (0xccccccb < iVar5) break;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 - 0x30 < 10);
      if (0xf < iVar3 - 0x31U) {
        FUN_00f8946c(*param_1,"integral size (%d) out of limits [1,%d]",iVar5,0x10);
      }
    }
    else {
      iVar5 = 8;
    }
    *param_3 = iVar5;
    uVar4 = 4;
    break;
  case 0x78:
    *param_3 = 1;
    uVar4 = 6;
    break;
  case 0x7a:
    break;
  }
  return uVar4;
}

