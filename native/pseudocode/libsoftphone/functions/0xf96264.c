// rea decompile_all
// name: FUN_00f96264
// address: 0xf96264
// body: available
// range: 0xf96264-0xf965f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf965e4 to 0xf94b8c FUN_00f94b8c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf965f4 to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00f96264(long param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 auStack_68 [24];
  
  uVar1 = *(short *)(*(long *)(param_1 + 0x38) + 0xc6) + 1;
  *(ushort *)(*(long *)(param_1 + 0x38) + 0xc6) = uVar1;
  if (200 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_00f94b8c(*(undefined8 *)(param_1 + 0x30),200,"C levels");
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 < 0x7e) {
    if (iVar2 == 0x23) {
      uVar7 = 3;
    }
    else {
      if (iVar2 != 0x2d) {
        if (iVar2 != 0x7b) goto switchD_00f962d8_caseD_108;
        FUN_00f965f8(param_1,param_2);
        goto LAB_00f96438;
      }
      uVar7 = 0;
    }
switchD_00f962d8_caseD_10f:
    uVar3 = *(undefined4 *)(param_1 + 4);
    FUN_00f9a79c(param_1);
    FUN_00f96264(param_1,param_2,0xc);
    FUN_00f99518(*(undefined8 *)(param_1 + 0x30),uVar7,param_2,uVar3);
    goto LAB_00f96438;
  }
  uVar7 = 2;
  switch(iVar2) {
  case 0x107:
    uVar3 = 3;
    break;
  case 0x108:
  case 0x10a:
  case 0x10b:
  case 0x10c:
  case 0x10d:
  case 0x110:
  case 0x111:
  case 0x112:
  case 0x113:
  case 0x115:
  case 0x116:
  case 0x117:
  case 0x118:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x120:
  case 0x121:
  case 0x124:
    goto switchD_00f962d8_caseD_108;
  case 0x109:
    FUN_00f9a79c(param_1);
    FUN_00f96850(param_1,param_2,0,*(undefined4 *)(param_1 + 4));
    goto LAB_00f96438;
  case 0x10e:
    uVar3 = 1;
    break;
  case 0x10f:
    goto switchD_00f962d8_caseD_10f;
  case 0x114:
    uVar3 = 2;
    break;
  case 0x119:
    if (*(char *)(**(long **)(param_1 + 0x30) + 0xb) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00f9a530(param_1,"cannot use \'...\' outside a vararg function");
    }
    uVar3 = FUN_00f97d70(*(long **)(param_1 + 0x30),0x2d,0,1,0);
    uVar5 = 0xe;
    goto LAB_00f96424;
  case 0x122:
    uVar3 = 5;
    goto LAB_00f963f8;
  case 0x123:
    uVar3 = 6;
LAB_00f963f8:
    *(undefined8 *)(param_2 + 4) = 0xffffffffffffffff;
    *param_2 = uVar3;
    param_2[2] = 0;
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x18);
    goto LAB_00f96430;
  case 0x125:
    uVar3 = FUN_00f983e8(*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x18));
    uVar5 = 4;
LAB_00f96424:
    *(undefined8 *)(param_2 + 4) = 0xffffffffffffffff;
    *param_2 = uVar5;
    param_2[2] = uVar3;
    goto LAB_00f96430;
  default:
    if (iVar2 == 0x7e) {
      uVar7 = 1;
      goto switchD_00f962d8_caseD_10f;
    }
    goto switchD_00f962d8_caseD_108;
  }
  *(undefined8 *)(param_2 + 4) = 0xffffffffffffffff;
  *param_2 = uVar3;
  param_2[2] = 0;
LAB_00f96430:
  FUN_00f9a79c(param_1);
LAB_00f96438:
  uVar8 = 0x15;
  uVar6 = 0;
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0x25:
    uVar6 = 3;
    break;
  case 0x26:
    uVar6 = 7;
    break;
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2c:
  case 0x2e:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3d:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5c:
  case 0x5d:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7d:
    goto switchD_00f96464_caseD_27;
  case 0x2a:
    uVar6 = 2;
    break;
  case 0x2b:
    break;
  case 0x2d:
    uVar6 = 1;
    break;
  case 0x2f:
    uVar6 = 5;
    break;
  case 0x3c:
    uVar6 = 0xe;
    break;
  case 0x3e:
    uVar6 = 0x11;
    break;
  case 0x5e:
    uVar6 = 4;
    break;
  case 0x7c:
    uVar6 = 8;
    break;
  case 0x7e:
    uVar6 = 9;
    break;
  default:
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 0x101:
      uVar6 = 0x13;
      break;
    default:
      goto switchD_00f96464_caseD_27;
    case 0x110:
      uVar6 = 0x14;
      break;
    case 0x117:
      uVar6 = 6;
      break;
    case 0x118:
      uVar6 = 0xc;
      break;
    case 0x11a:
      uVar6 = 0xd;
      break;
    case 0x11b:
      uVar6 = 0x12;
      break;
    case 0x11c:
      uVar6 = 0xf;
      break;
    case 0x11d:
      uVar6 = 0x10;
      break;
    case 0x11e:
      uVar6 = 10;
      break;
    case 0x11f:
      uVar6 = 0xb;
    }
  }
  uVar8 = uVar6;
  do {
    if ((int)(uint)(byte)(&DAT_002fc716)[uVar8 * 2] <= param_3) break;
    uVar3 = *(undefined4 *)(param_1 + 4);
    FUN_00f9a79c(param_1);
    FUN_00f999dc(*(undefined8 *)(param_1 + 0x30),uVar8,param_2);
    uVar4 = FUN_00f96264(param_1,auStack_68,(&UNK_002fc717)[uVar8 * 2]);
    FUN_00f99afc(*(undefined8 *)(param_1 + 0x30),uVar8,param_2,auStack_68,uVar3);
    uVar8 = (ulong)uVar4;
  } while (uVar4 != 0x15);
switchD_00f96464_caseD_27:
  *(short *)(*(long *)(param_1 + 0x38) + 0xc6) = *(short *)(*(long *)(param_1 + 0x38) + 0xc6) + -1;
  return uVar8;
switchD_00f962d8_caseD_108:
  FUN_00f96c60(param_1,param_2);
  goto LAB_00f96438;
}

