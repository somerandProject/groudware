// rea decompile_all
// name: WebRtcSpl_VectorBitShiftW32ToW16
// address: 0xfad7b8
// body: available
// range: 0xfad7b8-0xfad8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void WebRtcSpl_VectorBitShiftW32ToW16
               (undefined8 *param_1,ulong param_2,undefined1 (*param_3) [16],uint param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 (*pauVar8) [16];
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  if ((int)param_4 < 0) {
    if (param_2 != 0) {
      param_4 = -param_4;
      if (param_2 < 4) {
        puVar6 = param_1;
        uVar7 = param_2;
        pauVar8 = param_3;
      }
      else {
        uVar10 = param_2 & 0xfffffffffffffffc;
        puVar6 = (undefined8 *)((long)param_1 + uVar10 * 2);
        uVar7 = param_2 - uVar10;
        pauVar8 = (undefined1 (*) [16])(*param_3 + uVar10 * 4);
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 - 4;
          auVar12._4_4_ = param_4;
          auVar12._0_4_ = param_4;
          auVar12._8_4_ = param_4;
          auVar12._12_4_ = param_4;
          auVar12 = NEON_ushl(*param_3,auVar12,4);
          auVar3._8_4_ = 0xffff8000;
          auVar3._0_8_ = 0xffff8000ffff8000;
          auVar3._12_4_ = 0xffff8000;
          auVar12 = NEON_smax(auVar12,auVar3,4);
          auVar5._8_4_ = 0x7fff;
          auVar5._0_8_ = 0x7fff00007fff;
          auVar5._12_4_ = 0x7fff;
          auVar12 = NEON_smin(auVar12,auVar5,4);
          *param_1 = CONCAT26(auVar12._12_2_,
                              CONCAT24(auVar12._8_2_,CONCAT22(auVar12._4_2_,auVar12._0_2_)));
          param_1 = param_1 + 1;
          param_3 = param_3 + 1;
        } while (uVar11 != 0);
        if (uVar10 == param_2) {
          return;
        }
      }
      do {
        iVar9 = *(int *)*pauVar8 << (ulong)(param_4 & 0x1f);
        if (iVar9 < -0x7fff) {
          iVar9 = -0x8000;
        }
        if (0x7ffe < iVar9) {
          iVar9 = 0x7fff;
        }
        uVar7 = uVar7 - 1;
        *(short *)puVar6 = (short)iVar9;
        puVar6 = (undefined8 *)((long)puVar6 + 2);
        pauVar8 = (undefined1 (*) [16])(*pauVar8 + 4);
      } while (uVar7 != 0);
    }
  }
  else if (param_2 != 0) {
    if (param_2 < 4) {
      puVar6 = param_1;
      uVar7 = param_2;
      pauVar8 = param_3;
    }
    else {
      uVar10 = param_2 & 0xfffffffffffffffc;
      puVar6 = (undefined8 *)((long)param_1 + uVar10 * 2);
      uVar7 = param_2 - uVar10;
      pauVar8 = (undefined1 (*) [16])(*param_3 + uVar10 * 4);
      uVar11 = uVar10;
      do {
        uVar11 = uVar11 - 4;
        auVar2._4_4_ = -param_4;
        auVar2._0_4_ = -param_4;
        auVar2._8_4_ = -param_4;
        auVar2._12_4_ = -param_4;
        auVar12 = NEON_sshl(*param_3,auVar2,4);
        auVar1._8_4_ = 0xffff8000;
        auVar1._0_8_ = 0xffff8000ffff8000;
        auVar1._12_4_ = 0xffff8000;
        auVar12 = NEON_smax(auVar12,auVar1,4);
        auVar4._8_4_ = 0x7fff;
        auVar4._0_8_ = 0x7fff00007fff;
        auVar4._12_4_ = 0x7fff;
        auVar12 = NEON_smin(auVar12,auVar4,4);
        *param_1 = CONCAT26(auVar12._12_2_,
                            CONCAT24(auVar12._8_2_,CONCAT22(auVar12._4_2_,auVar12._0_2_)));
        param_1 = param_1 + 1;
        param_3 = param_3 + 1;
      } while (uVar11 != 0);
      if (uVar10 == param_2) {
        return;
      }
    }
    do {
      iVar9 = *(int *)*pauVar8 >> (param_4 & 0x1f);
      if (iVar9 < -0x7fff) {
        iVar9 = -0x8000;
      }
      if (0x7ffe < iVar9) {
        iVar9 = 0x7fff;
      }
      uVar7 = uVar7 - 1;
      *(short *)puVar6 = (short)iVar9;
      puVar6 = (undefined8 *)((long)puVar6 + 2);
      pauVar8 = (undefined1 (*) [16])(*pauVar8 + 4);
    } while (uVar7 != 0);
  }
  return;
}

