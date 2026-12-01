// rea decompile_all
// name: thunk_FUN_003cb214
// address: 0x3c3e78
// body: available
// range: 0x3c3e78-0x3c3e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003cb214(float *param_1,uint param_2,void *param_3,float *param_4,float *param_5,
                       float *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  bool bVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  long lVar11;
  float *pfVar12;
  undefined1 *puVar13;
  float *pfVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  pfVar10 = param_1;
  pfVar8 = param_1;
  if ((param_2 != 0) && (param_2 != 1)) {
    pfVar14 = param_1 + 1;
    pfVar10 = pfVar14;
    if (*param_1 <= param_1[1]) {
      pfVar8 = pfVar14;
      pfVar10 = param_1;
    }
    if (param_2 != 2) {
      lVar11 = (long)(int)param_2 * 4 + -0xc;
      pfVar9 = param_1;
      do {
        pfVar12 = pfVar9 + 2;
        if (lVar11 == 0) {
          if (*pfVar10 <= *pfVar12) {
            if (*pfVar8 <= *pfVar12) {
              pfVar8 = pfVar12;
            }
          }
          else {
            pfVar10 = pfVar12;
          }
          break;
        }
        fVar17 = *pfVar12;
        fVar16 = pfVar9[3];
        pfVar14 = pfVar14 + 2;
        if (fVar17 <= fVar16) {
          pfVar9 = pfVar12;
          if (*pfVar10 <= fVar17) {
            pfVar9 = pfVar10;
          }
          if (*pfVar8 <= fVar16) {
            pfVar8 = pfVar14;
          }
        }
        else {
          pfVar9 = pfVar9 + 3;
          if (*pfVar10 <= fVar16) {
            pfVar9 = pfVar10;
          }
          if (*pfVar8 <= fVar17) {
            pfVar8 = pfVar12;
          }
        }
        bVar6 = lVar11 != 4;
        pfVar10 = pfVar9;
        lVar11 = lVar11 + -8;
        pfVar9 = pfVar12;
      } while (bVar6);
    }
  }
  *param_4 = *pfVar10;
  fVar16 = *pfVar8;
  *param_5 = fVar16;
  fVar16 = ABS(fVar16);
  if (fVar16 <= ABS(*param_4)) {
    fVar16 = ABS(*param_4);
  }
  if (fVar16 == 0.0) {
    memset(param_3,0,(long)(int)param_2);
    *param_6 = 1.0;
    return;
  }
  fVar17 = 127.0 / fVar16;
  *param_6 = fVar16 / 127.0;
  if ((int)(param_2 & 0xfffffff8) < 1) {
    uVar7 = 0;
    if ((int)param_2 < 1) {
      return;
    }
  }
  else {
    uVar7 = 0;
    pfVar8 = param_1 + 4;
    do {
      pfVar10 = pfVar8 + -4;
      pfVar14 = pfVar8 + -3;
      pfVar9 = pfVar8 + -2;
      pfVar12 = pfVar8 + -1;
      fVar16 = *pfVar8;
      pfVar3 = pfVar8 + 1;
      pfVar4 = pfVar8 + 2;
      pfVar5 = pfVar8 + 3;
      pfVar8 = pfVar8 + 8;
      auVar19._0_4_ = (int)(fVar17 * *pfVar10);
      auVar19._4_4_ = (int)(fVar17 * *pfVar14);
      auVar19._8_4_ = (int)(fVar17 * *pfVar9);
      auVar19._12_4_ = (int)(fVar17 * *pfVar12);
      auVar22._0_4_ = (int)(fVar17 * fVar16);
      auVar22._4_4_ = (int)(fVar17 * *pfVar3);
      auVar22._8_4_ = (int)(fVar17 * *pfVar4);
      auVar22._12_4_ = (int)(fVar17 * *pfVar5);
      auVar20._8_4_ = 0xffffff81;
      auVar20._0_8_ = 0xffffff81ffffff81;
      auVar20._12_4_ = 0xffffff81;
      auVar20 = NEON_smax(auVar19,auVar20,4);
      auVar23._8_4_ = 0xffffff81;
      auVar23._0_8_ = 0xffffff81ffffff81;
      auVar23._12_4_ = 0xffffff81;
      auVar23 = NEON_smax(auVar22,auVar23,4);
      auVar1._8_4_ = 0x7f;
      auVar1._0_8_ = 0x7f0000007f;
      auVar1._12_4_ = 0x7f;
      auVar20 = NEON_smin(auVar20,auVar1,4);
      auVar2._8_4_ = 0x7f;
      auVar2._0_8_ = 0x7f0000007f;
      auVar2._12_4_ = 0x7f;
      auVar23 = NEON_smin(auVar23,auVar2,4);
      auVar21._0_8_ =
           CONCAT26(auVar20._12_2_,CONCAT24(auVar20._8_2_,CONCAT22(auVar20._4_2_,auVar20._0_2_)));
      auVar21._8_2_ = auVar23._0_2_;
      auVar21._10_2_ = auVar23._4_2_;
      auVar21._12_2_ = auVar23._8_2_;
      auVar21._14_2_ = auVar23._12_2_;
      uVar18 = NEON_sqxtn(auVar21._0_8_,auVar21,2);
      *(undefined8 *)((long)param_3 + uVar7) = uVar18;
      uVar7 = uVar7 + 8;
    } while (uVar7 < (param_2 & 0xfffffff8));
    if ((int)param_2 <= (int)uVar7) {
      return;
    }
  }
  lVar11 = (ulong)param_2 - (uVar7 & 0xffffffff);
  pfVar8 = param_1 + (uVar7 & 0xffffffff);
  puVar13 = (undefined1 *)((long)param_3 + (uVar7 & 0xffffffff));
  do {
    iVar15 = (int)(fVar17 * *pfVar8);
    if (iVar15 < -0x7e) {
      iVar15 = -0x7f;
    }
    if (0x7e < iVar15) {
      iVar15 = 0x7f;
    }
    lVar11 = lVar11 + -1;
    *puVar13 = (char)iVar15;
    pfVar8 = pfVar8 + 1;
    puVar13 = puVar13 + 1;
  } while (lVar11 != 0);
  return;
}

