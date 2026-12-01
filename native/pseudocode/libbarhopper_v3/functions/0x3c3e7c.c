// rea decompile_all
// name: thunk_FUN_003cb424
// address: 0x3c3e7c
// body: available
// range: 0x3c3e7c-0x3c3e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003cb424(undefined1 (*param_1) [16],uint param_2,void *param_3,float *param_4,
                       int *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float *pfVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  undefined1 (*pauVar8) [16];
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  ulong uVar13;
  float *pfVar14;
  int iVar15;
  ulong uVar16;
  float *pfVar17;
  float *pfVar18;
  undefined1 (*pauVar19) [16];
  undefined1 *puVar20;
  ulong uVar21;
  long lVar22;
  undefined1 (*pauVar23) [16];
  float *pfVar24;
  long lVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined4 uVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  
  uVar21 = (ulong)(int)param_2;
  uVar13 = uVar21 & 0xfffffffffffffffc;
  uVar12 = (uint)uVar13;
  if (uVar12 == 0) {
    iVar15 = 0;
    fVar26 = 0.0;
    fVar29 = 0.0;
  }
  else {
    auVar27 = *param_1;
    auVar30 = auVar27;
    if ((int)uVar12 < 5) {
      uVar16 = 4;
    }
    else {
      uVar16 = 4;
      pauVar19 = param_1;
      do {
        pauVar23 = pauVar19 + 1;
        uVar28 = (undefined4)((ulong)*(undefined8 *)(pauVar19[1] + 8) >> 0x20);
        uVar16 = uVar16 + 4;
        auVar1._12_4_ = uVar28;
        auVar1._0_12_ = *(undefined1 (*) [12])*pauVar23;
        auVar30 = NEON_fmin(auVar30,auVar1,4);
        auVar2._12_4_ = uVar28;
        auVar2._0_12_ = *(undefined1 (*) [12])*pauVar23;
        auVar27 = NEON_fmax(auVar27,auVar2,4);
        pauVar19 = pauVar23;
      } while (uVar16 < (uVar21 & 0xfffffffc));
    }
    iVar15 = (int)uVar16;
    uVar28 = NEON_fminv(auVar30,4);
    fVar26 = (float)NEON_fmaxv(auVar27,4);
    fVar29 = (float)NEON_fminnm(uVar28,0);
    if (fVar26 <= 0.0) {
      fVar26 = 0.0;
    }
  }
  if (iVar15 < (int)param_2) {
    pfVar14 = (float *)(*param_1 + uVar13 * 4);
    pfVar18 = pfVar14;
    if (uVar12 != param_2) {
      pfVar24 = pfVar14 + 1;
      if (pfVar24 != (float *)(*param_1 + uVar21 * 4)) {
        pfVar17 = pfVar14 + 2;
        pfVar5 = pfVar24;
        if (*pfVar14 <= pfVar14[1]) {
          pfVar18 = pfVar24;
          pfVar5 = pfVar14;
        }
        pfVar14 = pfVar5;
        if (pfVar17 != (float *)(*param_1 + uVar21 * 4)) {
          lVar25 = uVar13 * 4;
          lVar22 = uVar21 << 2;
          pauVar19 = param_1;
          do {
            if (lVar25 + 0xc == lVar22) {
              pfVar24 = (float *)(*pauVar19 + uVar13 * 4 + 8);
              if (*pfVar14 <= *pfVar24) {
                if (*pfVar18 <= *pfVar24) {
                  pfVar18 = pfVar24;
                }
              }
              else {
                pfVar14 = pfVar24;
              }
              break;
            }
            fVar32 = *(float *)(*pauVar19 + lVar25 + 8);
            fVar31 = *(float *)(*pauVar19 + lVar25 + 0xc);
            pfVar24 = pfVar24 + 2;
            if (fVar32 <= fVar31) {
              pfVar17 = (float *)(*pauVar19 + lVar25 + 8);
              if (*pfVar14 <= fVar32) {
                pfVar17 = pfVar14;
              }
              if (*pfVar18 <= fVar31) {
                pfVar18 = pfVar24;
              }
            }
            else {
              pfVar17 = (float *)(*pauVar19 + lVar25 + 0xc);
              if (*pfVar14 <= fVar31) {
                pfVar17 = pfVar14;
              }
              if (*pfVar18 <= fVar32) {
                pfVar18 = (float *)(*pauVar19 + lVar25 + 8);
              }
            }
            lVar22 = lVar22 + -8;
            pauVar19 = (undefined1 (*) [16])(*pauVar19 + 8);
            pfVar14 = pfVar17;
          } while (lVar25 + 8 != lVar22);
        }
      }
    }
    fVar31 = *pfVar14;
    if (fVar29 <= *pfVar14) {
      fVar31 = fVar29;
    }
    fVar32 = *pfVar18;
    if (*pfVar18 <= fVar26) {
      fVar32 = fVar26;
    }
    if (fVar31 != fVar32) {
LAB_003cb5bc:
      fVar29 = (fVar32 - fVar31) / 255.0;
      fVar26 = -128.0 - fVar31 / fVar29;
      if (ABS(fVar32 / fVar29) + 127.0 <= ABS(fVar31 / fVar29) + 128.0) {
        fVar26 = 127.0 - fVar32 / fVar29;
      }
      if (fVar26 <= -128.0) {
        iVar15 = -0x80;
      }
      else if (127.0 <= fVar26) {
        iVar15 = 0x7f;
      }
      else {
        iVar15 = (int)fVar26;
      }
      *param_4 = fVar29;
      *param_5 = iVar15;
      fVar26 = 0.0;
      if (*param_4 != 0.0) {
        fVar26 = 1.0 / *param_4;
      }
      if ((int)(param_2 & 0xfffffff8) < 1) {
        uVar13 = 0;
        if ((int)param_2 < 1) {
          return;
        }
      }
      else {
        uVar13 = 0;
        pauVar19 = param_1 + 1;
        do {
          pauVar23 = pauVar19 + -1;
          pauVar6 = pauVar19 + -1;
          pauVar7 = pauVar19 + -1;
          pauVar8 = pauVar19 + -1;
          puVar20 = *pauVar19;
          puVar9 = *pauVar19;
          puVar10 = *pauVar19;
          puVar11 = *pauVar19;
          pauVar19 = pauVar19 + 2;
          auVar34._0_4_ = (int)(fVar26 * *(float *)*pauVar23) + iVar15;
          auVar34._4_4_ = (int)(fVar26 * *(float *)(*pauVar6 + 4)) + iVar15;
          auVar34._8_4_ = (int)(fVar26 * *(float *)(*pauVar7 + 8)) + iVar15;
          auVar34._12_4_ = (int)(fVar26 * *(float *)(*pauVar8 + 0xc)) + iVar15;
          auVar36._0_4_ = (int)(fVar26 * *(float *)puVar20) + iVar15;
          auVar36._4_4_ = (int)(fVar26 * *(float *)(puVar9 + 4)) + iVar15;
          auVar36._8_4_ = (int)(fVar26 * *(float *)(puVar10 + 8)) + iVar15;
          auVar36._12_4_ = (int)(fVar26 * *(float *)(puVar11 + 0xc)) + iVar15;
          auVar27._8_4_ = 0xffffff80;
          auVar27._0_8_ = 0xffffff80ffffff80;
          auVar27._12_4_ = 0xffffff80;
          auVar27 = NEON_smax(auVar34,auVar27,4);
          auVar30._8_4_ = 0xffffff80;
          auVar30._0_8_ = 0xffffff80ffffff80;
          auVar30._12_4_ = 0xffffff80;
          auVar30 = NEON_smax(auVar36,auVar30,4);
          auVar3._8_4_ = 0x7f;
          auVar3._0_8_ = 0x7f0000007f;
          auVar3._12_4_ = 0x7f;
          auVar27 = NEON_smin(auVar27,auVar3,4);
          auVar4._8_4_ = 0x7f;
          auVar4._0_8_ = 0x7f0000007f;
          auVar4._12_4_ = 0x7f;
          auVar30 = NEON_smin(auVar30,auVar4,4);
          auVar35._0_8_ =
               CONCAT26(auVar27._12_2_,CONCAT24(auVar27._8_2_,CONCAT22(auVar27._4_2_,auVar27._0_2_))
                       );
          auVar35._8_2_ = auVar30._0_2_;
          auVar35._10_2_ = auVar30._4_2_;
          auVar35._12_2_ = auVar30._8_2_;
          auVar35._14_2_ = auVar30._12_2_;
          uVar33 = NEON_sqxtn(auVar35._0_8_,auVar35,2);
          *(undefined8 *)((long)param_3 + uVar13) = uVar33;
          uVar13 = uVar13 + 8;
        } while (uVar13 < (param_2 & 0xfffffff8));
        if ((int)param_2 <= (int)uVar13) {
          return;
        }
      }
      lVar22 = (ulong)param_2 - (uVar13 & 0xffffffff);
      pfVar14 = (float *)(*param_1 + (uVar13 & 0xffffffff) * 4);
      puVar20 = (undefined1 *)((long)param_3 + (uVar13 & 0xffffffff));
      do {
        iVar15 = (int)((float)(int)(fVar26 * *pfVar14) + (float)*param_5);
        if (iVar15 < -0x7f) {
          iVar15 = -0x80;
        }
        if (0x7e < iVar15) {
          iVar15 = 0x7f;
        }
        lVar22 = lVar22 + -1;
        *puVar20 = (char)iVar15;
        pfVar14 = pfVar14 + 1;
        puVar20 = puVar20 + 1;
      } while (lVar22 != 0);
      return;
    }
  }
  else {
    fVar32 = fVar26;
    fVar31 = fVar29;
    if (fVar29 != fVar26) goto LAB_003cb5bc;
  }
  memset(param_3,0,(long)(int)param_2);
  *param_4 = 1.0;
  *param_5 = 0;
  return;
}

