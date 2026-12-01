// rea decompile_all
// name: FUN_00f2d220
// address: 0xf2d220
// body: available
// range: 0xf2d220-0xf2d4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00f2d220(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  long lVar9;
  int iVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    uVar2 = (*(code *)*param_3)(*(undefined8 *)(param_2[-1] + 8),*(undefined8 *)*param_1);
    if ((uVar2 & 1) == 0) {
      return true;
    }
    uVar4 = *(undefined8 *)*param_1;
    *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
    goto LAB_00f2d3e8;
  case 3:
    uVar2 = (*(code *)*param_3)(*(undefined8 *)(*param_1 + 8),*(undefined8 *)*param_1);
    uVar3 = (*(code *)*param_3)(*(undefined8 *)(param_2[-1] + 8),*(undefined8 *)(*param_1 + 8));
    if ((uVar2 & 1) == 0) {
      if ((uVar3 & 1) == 0) {
        return true;
      }
      uVar4 = *(undefined8 *)(*param_1 + 8);
      *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar4;
      uVar2 = (*(code *)*param_3)(*(undefined8 *)(*param_1 + 8),*(undefined8 *)*param_1);
      if ((uVar2 & 1) == 0) {
        return true;
      }
      auVar12 = NEON_ext(*param_1,*param_1,8,1);
      *(long *)(*param_1 + 8) = auVar12._8_8_;
      *(long *)*param_1 = auVar12._0_8_;
      return true;
    }
    uVar4 = *(undefined8 *)*param_1;
    if ((uVar3 & 1) != 0) {
      *(undefined8 *)*param_1 = *(undefined8 *)(param_2[-1] + 8);
      *(undefined8 *)(param_2[-1] + 8) = uVar4;
      return true;
    }
    *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
    *(undefined8 *)(*param_1 + 8) = uVar4;
    uVar2 = (*(code *)*param_3)(*(undefined8 *)(param_2[-1] + 8));
    if ((uVar2 & 1) == 0) {
      return true;
    }
    uVar4 = *(undefined8 *)(*param_1 + 8);
    *(undefined8 *)(*param_1 + 8) = *(undefined8 *)(param_2[-1] + 8);
LAB_00f2d3e8:
    *(undefined8 *)(param_2[-1] + 8) = uVar4;
    break;
  case 4:
    FUN_00f2ce38(param_1,*param_1 + 8,param_1 + 1,param_2[-1] + 8,param_3);
    break;
  case 5:
    FUN_00f2cfbc(param_1,*param_1 + 8,param_1 + 1,param_1[1] + 8,param_2[-1] + 8,param_3);
    break;
  default:
    uVar2 = (*(code *)*param_3)(*(undefined8 *)(*param_1 + 8),*(undefined8 *)*param_1);
    uVar3 = (*(code *)*param_3)(*(undefined8 *)param_1[1],*(undefined8 *)(*param_1 + 8));
    if ((uVar2 & 1) == 0) {
      if ((uVar3 & 1) != 0) {
        auVar12 = *(undefined1 (*) [16])(*param_1 + 8);
        uVar4 = *(undefined8 *)*param_1;
        auVar13 = NEON_ext(auVar12,auVar12,8,1);
        *(long *)param_1[1] = auVar13._8_8_;
        *(long *)(*param_1 + 8) = auVar13._0_8_;
        uVar2 = (*(code *)*param_3)(auVar12._8_8_,uVar4);
        if ((uVar2 & 1) != 0) {
          auVar12 = NEON_ext(*param_1,*param_1,8,1);
          *(long *)(*param_1 + 8) = auVar12._8_8_;
          *(long *)*param_1 = auVar12._0_8_;
        }
      }
    }
    else {
      uVar4 = *(undefined8 *)*param_1;
      if ((uVar3 & 1) == 0) {
        uVar5 = *(undefined8 *)param_1[1];
        *(undefined8 *)*param_1 = *(undefined8 *)(*param_1 + 8);
        *(undefined8 *)(*param_1 + 8) = uVar4;
        uVar2 = (*(code *)*param_3)(uVar5);
        if ((uVar2 & 1) != 0) {
          auVar12 = NEON_ext(*(undefined1 (*) [16])(*param_1 + 8),
                             *(undefined1 (*) [16])(*param_1 + 8),8,1);
          *(long *)param_1[1] = auVar12._8_8_;
          *(long *)(*param_1 + 8) = auVar12._0_8_;
        }
      }
      else {
        uVar5 = *(undefined8 *)param_1[1];
        *(undefined8 *)param_1[1] = uVar4;
        *(undefined8 *)*param_1 = uVar5;
      }
    }
    if ((undefined1 (*) [16])(param_1[1] + 8) != param_2) {
      lVar9 = 0;
      iVar10 = 0;
      pauVar6 = (undefined1 (*) [16])(param_1[1] + 8);
      pauVar8 = param_1 + 1;
      do {
        pauVar7 = pauVar6;
        uVar2 = (*(code *)*param_3)(*(undefined8 *)*pauVar7,*(undefined8 *)*pauVar8);
        if ((uVar2 & 1) != 0) {
          uVar4 = *(undefined8 *)*pauVar7;
          lVar1 = lVar9;
          do {
            lVar11 = lVar1;
            *(undefined8 *)(param_1[1] + lVar11 + 8) = *(undefined8 *)(param_1[1] + lVar11);
            if (lVar11 == -0x10) {
              pauVar6 = param_1;
              goto LAB_00f2d42c;
            }
            uVar2 = (*(code *)*param_3)(uVar4,*(undefined8 *)(*param_1 + lVar11 + 8));
            lVar1 = lVar11 + -8;
          } while ((uVar2 & 1) != 0);
          pauVar6 = (undefined1 (*) [16])(param_1[1] + lVar11);
LAB_00f2d42c:
          iVar10 = iVar10 + 1;
          *(undefined8 *)*pauVar6 = uVar4;
          if (iVar10 == 8) {
            return (undefined1 (*) [16])(*pauVar7 + 8) == param_2;
          }
        }
        lVar9 = lVar9 + 8;
        pauVar6 = (undefined1 (*) [16])(*pauVar7 + 8);
        pauVar8 = pauVar7;
      } while ((undefined1 (*) [16])(*pauVar7 + 8) != param_2);
    }
  }
  return true;
}

