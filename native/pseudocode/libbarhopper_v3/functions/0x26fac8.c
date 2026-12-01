// rea decompile_all
// name: FUN_0026fac8
// address: 0x26fac8
// body: available
// range: 0x26fac8-0x26fcb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026fac8(long param_1)

{
  int iVar1;
  void *__dest;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  undefined8 *puVar14;
  undefined1 (*pauVar15) [16];
  ulong uVar16;
  long lVar17;
  float *pfVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  float *pfVar25;
  long lVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  
  lVar2 = *(long *)(param_1 + 0x10);
  uVar3 = *(uint *)(param_1 + 0x20);
  lVar4 = (long)(int)uVar3;
  lVar26 = lVar4 * *(int *)(param_1 + 0x24);
  __dest = (void *)(lVar2 + lVar26 * 4);
  memcpy(__dest,*(void **)(*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 0x18) * 8),lVar4 << 2);
  iVar1 = *(int *)(param_1 + 0x18) + 1;
  if (iVar1 < *(int *)(param_1 + 0x1c)) {
    uVar22 = (ulong)uVar3;
    lVar21 = (long)iVar1;
    do {
      lVar23 = *(long *)(*(long *)(param_1 + 8) + lVar21 * 8);
      if ((int)uVar3 < 0x10) {
        uVar24 = 0;
      }
      else {
        uVar24 = 0;
        puVar14 = (undefined8 *)(lVar23 + 0x20);
        pfVar18 = (float *)((long)__dest + 0x20);
        do {
          uVar24 = uVar24 + 0x10;
          auVar27._0_4_ = pfVar18[-8] + (float)puVar14[-4];
          auVar27._4_4_ = pfVar18[-7] + (float)((ulong)puVar14[-4] >> 0x20);
          auVar27._8_4_ = pfVar18[-6] + (float)puVar14[-3];
          auVar27._12_4_ = pfVar18[-5] + (float)((ulong)puVar14[-3] >> 0x20);
          auVar31._0_4_ = pfVar18[-4] + (float)puVar14[-2];
          auVar31._4_4_ = pfVar18[-3] + (float)((ulong)puVar14[-2] >> 0x20);
          auVar31._8_4_ = pfVar18[-2] + (float)puVar14[-1];
          auVar31._12_4_ = pfVar18[-1] + (float)((ulong)puVar14[-1] >> 0x20);
          auVar33._0_4_ = *pfVar18 + (float)*puVar14;
          auVar33._4_4_ = pfVar18[1] + (float)((ulong)*puVar14 >> 0x20);
          auVar33._8_4_ = pfVar18[2] + (float)puVar14[1];
          auVar33._12_4_ = pfVar18[3] + (float)((ulong)puVar14[1] >> 0x20);
          auVar35._0_4_ = pfVar18[4] + (float)puVar14[2];
          auVar35._4_4_ = pfVar18[5] + (float)((ulong)puVar14[2] >> 0x20);
          auVar35._8_4_ = pfVar18[6] + (float)puVar14[3];
          auVar35._12_4_ = pfVar18[7] + (float)((ulong)puVar14[3] >> 0x20);
          auVar29._8_4_ = 0xff7fffff;
          auVar29._0_8_ = 0xff7fffffff7fffff;
          auVar29._12_4_ = 0xff7fffff;
          auVar29 = NEON_fmax(auVar27,auVar29,4);
          auVar32._8_4_ = 0xff7fffff;
          auVar32._0_8_ = 0xff7fffffff7fffff;
          auVar32._12_4_ = 0xff7fffff;
          auVar32 = NEON_fmax(auVar31,auVar32,4);
          auVar34._8_4_ = 0xff7fffff;
          auVar34._0_8_ = 0xff7fffffff7fffff;
          auVar34._12_4_ = 0xff7fffff;
          auVar34 = NEON_fmax(auVar33,auVar34,4);
          auVar36._8_4_ = 0xff7fffff;
          auVar36._0_8_ = 0xff7fffffff7fffff;
          auVar36._12_4_ = 0xff7fffff;
          auVar36 = NEON_fmax(auVar35,auVar36,4);
          auVar9._8_4_ = 0x7f7fffff;
          auVar9._0_8_ = 0x7f7fffff7f7fffff;
          auVar9._12_4_ = 0x7f7fffff;
          auVar29 = NEON_fmin(auVar29,auVar9,4);
          auVar10._8_4_ = 0x7f7fffff;
          auVar10._0_8_ = 0x7f7fffff7f7fffff;
          auVar10._12_4_ = 0x7f7fffff;
          auVar32 = NEON_fmin(auVar32,auVar10,4);
          auVar11._8_4_ = 0x7f7fffff;
          auVar11._0_8_ = 0x7f7fffff7f7fffff;
          auVar11._12_4_ = 0x7f7fffff;
          auVar34 = NEON_fmin(auVar34,auVar11,4);
          auVar12._8_4_ = 0x7f7fffff;
          auVar12._0_8_ = 0x7f7fffff7f7fffff;
          auVar12._12_4_ = 0x7f7fffff;
          auVar36 = NEON_fmin(auVar36,auVar12,4);
          *(long *)(pfVar18 + -6) = auVar29._8_8_;
          *(long *)(pfVar18 + -8) = auVar29._0_8_;
          *(long *)(pfVar18 + -2) = auVar32._8_8_;
          *(long *)(pfVar18 + -4) = auVar32._0_8_;
          *(long *)(pfVar18 + 2) = auVar34._8_8_;
          *(long *)pfVar18 = auVar34._0_8_;
          *(long *)(pfVar18 + 6) = auVar36._8_8_;
          *(long *)(pfVar18 + 4) = auVar36._0_8_;
          puVar14 = puVar14 + 8;
          pfVar18 = pfVar18 + 0x10;
        } while ((long)uVar24 <= lVar4 + -0x10);
      }
      if ((int)uVar24 <= (int)(lVar4 + -4)) {
        uVar24 = uVar24 & 0xffffffff;
        pauVar15 = (undefined1 (*) [16])(lVar23 + uVar24 * 4);
        pfVar18 = (float *)((long)__dest + uVar24 * 4);
        do {
          auVar29 = *pauVar15;
          uVar24 = uVar24 + 4;
          auVar28._0_4_ = *pfVar18 + auVar29._0_4_;
          auVar28._4_4_ = pfVar18[1] + auVar29._4_4_;
          auVar28._8_4_ = pfVar18[2] + auVar29._8_4_;
          auVar28._12_4_ = pfVar18[3] + auVar29._12_4_;
          auVar5._8_4_ = 0xff7fffff;
          auVar5._0_8_ = 0xff7fffffff7fffff;
          auVar5._12_4_ = 0xff7fffff;
          auVar29 = NEON_fmax(auVar28,auVar5,4);
          auVar7._8_4_ = 0x7f7fffff;
          auVar7._0_8_ = 0x7f7fffff7f7fffff;
          auVar7._12_4_ = 0x7f7fffff;
          auVar29 = NEON_fmin(auVar29,auVar7,4);
          *(long *)(pfVar18 + 2) = auVar29._8_8_;
          *(long *)pfVar18 = auVar29._0_8_;
          pauVar15 = pauVar15 + 1;
          pfVar18 = pfVar18 + 4;
        } while ((long)uVar24 <= lVar4 + -4);
      }
      if ((int)uVar24 < (int)uVar3) {
        uVar24 = uVar24 & 0xffffffff;
        uVar16 = uVar22 - uVar24;
        if (3 < uVar16) {
          pfVar18 = (float *)((long)__dest + uVar24 * 4);
          pauVar15 = (undefined1 (*) [16])(lVar23 + uVar24 * 4);
          if (((float *)(lVar23 + uVar22 * 4) <= pfVar18) ||
             ((undefined1 (*) [16])(lVar2 + (lVar26 + uVar22) * 4) <= pauVar15)) {
            uVar19 = uVar16 & 0xfffffffffffffffc;
            uVar24 = uVar19 + uVar24;
            uVar20 = uVar19;
            do {
              auVar29 = *pauVar15;
              uVar20 = uVar20 - 4;
              auVar30._0_4_ = *pfVar18 + auVar29._0_4_;
              auVar30._4_4_ = pfVar18[1] + auVar29._4_4_;
              auVar30._8_4_ = pfVar18[2] + auVar29._8_4_;
              auVar30._12_4_ = pfVar18[3] + auVar29._12_4_;
              auVar6._8_4_ = 0xff7fffff;
              auVar6._0_8_ = 0xff7fffffff7fffff;
              auVar6._12_4_ = 0xff7fffff;
              auVar29 = NEON_fmax(auVar30,auVar6,4);
              auVar8._8_4_ = 0x7f7fffff;
              auVar8._0_8_ = 0x7f7fffff7f7fffff;
              auVar8._12_4_ = 0x7f7fffff;
              auVar29 = NEON_fmin(auVar29,auVar8,4);
              *(long *)(pfVar18 + 2) = auVar29._8_8_;
              *(long *)pfVar18 = auVar29._0_8_;
              pfVar18 = pfVar18 + 4;
              pauVar15 = pauVar15 + 1;
            } while (uVar20 != 0);
            if (uVar16 == uVar19) goto LAB_0026fb3c;
          }
        }
        lVar17 = uVar22 - uVar24;
        pfVar18 = (float *)(lVar23 + uVar24 * 4);
        pfVar25 = (float *)((long)__dest + uVar24 * 4);
        do {
          lVar17 = lVar17 + -1;
          fVar13 = *pfVar25 + *pfVar18;
          if (*pfVar25 + *pfVar18 <= -3.4028235e+38) {
            fVar13 = -3.4028235e+38;
          }
          if (3.4028235e+38 < fVar13) {
            fVar13 = 3.4028235e+38;
          }
          *pfVar25 = fVar13;
          pfVar18 = pfVar18 + 1;
          pfVar25 = pfVar25 + 1;
        } while (lVar17 != 0);
      }
LAB_0026fb3c:
      lVar21 = lVar21 + 1;
    } while (lVar21 < *(int *)(param_1 + 0x1c));
  }
  return;
}

