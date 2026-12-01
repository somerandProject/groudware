// rea decompile_all
// name: FUN_0123bc68
// address: 0x123bc68
// body: available
// range: 0x123bc68-0x123c00f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0123bc68(short *param_1,long *param_2,int *param_3,short *param_4,short *param_5,
                 short param_6)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  short sVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  undefined8 local_40;
  short local_38;
  
  sVar5 = (short)*param_2;
  iVar18 = (int)sVar5;
  sVar6 = *(short *)((long)param_2 + 2);
  sVar17 = *(short *)((long)param_2 + 4);
  sVar7 = *(short *)((long)param_2 + 6);
  sVar12 = sVar6;
  if (sVar5 <= sVar6) {
    sVar12 = sVar5;
  }
  sVar9 = sVar6;
  if (sVar6 <= sVar5) {
    sVar9 = sVar5;
  }
  sVar2 = sVar17;
  if (sVar12 <= sVar17) {
    sVar2 = sVar12;
  }
  sVar12 = sVar7;
  if (sVar2 <= sVar7) {
    sVar12 = sVar2;
  }
  sVar2 = sVar17;
  if (sVar17 <= sVar9) {
    sVar2 = sVar9;
  }
  sVar8 = (short)param_2[1];
  sVar9 = sVar7;
  if (sVar7 <= sVar2) {
    sVar9 = sVar2;
  }
  sVar2 = sVar8;
  if (sVar8 <= sVar9) {
    sVar2 = sVar9;
  }
  sVar9 = param_1[1];
  if (*param_1 <= param_1[1]) {
    sVar9 = *param_1;
  }
  sVar10 = param_1[3];
  iVar20 = (int)sVar2;
  sVar2 = param_1[2];
  if (sVar9 <= param_1[2]) {
    sVar2 = sVar9;
  }
  sVar11 = param_1[4];
  sVar9 = sVar10;
  if (sVar2 <= sVar10) {
    sVar9 = sVar2;
  }
  sVar2 = sVar11;
  if (sVar9 <= sVar11) {
    sVar2 = sVar9;
  }
  sVar3 = sVar8;
  if (sVar12 <= sVar8) {
    sVar3 = sVar12;
  }
  iVar14 = (int)sVar3;
  iVar13 = iVar20 - iVar14;
  if (param_6 == 0) {
    iVar4 = *param_3;
    if (((iVar13 < 10) && (iVar14 + -5 < iVar4)) && (iVar4 - iVar20 < 5)) {
      return;
    }
    if ((0x2000 < sVar11 && 0x2000 < sVar10) && ((iVar4 - sVar5) + 9U < 0x13)) {
      return;
    }
    if (((sVar2 < 0x199a) && (sVar11 <= sVar9)) && ((iVar14 < iVar4 && (iVar4 < iVar20)))) {
      return;
    }
    if (iVar4 < iVar20 && (iVar13 < 0x46 && iVar14 < iVar4)) {
      return;
    }
    if (((int)sVar5 + (int)sVar6 + (int)sVar17 + (int)sVar7 + (int)sVar8) * 0x199a >> 0xf < iVar4 &&
        iVar4 < iVar20) {
      return;
    }
    if (iVar13 < 10 && 0x2000 < sVar2 || 0x2000 < sVar11 && 0x2000 < sVar10) goto LAB_0123bfe0;
    local_40 = *param_2;
    local_38 = (short)param_2[1];
    FUN_0123c010(&local_40);
  }
  else {
    if ((iVar13 < 10) && (0x2000 < sVar2)) {
      iVar18 = (int)*param_4;
      goto LAB_0123bfe0;
    }
    if ((0x2000 < sVar11) && (0x2000 < sVar10)) goto LAB_0123bfe0;
    lVar19 = *param_2;
    sVar5 = (short)param_2[1];
    sVar17 = (short)lVar19;
    local_40._2_2_ = (short)((ulong)lVar19 >> 0x10);
    sVar6 = local_40._2_2_;
    bVar1 = sVar17 <= local_40._2_2_;
    sVar12 = sVar17;
    if (sVar17 <= local_40._2_2_) {
      sVar12 = local_40._2_2_;
    }
    local_40._4_4_ = (undefined4)((ulong)lVar19 >> 0x20);
    local_40._0_4_ = CONCAT22(sVar12,sVar17);
    lVar16 = local_40;
    local_40._4_2_ = (short)((ulong)lVar19 >> 0x20);
    sVar7 = local_40._4_2_;
    *(short *)((ulong)&local_40 | (ulong)bVar1 << 1) = sVar6;
    if (local_40._4_2_ < sVar12) {
      local_40._6_2_ = (short)((ulong)lVar19 >> 0x30);
      local_40._0_6_ = CONCAT24(sVar12,(undefined4)local_40);
      if (sVar7 < sVar17) {
        lVar19 = 0;
        local_40._0_4_ = CONCAT22(sVar17,sVar17);
      }
      else {
        lVar19 = 1;
      }
    }
    else {
      lVar19 = 2;
      local_40 = lVar16;
    }
    lVar16 = local_40;
    *(short *)((ulong)&local_40 | lVar19 << 1) = sVar7;
    sVar6 = local_40._6_2_;
    sVar12 = local_40._4_2_;
    if (local_40._6_2_ < local_40._4_2_) {
      sVar17 = local_40._2_2_;
      local_40 = CONCAT26(sVar12,(undefined6)local_40);
      if (sVar6 < sVar17) {
        local_40._0_2_ = (short)lVar16;
        sVar7 = (short)local_40;
        local_40._0_4_ = (undefined4)lVar16;
        local_40._0_6_ = CONCAT24(sVar17,(undefined4)local_40);
        local_40 = CONCAT26(sVar12,(undefined6)local_40);
        if (sVar6 < sVar7) {
          lVar19 = 0;
          local_40._0_4_ = CONCAT22(sVar7,sVar7);
        }
        else {
          lVar19 = 1;
        }
      }
      else {
        lVar19 = 2;
      }
    }
    else {
      lVar19 = 3;
    }
    lVar16 = local_40;
    *(short *)((ulong)&local_40 | lVar19 << 1) = sVar6;
    if (sVar5 < local_40._6_2_) {
      sVar12 = local_40._4_2_;
      local_38 = local_40._6_2_;
      if (sVar5 < local_40._4_2_) {
        sVar6 = local_40._2_2_;
        local_40 = CONCAT26(sVar12,(undefined6)local_40);
        if (sVar5 < sVar6) {
          local_40._0_2_ = (short)lVar16;
          sVar12 = (short)local_40;
          uVar15 = (uint)((ulong)lVar16 >> 0x10);
          local_40 = (ulong)uVar15 << 0x20;
          if (sVar5 < sVar12) {
            lVar19 = 0;
            local_40 = (ulong)uVar15 << 0x20;
          }
          else {
            lVar19 = 1;
          }
        }
        else {
          lVar19 = 2;
        }
      }
      else {
        lVar19 = 3;
      }
    }
    else {
      lVar19 = 4;
      local_38 = sVar5;
    }
    *(short *)((long)&local_40 + lVar19 * 2) = sVar5;
  }
  sVar12 = *param_5 * 0x7c4d + 0x3619;
  iVar18 = (int)local_38 - (int)local_40._4_2_;
  if (0x27 < iVar18) {
    iVar18 = 0x28;
  }
  *param_5 = sVar12;
  iVar18 = (((int)local_40._4_2_ + (int)local_38 + (int)local_40._6_2_) * 0x2aab >> 0xf) +
           ((iVar18 >> 1) * (int)sVar12 >> 0xf);
LAB_0123bfe0:
  *param_3 = iVar18;
  if ((iVar20 < iVar18) || (iVar20 = iVar14, iVar18 < iVar14)) {
    *param_3 = iVar20;
  }
  return;
}

