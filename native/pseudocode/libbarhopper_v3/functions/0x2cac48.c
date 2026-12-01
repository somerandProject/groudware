// rea decompile_all
// name: FUN_002cac48
// address: 0x2cac48
// body: available
// range: 0x2cac48-0x2caedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cac48(int param_1,uint param_2,undefined8 param_3,undefined1 (*param_4) [16],
                 ulong param_5,undefined1 (*param_6) [16],float *param_7)

{
  uint uVar1;
  undefined1 (*pauVar2) [12];
  uint uVar3;
  undefined1 (*pauVar4) [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [16];
  undefined1 *puVar14;
  long lVar15;
  undefined1 (*pauVar16) [16];
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  float *pfVar19;
  undefined1 (*pauVar20) [16];
  int iVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  undefined1 (*pauVar25) [16];
  ulong uVar26;
  ulong uVar27;
  float fVar28;
  undefined1 auVar29 [16];
  undefined8 uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  float fVar44;
  undefined8 uVar45;
  float fVar46;
  undefined8 uVar47;
  
  if (0 < param_1) {
    uVar3 = param_2 - 8 >> 3;
    iVar21 = 0;
    do {
      if (7 < (int)param_2) {
        lVar15 = 0;
        pauVar17 = param_6 + 2;
        do {
          lVar24 = lVar15;
          pauVar2 = (undefined1 (*) [12])(*param_4 + lVar24);
          fVar46 = (float)((ulong)*(undefined8 *)(*pauVar2 + 8) >> 0x20);
          auVar8 = *pauVar2;
          auVar7 = *pauVar2;
          auVar6 = *pauVar2;
          auVar5 = *pauVar2;
          pauVar4 = (undefined1 (*) [12])(pauVar2[1] + 4);
          fVar32 = (float)((ulong)*(undefined8 *)pauVar2[2] >> 0x20);
          auVar12 = *pauVar4;
          auVar11 = *pauVar4;
          auVar10 = *pauVar4;
          auVar9 = *pauVar4;
          fVar28 = *(float *)pauVar17[-2];
          fVar31 = *(float *)(pauVar17[-2] + 4);
          fVar44 = *(float *)(pauVar17[-2] + 0xc);
          uVar30 = *(undefined8 *)(pauVar17[-1] + 8);
          uVar41 = *(undefined8 *)pauVar17[-1];
          uVar40 = *(undefined8 *)(*pauVar17 + 8);
          uVar36 = *(undefined8 *)*pauVar17;
          uVar42 = *(undefined8 *)(pauVar17[1] + 8);
          uVar47 = *(undefined8 *)pauVar17[1];
          uVar45 = *(undefined8 *)(param_7 + 2);
          uVar43 = *(undefined8 *)param_7;
          param_7[2] = (float)uVar45 + *(float *)(pauVar17[-2] + 8) * auVar6._4_4_;
          param_7[3] = (float)((ulong)uVar45 >> 0x20) + fVar44 * auVar5._4_4_;
          *param_7 = (float)uVar43 + fVar28 * auVar6._0_4_;
          param_7[1] = (float)((ulong)uVar43 >> 0x20) + fVar31 * auVar5._0_4_;
          *(ulong *)(param_7 + 6) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 6) >> 0x20) +
                        (float)((ulong)uVar30 >> 0x20) * fVar46,
                        (float)*(undefined8 *)(param_7 + 6) + (float)uVar30 * fVar46);
          *(ulong *)(param_7 + 4) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 4) >> 0x20) +
                        (float)((ulong)uVar41 >> 0x20) * auVar7._8_4_,
                        (float)*(undefined8 *)(param_7 + 4) + (float)uVar41 * auVar8._8_4_);
          *(ulong *)(param_7 + 10) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 10) >> 0x20) +
                        (float)((ulong)uVar40 >> 0x20) * auVar9._4_4_,
                        (float)*(undefined8 *)(param_7 + 10) + (float)uVar40 * auVar10._4_4_);
          *(ulong *)(param_7 + 8) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 8) >> 0x20) +
                        (float)((ulong)uVar36 >> 0x20) * auVar9._0_4_,
                        (float)*(undefined8 *)(param_7 + 8) + (float)uVar36 * auVar10._0_4_);
          *(ulong *)(param_7 + 0xe) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 0xe) >> 0x20) +
                        (float)((ulong)uVar42 >> 0x20) * fVar32,
                        (float)*(undefined8 *)(param_7 + 0xe) + (float)uVar42 * fVar32);
          *(ulong *)(param_7 + 0xc) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 0xc) >> 0x20) +
                        (float)((ulong)uVar47 >> 0x20) * auVar11._8_4_,
                        (float)*(undefined8 *)(param_7 + 0xc) + (float)uVar47 * auVar12._8_4_);
          param_7 = param_7 + 0x10;
          lVar15 = lVar24 + 0x20;
          pauVar17 = pauVar17 + 4;
        } while ((ulong)(uVar3 + 1) * 0x20 != lVar24 + 0x20);
        uVar22 = param_2 & 0xfffffff8;
        pauVar17 = param_6 + (ulong)uVar3 * 4 + 4;
        pauVar25 = (undefined1 (*) [16])(param_4[2] + lVar24);
        goto joined_r0x002cad38;
      }
      uVar22 = 0;
      pauVar17 = param_6;
      pauVar25 = param_4;
      if (-1 < (int)(param_2 - 4)) {
        do {
          uVar41 = *(undefined8 *)*pauVar17;
          uVar30 = *(undefined8 *)(*pauVar17 + 8);
          uVar36 = *(undefined8 *)pauVar17[1];
          uVar40 = *(undefined8 *)(pauVar17[1] + 8);
          uVar47 = *(undefined8 *)param_7;
          uVar22 = uVar22 + 4;
          fVar28 = (float)*(undefined8 *)*pauVar25;
          fVar31 = (float)((ulong)*(undefined8 *)*pauVar25 >> 0x20);
          fVar44 = (float)*(undefined8 *)(*pauVar25 + 8);
          fVar46 = (float)((ulong)*(undefined8 *)(*pauVar25 + 8) >> 0x20);
          pauVar17 = pauVar17 + 2;
          *param_7 = (float)uVar47 + (float)uVar41 * fVar28;
          param_7[1] = (float)((ulong)uVar47 >> 0x20) + (float)((ulong)uVar41 >> 0x20) * fVar28;
          *(ulong *)(param_7 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 2) >> 0x20) +
                        (float)((ulong)uVar30 >> 0x20) * fVar31,
                        (float)*(undefined8 *)(param_7 + 2) + (float)uVar30 * fVar31);
          *(ulong *)(param_7 + 4) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 4) >> 0x20) +
                        (float)((ulong)uVar36 >> 0x20) * fVar44,
                        (float)*(undefined8 *)(param_7 + 4) + (float)uVar36 * fVar44);
          *(ulong *)(param_7 + 6) =
               CONCAT44((float)((ulong)*(undefined8 *)(param_7 + 6) >> 0x20) +
                        (float)((ulong)uVar40 >> 0x20) * fVar46,
                        (float)*(undefined8 *)(param_7 + 6) + (float)uVar40 * fVar46);
          param_7 = param_7 + 8;
          pauVar25 = pauVar25 + 1;
joined_r0x002cad38:
        } while ((int)uVar22 <= (int)(param_2 - 4));
      }
      pauVar16 = pauVar17;
      pfVar19 = param_7;
      pauVar20 = pauVar25;
      if ((int)uVar22 <= (int)(param_2 - 2)) {
        do {
          pauVar17 = pauVar16 + 1;
          auVar13 = *pauVar16;
          pauVar25 = (undefined1 (*) [16])(*pauVar20 + 8);
          uVar41 = *(undefined8 *)(pfVar19 + 2);
          uVar22 = uVar22 + 2;
          fVar28 = (float)*(undefined8 *)*pauVar20;
          auVar29 = NEON_ext(auVar13,auVar13,8,1);
          fVar31 = (float)((ulong)*(undefined8 *)*pauVar20 >> 0x20);
          param_7 = pfVar19 + 4;
          *(ulong *)pfVar19 =
               CONCAT44(auVar13._4_4_ * fVar28 + (float)((ulong)*(undefined8 *)pfVar19 >> 0x20),
                        auVar13._0_4_ * fVar28 + (float)*(undefined8 *)pfVar19);
          pfVar19[2] = auVar29._0_4_ * fVar31 + (float)uVar41;
          pfVar19[3] = auVar29._4_4_ * fVar31 + (float)((ulong)uVar41 >> 0x20);
          pauVar16 = pauVar17;
          pfVar19 = param_7;
          pauVar20 = pauVar25;
        } while ((int)uVar22 <= (int)(param_2 - 2));
      }
      if ((int)uVar22 < (int)param_2) {
        uVar1 = ~uVar22 + param_2;
        uVar18 = (ulong)uVar1;
        if (uVar1 < 3) {
LAB_002cade4:
          pauVar16 = pauVar17;
          pfVar19 = param_7;
          pauVar20 = pauVar25;
        }
        else {
          if ((param_7 < *pauVar25 + (ulong)uVar1 * 4 + 4 &&
               pauVar25 < (undefined1 (*) [16])(param_7 + uVar18 * 2 + 2)) ||
             (param_7 < *pauVar17 + uVar18 * 8 + 8 &&
              pauVar17 < (undefined1 (*) [16])(param_7 + uVar18 * 2 + 2))) goto LAB_002cade4;
          uVar26 = uVar18 + 1 & 0x1fffffffc;
          pauVar20 = (undefined1 (*) [16])(*pauVar25 + uVar26 * 4);
          pfVar19 = param_7 + uVar26 * 2;
          pauVar16 = (undefined1 (*) [16])(*pauVar17 + uVar26 * 8);
          uVar22 = uVar22 + (int)uVar26;
          uVar27 = uVar26;
          do {
            fVar28 = *(float *)*pauVar25;
            fVar31 = *(float *)(*pauVar25 + 4);
            fVar44 = *(float *)(*pauVar25 + 8);
            fVar46 = *(float *)(*pauVar25 + 0xc);
            puVar14 = *pauVar17;
            fVar35 = *(float *)(*pauVar17 + 4);
            fVar32 = *(float *)(*pauVar17 + 8);
            fVar37 = *(float *)(*pauVar17 + 0xc);
            fVar33 = *(float *)pauVar17[1];
            fVar38 = *(float *)(pauVar17[1] + 4);
            fVar34 = *(float *)(pauVar17[1] + 8);
            fVar39 = *(float *)(pauVar17[1] + 0xc);
            pauVar17 = pauVar17 + 2;
            uVar27 = uVar27 - 4;
            *param_7 = *param_7 + fVar28 * *(float *)puVar14;
            param_7[1] = param_7[1] + fVar28 * fVar35;
            param_7[2] = param_7[2] + fVar31 * fVar32;
            param_7[3] = param_7[3] + fVar31 * fVar37;
            param_7[4] = param_7[4] + fVar44 * fVar33;
            param_7[5] = param_7[5] + fVar44 * fVar38;
            param_7[6] = param_7[6] + fVar46 * fVar34;
            param_7[7] = param_7[7] + fVar46 * fVar39;
            param_7 = param_7 + 8;
            pauVar25 = pauVar25 + 1;
          } while (uVar27 != 0);
          param_7 = pfVar19;
          if (uVar18 + 1 == uVar26) goto LAB_002cac90;
        }
        iVar23 = param_2 - uVar22;
        param_7 = pfVar19;
        do {
          fVar28 = *(float *)*pauVar20;
          iVar23 = iVar23 + -1;
          *param_7 = *param_7 + fVar28 * *(float *)*pauVar16;
          puVar14 = *pauVar16;
          pauVar16 = (undefined1 (*) [16])(*pauVar16 + 8);
          param_7[1] = param_7[1] + fVar28 * *(float *)(puVar14 + 4);
          param_7 = param_7 + 2;
          pauVar20 = (undefined1 (*) [16])(*pauVar20 + 4);
        } while (iVar23 != 0);
      }
LAB_002cac90:
      iVar21 = iVar21 + 1;
      param_4 = (undefined1 (*) [16])
                (*param_4 +
                (-(param_5 >> 0x1f & 1) & 0xfffffffc00000000 | (param_5 & 0xffffffff) << 2));
    } while (iVar21 != param_1);
  }
  return;
}

