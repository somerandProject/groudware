// rea decompile_all
// name: thunk_FUN_003cc860
// address: 0x3c3e30
// body: available
// range: 0x3c3e30-0x3c3e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_003cc860(short *param_1,undefined1 (*param_2) [16],int param_3,int param_4,
                       undefined1 (*param_5) [16],uint param_6,uint param_7,long param_8)

{
  short *psVar1;
  short *psVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  short *psVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  dVar12 = ldexp(1.0,param_4 + -0x1f);
  if (0 < (int)param_6) {
    if ((int)param_7 < 1) {
      uVar8 = (ulong)param_6;
      if (param_6 < 2) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar8 & 0xfffffffe;
        uVar10 = uVar3;
        do {
          uVar10 = uVar10 - 2;
        } while (uVar10 != 0);
        if (uVar3 == uVar8) {
          return;
        }
      }
      lVar9 = uVar8 - uVar3;
      do {
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    else {
      uVar10 = (ulong)param_7;
      fVar13 = (float)(dVar12 * (double)param_3);
      fVar14 = fVar13 * 0.0009765625;
      uVar8 = 0;
      lVar9 = param_8;
      psVar2 = param_1;
      do {
        lVar4 = uVar8 * uVar10;
        fVar15 = 0.0;
        psVar1 = (short *)(param_8 + lVar4 * 2);
        pauVar7 = (undefined1 (*) [16])(param_8 + (lVar4 + uVar10) * 2);
        fVar16 = 0.0;
        uVar3 = uVar10;
        psVar11 = psVar2;
        do {
          uVar3 = uVar3 - 1;
          fVar17 = (float)(int)*psVar11;
          fVar15 = fVar15 + fVar17;
          fVar16 = fVar16 + fVar17 * fVar17;
          psVar11 = psVar11 + 1;
        } while (uVar3 != 0);
        fVar15 = fVar15 / (float)(int)param_7;
        fVar17 = fVar16 / (float)(int)param_7 - fVar15 * fVar15;
        fVar16 = 10000.0;
        if (fVar17 != 0.0) {
          fVar16 = 1.0 / SQRT(fVar17);
        }
        if (param_7 < 4) {
          uVar3 = 0;
        }
        else {
          uVar3 = 0;
          if (((param_1 + lVar4 + uVar10 <= psVar1 ||
                pauVar7 <= (undefined1 (*) [16])(param_1 + lVar4)) &&
              ((short *)((long)*param_2 + uVar10 * 2) <= psVar1 || pauVar7 <= param_2)) &&
             ((short *)((long)*param_5 + (ulong)param_7 * 2 * 2) <= psVar1 || pauVar7 <= param_5)) {
            lVar4 = 0;
            uVar5 = uVar10 & 0xfffffffc;
            pauVar7 = param_5;
            do {
              uVar18 = *(undefined8 *)((long)psVar2 + lVar4);
              uVar21 = *(undefined8 *)((long)*param_2 + lVar4);
              uVar5 = uVar5 - 4;
              auVar24._0_4_ = (int)(short)uVar18;
              auVar24._4_4_ = (int)(short)((ulong)uVar18 >> 0x10);
              auVar24._8_4_ = (int)(short)((ulong)uVar18 >> 0x20);
              auVar24._12_4_ = (int)(short)((ulong)uVar18 >> 0x30);
              auVar19 = NEON_scvtf(auVar24,4);
              auVar22._0_4_ = (int)(short)uVar21;
              auVar22._4_4_ = (int)(short)((ulong)uVar21 >> 0x10);
              auVar22._8_4_ = (int)(short)((ulong)uVar21 >> 0x20);
              auVar22._12_4_ = (int)(short)((ulong)uVar21 >> 0x30);
              auVar23 = NEON_scvtf(auVar22,4);
              auVar24 = NEON_scvtf(*pauVar7,4);
              auVar20._0_4_ =
                   (int)(float)(int)((fVar14 * auVar24._0_4_ +
                                     fVar16 * (auVar19._0_4_ - fVar15) * auVar23._0_4_ * fVar13) *
                                    4096.0);
              auVar20._4_4_ =
                   (int)(float)(int)((fVar14 * auVar24._4_4_ +
                                     fVar16 * (auVar19._4_4_ - fVar15) * auVar23._4_4_ * fVar13) *
                                    4096.0);
              auVar20._8_4_ =
                   (int)(float)(int)((fVar14 * auVar24._8_4_ +
                                     fVar16 * (auVar19._8_4_ - fVar15) * auVar23._8_4_ * fVar13) *
                                    4096.0);
              auVar20._12_4_ =
                   (int)(float)(int)((fVar14 * auVar24._12_4_ +
                                     fVar16 * (auVar19._12_4_ - fVar15) * auVar23._12_4_ * fVar13) *
                                    4096.0);
              auVar19._8_4_ = 0xffff8000;
              auVar19._0_8_ = 0xffff8000ffff8000;
              auVar19._12_4_ = 0xffff8000;
              auVar19 = NEON_smax(auVar20,auVar19,4);
              auVar23._8_4_ = 0x7fff;
              auVar23._0_8_ = 0x7fff00007fff;
              auVar23._12_4_ = 0x7fff;
              auVar19 = NEON_smin(auVar19,auVar23,4);
              *(ulong *)(lVar9 + lVar4) =
                   CONCAT26(auVar19._12_2_,
                            CONCAT24(auVar19._8_2_,CONCAT22(auVar19._4_2_,auVar19._0_2_)));
              lVar4 = lVar4 + 8;
              pauVar7 = pauVar7 + 1;
              uVar3 = uVar10 & 0xfffffffc;
              if (uVar5 == 0) goto joined_r0x003ccadc;
            } while( true );
          }
        }
        do {
          iVar6 = (int)((fVar14 * (float)*(int *)((long)*param_5 + uVar3 * 2 * 2) +
                        fVar16 * ((float)(int)psVar2[uVar3] - fVar15) *
                        (float)(int)*(short *)((long)*param_2 + uVar3 * 2) * fVar13) * 4096.0);
          if (iVar6 < -0x7fff) {
            iVar6 = -0x8000;
          }
          if (0x7ffe < iVar6) {
            iVar6 = 0x7fff;
          }
          *(short *)(lVar9 + uVar3 * 2) = (short)iVar6;
          uVar3 = uVar3 + 1;
joined_r0x003ccadc:
        } while (uVar3 != uVar10);
        uVar8 = uVar8 + 1;
        psVar2 = psVar2 + uVar10;
        lVar9 = lVar9 + uVar10 * 2;
      } while (uVar8 != param_6);
    }
  }
  return;
}

