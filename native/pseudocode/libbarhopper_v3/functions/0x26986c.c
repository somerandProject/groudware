// rea decompile_all
// name: FUN_0026986c
// address: 0x26986c
// body: available
// range: 0x26986c-0x26a11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26a004 to 0x267d4c FUN_00267d4c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026986c(long param_1,uint *param_2,int *param_3,uint *param_4,int *param_5,uint *param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  int iVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  int *piVar28;
  long lVar29;
  uint *puVar30;
  int *piVar31;
  ulong uVar32;
  ulong uVar33;
  uint *puVar34;
  int *piVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  
  uVar3 = *param_6;
  uVar26 = (ulong)uVar3;
  uVar5 = *param_2;
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x30);
  uVar4 = *param_4;
  uVar38 = (ulong)uVar4;
  uVar37 = (ulong)uVar5;
  uVar25 = (uint)param_7;
  if ((int)uVar3 < 6) {
    if (0 < (int)uVar3) {
      param_6 = param_6 + 2;
      goto joined_r0x002698d4;
    }
    uVar26 = 1;
  }
  else {
    param_6 = *(uint **)(param_6 + 2);
joined_r0x002698d4:
    if (uVar3 < 8) {
      uVar32 = 0;
      iVar24 = 1;
LAB_00269920:
      lVar27 = uVar26 - uVar32;
      puVar30 = param_6 + uVar32;
      do {
        lVar27 = lVar27 + -1;
        iVar24 = *puVar30 * iVar24;
        puVar30 = puVar30 + 1;
      } while (lVar27 != 0);
    }
    else {
      uVar32 = uVar26 & 0xfffffff8;
      puVar30 = param_6 + 4;
      iVar24 = 1;
      iVar39 = 1;
      iVar40 = 1;
      iVar41 = 1;
      iVar42 = 1;
      iVar43 = 1;
      iVar44 = 1;
      iVar45 = 1;
      uVar33 = uVar32;
      do {
        puVar34 = puVar30 + -4;
        puVar17 = puVar30 + -3;
        puVar18 = puVar30 + -2;
        puVar19 = puVar30 + -1;
        uVar3 = *puVar30;
        puVar20 = puVar30 + 1;
        puVar21 = puVar30 + 2;
        puVar22 = puVar30 + 3;
        uVar33 = uVar33 - 8;
        puVar30 = puVar30 + 8;
        iVar24 = *puVar34 * iVar24;
        iVar39 = *puVar17 * iVar39;
        iVar40 = *puVar18 * iVar40;
        iVar41 = *puVar19 * iVar41;
        iVar42 = uVar3 * iVar42;
        iVar43 = *puVar20 * iVar43;
        iVar44 = *puVar21 * iVar44;
        iVar45 = *puVar22 * iVar45;
      } while (uVar33 != 0);
      iVar24 = iVar42 * iVar24 * iVar44 * iVar40 * iVar43 * iVar39 * iVar45 * iVar41;
      if (uVar32 != uVar26) goto LAB_00269920;
    }
    uVar26 = (ulong)iVar24;
  }
  if (uVar5 == uVar4) {
    puVar30 = *(uint **)(param_4 + 2);
    puVar34 = *(uint **)(param_2 + 2);
    if ((int)uVar5 < 6) {
      puVar30 = param_4 + 2;
      puVar34 = param_2 + 2;
    }
    iVar24 = memcmp(puVar34,puVar30,(long)(int)uVar5 << 2);
    if (iVar24 == 0) {
      uVar37 = uVar26;
      if ((((ulong)param_7 & 3) == 0) &&
         (uVar37 = (ulong)-(uVar25 >> 2) & 3, (long)uVar26 <= (long)uVar37)) {
        uVar37 = uVar26;
      }
      uVar33 = uVar26 - uVar37;
      uVar38 = uVar33 + 3;
      if (-1 < (long)uVar33) {
        uVar38 = uVar33;
      }
      uVar38 = uVar38 & 0xfffffffffffffffc;
      if (0 < (long)uVar37) {
        if (uVar37 < 4) {
          uVar32 = 0;
        }
        else {
          uVar32 = 0;
          if ((param_3 + uVar37 <= param_7 || param_7 + uVar37 <= param_3) &&
             (param_5 + uVar37 <= param_7 || param_7 + uVar37 <= param_5)) {
            uVar32 = uVar37 & 0xfffffffffffffffc;
            uVar36 = uVar32;
            piVar28 = param_5;
            piVar31 = param_3;
            piVar35 = param_7;
            do {
              uVar36 = uVar36 - 4;
              auVar54._0_4_ = *piVar28 + *piVar31;
              auVar54._4_4_ = piVar28[1] + piVar31[1];
              auVar54._8_4_ = piVar28[2] + piVar31[2];
              auVar54._12_4_ = piVar28[3] + piVar31[3];
              auVar47._4_4_ = iVar1;
              auVar47._0_4_ = iVar1;
              auVar47._8_4_ = iVar1;
              auVar47._12_4_ = iVar1;
              auVar47 = NEON_smax(auVar54,auVar47,4);
              auVar10._4_4_ = iVar2;
              auVar10._0_4_ = iVar2;
              auVar10._8_4_ = iVar2;
              auVar10._12_4_ = iVar2;
              auVar47 = NEON_smin(auVar10,auVar47,4);
              *(long *)(piVar35 + 2) = auVar47._8_8_;
              *(long *)piVar35 = auVar47._0_8_;
              piVar28 = piVar28 + 4;
              piVar31 = piVar31 + 4;
              piVar35 = piVar35 + 4;
            } while (uVar36 != 0);
            if (uVar37 == uVar32) goto LAB_00269a14;
          }
        }
        lVar27 = uVar37 - uVar32;
        piVar28 = param_5 + uVar32;
        piVar31 = param_3 + uVar32;
        piVar35 = param_7 + uVar32;
        do {
          iVar24 = iVar1;
          if (iVar1 <= *piVar28 + *piVar31) {
            iVar24 = *piVar28 + *piVar31;
          }
          iVar39 = iVar2;
          if (iVar24 <= iVar2) {
            iVar39 = iVar24;
          }
          lVar27 = lVar27 + -1;
          *piVar35 = iVar39;
          piVar28 = piVar28 + 1;
          piVar31 = piVar31 + 1;
          piVar35 = piVar35 + 1;
        } while (lVar27 != 0);
      }
LAB_00269a14:
      lVar27 = uVar38 + uVar37;
      if (3 < (long)uVar33) {
        piVar28 = param_5 + uVar37;
        piVar31 = param_3 + uVar37;
        piVar35 = param_7 + uVar37;
        uVar32 = uVar37;
        do {
          uVar32 = uVar32 + 4;
          auVar46._0_4_ = *piVar28 + *piVar31;
          auVar46._4_4_ = piVar28[1] + piVar31[1];
          auVar46._8_4_ = piVar28[2] + piVar31[2];
          auVar46._12_4_ = piVar28[3] + piVar31[3];
          auVar6._4_4_ = iVar1;
          auVar6._0_4_ = iVar1;
          auVar6._8_4_ = iVar1;
          auVar6._12_4_ = iVar1;
          auVar47 = NEON_smax(auVar46,auVar6,4);
          auVar8._4_4_ = iVar2;
          auVar8._0_4_ = iVar2;
          auVar8._8_4_ = iVar2;
          auVar8._12_4_ = iVar2;
          auVar47 = NEON_smin(auVar47,auVar8,4);
          *(long *)(piVar35 + 2) = auVar47._8_8_;
          *(long *)piVar35 = auVar47._0_8_;
          piVar28 = piVar28 + 4;
          piVar31 = piVar31 + 4;
          piVar35 = piVar35 + 4;
        } while ((long)uVar32 < lVar27);
      }
      if ((long)uVar26 <= lVar27) {
        return;
      }
      uVar33 = (long)uVar33 % 4;
      if (3 < uVar33) {
        lVar29 = uVar37 + uVar38;
        if ((param_3 + uVar26 <= param_7 + lVar29 || param_7 + uVar26 <= param_3 + lVar29) &&
           (param_5 + uVar26 <= param_7 + lVar29 || param_7 + uVar26 <= param_5 + lVar29)) {
          lVar29 = uVar37 + uVar38;
          uVar38 = uVar33 & 0xfffffffffffffffc;
          lVar27 = lVar27 + uVar38;
          piVar28 = param_7 + lVar29;
          piVar31 = param_3 + lVar29;
          piVar35 = param_5 + lVar29;
          uVar37 = uVar38;
          do {
            uVar37 = uVar37 - 4;
            auVar48._0_4_ = *piVar35 + *piVar31;
            auVar48._4_4_ = piVar35[1] + piVar31[1];
            auVar48._8_4_ = piVar35[2] + piVar31[2];
            auVar48._12_4_ = piVar35[3] + piVar31[3];
            auVar7._4_4_ = iVar1;
            auVar7._0_4_ = iVar1;
            auVar7._8_4_ = iVar1;
            auVar7._12_4_ = iVar1;
            auVar47 = NEON_smax(auVar48,auVar7,4);
            auVar9._4_4_ = iVar2;
            auVar9._0_4_ = iVar2;
            auVar9._8_4_ = iVar2;
            auVar9._12_4_ = iVar2;
            auVar47 = NEON_smin(auVar9,auVar47,4);
            *(long *)(piVar28 + 2) = auVar47._8_8_;
            *(long *)piVar28 = auVar47._0_8_;
            piVar28 = piVar28 + 4;
            piVar31 = piVar31 + 4;
            piVar35 = piVar35 + 4;
          } while (uVar37 != 0);
          if (uVar33 == uVar38) {
            return;
          }
        }
      }
      lVar29 = uVar26 - lVar27;
      piVar28 = param_5 + lVar27;
      piVar31 = param_3 + lVar27;
      piVar35 = param_7 + lVar27;
      do {
        iVar24 = iVar1;
        if (iVar1 <= *piVar28 + *piVar31) {
          iVar24 = *piVar28 + *piVar31;
        }
        iVar39 = iVar2;
        if (iVar24 <= iVar2) {
          iVar39 = iVar24;
        }
        lVar29 = lVar29 + -1;
        *piVar35 = iVar39;
        piVar28 = piVar28 + 1;
        piVar31 = piVar31 + 1;
        piVar35 = piVar35 + 1;
      } while (lVar29 != 0);
      return;
    }
  }
  if ((int)uVar4 < 6) {
    if (0 < (int)uVar4) {
      param_4 = param_4 + 2;
      goto joined_r0x00269b94;
    }
  }
  else {
    param_4 = *(uint **)(param_4 + 2);
joined_r0x00269b94:
    if (uVar4 < 8) {
      uVar32 = 0;
      iVar24 = 1;
LAB_00269be0:
      lVar27 = uVar38 - uVar32;
      puVar30 = param_4 + uVar32;
      do {
        lVar27 = lVar27 + -1;
        iVar24 = *puVar30 * iVar24;
        puVar30 = puVar30 + 1;
      } while (lVar27 != 0);
    }
    else {
      uVar32 = uVar38 & 0xfffffff8;
      puVar30 = param_4 + 4;
      iVar24 = 1;
      iVar39 = 1;
      iVar40 = 1;
      iVar41 = 1;
      iVar42 = 1;
      iVar43 = 1;
      iVar44 = 1;
      iVar45 = 1;
      uVar33 = uVar32;
      do {
        puVar34 = puVar30 + -4;
        puVar17 = puVar30 + -3;
        puVar18 = puVar30 + -2;
        puVar19 = puVar30 + -1;
        uVar3 = *puVar30;
        puVar20 = puVar30 + 1;
        puVar21 = puVar30 + 2;
        puVar22 = puVar30 + 3;
        uVar33 = uVar33 - 8;
        puVar30 = puVar30 + 8;
        iVar24 = *puVar34 * iVar24;
        iVar39 = *puVar17 * iVar39;
        iVar40 = *puVar18 * iVar40;
        iVar41 = *puVar19 * iVar41;
        iVar42 = uVar3 * iVar42;
        iVar43 = *puVar20 * iVar43;
        iVar44 = *puVar21 * iVar44;
        iVar45 = *puVar22 * iVar45;
      } while (uVar33 != 0);
      iVar24 = iVar42 * iVar24 * iVar44 * iVar40 * iVar43 * iVar39 * iVar45 * iVar41;
      if (uVar32 != uVar38) goto LAB_00269be0;
    }
    if (iVar24 != 1) {
      if ((int)uVar5 < 6) {
        if (0 < (int)uVar5) {
          puVar30 = param_2 + 2;
          goto joined_r0x00269dc4;
        }
      }
      else {
        puVar30 = *(uint **)(param_2 + 2);
joined_r0x00269dc4:
        if (uVar5 < 8) {
          uVar33 = 0;
          iVar24 = 1;
LAB_00269e10:
          lVar27 = uVar37 - uVar33;
          puVar30 = puVar30 + uVar33;
          do {
            lVar27 = lVar27 + -1;
            iVar24 = *puVar30 * iVar24;
            puVar30 = puVar30 + 1;
          } while (lVar27 != 0);
        }
        else {
          uVar33 = uVar37 & 0xfffffff8;
          puVar34 = puVar30 + 4;
          iVar24 = 1;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          uVar38 = uVar33;
          do {
            puVar17 = puVar34 + -4;
            puVar18 = puVar34 + -3;
            puVar19 = puVar34 + -2;
            puVar20 = puVar34 + -1;
            uVar3 = *puVar34;
            puVar21 = puVar34 + 1;
            puVar22 = puVar34 + 2;
            puVar23 = puVar34 + 3;
            uVar38 = uVar38 - 8;
            puVar34 = puVar34 + 8;
            iVar24 = *puVar17 * iVar24;
            iVar39 = *puVar18 * iVar39;
            iVar40 = *puVar19 * iVar40;
            iVar41 = *puVar20 * iVar41;
            iVar42 = uVar3 * iVar42;
            iVar43 = *puVar21 * iVar43;
            iVar44 = *puVar22 * iVar44;
            iVar45 = *puVar23 * iVar45;
          } while (uVar38 != 0);
          iVar24 = iVar42 * iVar24 * iVar44 * iVar40 * iVar43 * iVar39 * iVar45 * iVar41;
          if (uVar33 != uVar37) goto LAB_00269e10;
        }
        if (iVar24 != 1) {
          FUN_00267d4c(param_1,param_2);
          return;
        }
      }
      uVar37 = uVar26;
      if ((((ulong)param_7 & 3) == 0) &&
         (uVar37 = (ulong)-(uVar25 >> 2) & 3, (long)uVar26 <= (long)uVar37)) {
        uVar37 = uVar26;
      }
      iVar24 = *param_3;
      uVar33 = uVar26 - uVar37;
      uVar38 = uVar33 + 3;
      if (-1 < (long)uVar33) {
        uVar38 = uVar33;
      }
      if (0 < (long)uVar37) {
        if ((uVar37 < 4) || ((param_7 < param_5 + uVar37 && (param_5 < param_7 + uVar37)))) {
          uVar32 = 0;
        }
        else {
          uVar32 = uVar37 & 0xfffffffffffffffc;
          auVar55._4_4_ = iVar2;
          auVar55._0_4_ = iVar2;
          auVar55._8_4_ = iVar2;
          auVar55._12_4_ = iVar2;
          uVar36 = uVar32;
          piVar28 = param_5;
          piVar31 = param_7;
          do {
            uVar36 = uVar36 - 4;
            auVar61._0_4_ = *piVar28 + iVar24;
            auVar61._4_4_ = piVar28[1] + iVar24;
            auVar61._8_4_ = piVar28[2] + iVar24;
            auVar61._12_4_ = piVar28[3] + iVar24;
            auVar16._4_4_ = iVar1;
            auVar16._0_4_ = iVar1;
            auVar16._8_4_ = iVar1;
            auVar16._12_4_ = iVar1;
            auVar47 = NEON_smax(auVar61,auVar16,4);
            auVar47 = NEON_smin(auVar55,auVar47,4);
            *(long *)(piVar31 + 2) = auVar47._8_8_;
            *(long *)piVar31 = auVar47._0_8_;
            piVar28 = piVar28 + 4;
            piVar31 = piVar31 + 4;
          } while (uVar36 != 0);
          if (uVar37 == uVar32) goto LAB_00269ec8;
        }
        lVar27 = uVar37 - uVar32;
        piVar28 = param_5 + uVar32;
        piVar31 = param_7 + uVar32;
        do {
          iVar39 = iVar1;
          if (iVar1 <= *piVar28 + iVar24) {
            iVar39 = *piVar28 + iVar24;
          }
          iVar40 = iVar2;
          if (iVar39 <= iVar2) {
            iVar40 = iVar39;
          }
          lVar27 = lVar27 + -1;
          *piVar31 = iVar40;
          piVar28 = piVar28 + 1;
          piVar31 = piVar31 + 1;
        } while (lVar27 != 0);
      }
LAB_00269ec8:
      lVar27 = (uVar38 & 0xfffffffffffffffc) + uVar37;
      if (3 < (long)uVar33) {
        auVar51._4_4_ = iVar2;
        auVar51._0_4_ = iVar2;
        auVar51._8_4_ = iVar2;
        auVar51._12_4_ = iVar2;
        piVar28 = param_5 + uVar37;
        piVar31 = param_7 + uVar37;
        uVar32 = uVar37;
        do {
          uVar32 = uVar32 + 4;
          auVar58._0_4_ = *piVar28 + iVar24;
          auVar58._4_4_ = piVar28[1] + iVar24;
          auVar58._8_4_ = piVar28[2] + iVar24;
          auVar58._12_4_ = piVar28[3] + iVar24;
          auVar14._4_4_ = iVar1;
          auVar14._0_4_ = iVar1;
          auVar14._8_4_ = iVar1;
          auVar14._12_4_ = iVar1;
          auVar47 = NEON_smax(auVar58,auVar14,4);
          auVar47 = NEON_smin(auVar47,auVar51,4);
          *(long *)(piVar31 + 2) = auVar47._8_8_;
          *(long *)piVar31 = auVar47._0_8_;
          piVar28 = piVar28 + 4;
          piVar31 = piVar31 + 4;
        } while ((long)uVar32 < lVar27);
      }
      if ((long)uVar26 <= lVar27) {
        return;
      }
      uVar33 = (long)uVar33 % 4;
      if (3 < uVar33) {
        lVar29 = uVar37 + (uVar38 & 0xfffffffffffffffc);
        if ((param_5 + uVar26 <= param_7 + lVar29) || (param_7 + uVar26 <= param_5 + lVar29)) {
          uVar38 = uVar33 & 0xfffffffffffffffc;
          lVar27 = lVar27 + uVar38;
          auVar52._4_4_ = iVar2;
          auVar52._0_4_ = iVar2;
          auVar52._8_4_ = iVar2;
          auVar52._12_4_ = iVar2;
          piVar28 = param_7 + lVar29;
          piVar31 = param_5 + lVar29;
          uVar37 = uVar38;
          do {
            uVar37 = uVar37 - 4;
            auVar59._0_4_ = *piVar31 + iVar24;
            auVar59._4_4_ = piVar31[1] + iVar24;
            auVar59._8_4_ = piVar31[2] + iVar24;
            auVar59._12_4_ = piVar31[3] + iVar24;
            auVar15._4_4_ = iVar1;
            auVar15._0_4_ = iVar1;
            auVar15._8_4_ = iVar1;
            auVar15._12_4_ = iVar1;
            auVar47 = NEON_smax(auVar59,auVar15,4);
            auVar47 = NEON_smin(auVar52,auVar47,4);
            *(long *)(piVar28 + 2) = auVar47._8_8_;
            *(long *)piVar28 = auVar47._0_8_;
            piVar28 = piVar28 + 4;
            piVar31 = piVar31 + 4;
          } while (uVar37 != 0);
          if (uVar33 == uVar38) {
            return;
          }
        }
      }
      lVar29 = uVar26 - lVar27;
      piVar28 = param_5 + lVar27;
      piVar31 = param_7 + lVar27;
      do {
        iVar39 = iVar1;
        if (iVar1 <= *piVar28 + iVar24) {
          iVar39 = *piVar28 + iVar24;
        }
        iVar40 = iVar2;
        if (iVar39 <= iVar2) {
          iVar40 = iVar39;
        }
        lVar29 = lVar29 + -1;
        *piVar31 = iVar40;
        piVar28 = piVar28 + 1;
        piVar31 = piVar31 + 1;
      } while (lVar29 != 0);
      return;
    }
  }
  uVar37 = uVar26;
  if ((((ulong)param_7 & 3) == 0) &&
     (uVar37 = (ulong)-(uVar25 >> 2) & 3, (long)uVar26 <= (long)uVar37)) {
    uVar37 = uVar26;
  }
  iVar24 = *param_5;
  uVar33 = uVar26 - uVar37;
  uVar38 = uVar33 + 3;
  if (-1 < (long)uVar33) {
    uVar38 = uVar33;
  }
  if (0 < (long)uVar37) {
    if ((uVar37 < 4) || ((param_7 < param_3 + uVar37 && (param_3 < param_7 + uVar37)))) {
      uVar32 = 0;
    }
    else {
      uVar32 = uVar37 & 0xfffffffffffffffc;
      auVar53._4_4_ = iVar2;
      auVar53._0_4_ = iVar2;
      auVar53._8_4_ = iVar2;
      auVar53._12_4_ = iVar2;
      uVar36 = uVar32;
      piVar28 = param_3;
      piVar31 = param_7;
      do {
        uVar36 = uVar36 - 4;
        auVar60._0_4_ = *piVar28 + iVar24;
        auVar60._4_4_ = piVar28[1] + iVar24;
        auVar60._8_4_ = piVar28[2] + iVar24;
        auVar60._12_4_ = piVar28[3] + iVar24;
        auVar13._4_4_ = iVar1;
        auVar13._0_4_ = iVar1;
        auVar13._8_4_ = iVar1;
        auVar13._12_4_ = iVar1;
        auVar47 = NEON_smax(auVar60,auVar13,4);
        auVar47 = NEON_smin(auVar53,auVar47,4);
        *(long *)(piVar31 + 2) = auVar47._8_8_;
        *(long *)piVar31 = auVar47._0_8_;
        piVar28 = piVar28 + 4;
        piVar31 = piVar31 + 4;
      } while (uVar36 != 0);
      if (uVar37 == uVar32) goto LAB_00269c98;
    }
    lVar27 = uVar37 - uVar32;
    piVar28 = param_3 + uVar32;
    piVar31 = param_7 + uVar32;
    do {
      iVar39 = iVar1;
      if (iVar1 <= *piVar28 + iVar24) {
        iVar39 = *piVar28 + iVar24;
      }
      iVar40 = iVar2;
      if (iVar39 <= iVar2) {
        iVar40 = iVar39;
      }
      lVar27 = lVar27 + -1;
      *piVar31 = iVar40;
      piVar28 = piVar28 + 1;
      piVar31 = piVar31 + 1;
    } while (lVar27 != 0);
  }
LAB_00269c98:
  lVar27 = (uVar38 & 0xfffffffffffffffc) + uVar37;
  if (3 < (long)uVar33) {
    auVar49._4_4_ = iVar2;
    auVar49._0_4_ = iVar2;
    auVar49._8_4_ = iVar2;
    auVar49._12_4_ = iVar2;
    piVar28 = param_3 + uVar37;
    piVar31 = param_7 + uVar37;
    uVar32 = uVar37;
    do {
      uVar32 = uVar32 + 4;
      auVar56._0_4_ = *piVar28 + iVar24;
      auVar56._4_4_ = piVar28[1] + iVar24;
      auVar56._8_4_ = piVar28[2] + iVar24;
      auVar56._12_4_ = piVar28[3] + iVar24;
      auVar11._4_4_ = iVar1;
      auVar11._0_4_ = iVar1;
      auVar11._8_4_ = iVar1;
      auVar11._12_4_ = iVar1;
      auVar47 = NEON_smax(auVar56,auVar11,4);
      auVar47 = NEON_smin(auVar47,auVar49,4);
      *(long *)(piVar31 + 2) = auVar47._8_8_;
      *(long *)piVar31 = auVar47._0_8_;
      piVar28 = piVar28 + 4;
      piVar31 = piVar31 + 4;
    } while ((long)uVar32 < lVar27);
  }
  if (lVar27 < (long)uVar26) {
    uVar33 = (long)uVar33 % 4;
    if (3 < uVar33) {
      lVar29 = uVar37 + (uVar38 & 0xfffffffffffffffc);
      if ((param_3 + uVar26 <= param_7 + lVar29) || (param_7 + uVar26 <= param_3 + lVar29)) {
        uVar38 = uVar33 & 0xfffffffffffffffc;
        lVar27 = lVar27 + uVar38;
        auVar50._4_4_ = iVar2;
        auVar50._0_4_ = iVar2;
        auVar50._8_4_ = iVar2;
        auVar50._12_4_ = iVar2;
        piVar28 = param_7 + lVar29;
        piVar31 = param_3 + lVar29;
        uVar37 = uVar38;
        do {
          uVar37 = uVar37 - 4;
          auVar57._0_4_ = *piVar31 + iVar24;
          auVar57._4_4_ = piVar31[1] + iVar24;
          auVar57._8_4_ = piVar31[2] + iVar24;
          auVar57._12_4_ = piVar31[3] + iVar24;
          auVar12._4_4_ = iVar1;
          auVar12._0_4_ = iVar1;
          auVar12._8_4_ = iVar1;
          auVar12._12_4_ = iVar1;
          auVar47 = NEON_smax(auVar57,auVar12,4);
          auVar47 = NEON_smin(auVar50,auVar47,4);
          *(long *)(piVar28 + 2) = auVar47._8_8_;
          *(long *)piVar28 = auVar47._0_8_;
          piVar28 = piVar28 + 4;
          piVar31 = piVar31 + 4;
        } while (uVar37 != 0);
        if (uVar33 == uVar38) {
          return;
        }
      }
    }
    lVar29 = uVar26 - lVar27;
    piVar28 = param_3 + lVar27;
    piVar31 = param_7 + lVar27;
    do {
      iVar39 = iVar1;
      if (iVar1 <= *piVar28 + iVar24) {
        iVar39 = *piVar28 + iVar24;
      }
      iVar40 = iVar2;
      if (iVar39 <= iVar2) {
        iVar40 = iVar39;
      }
      lVar29 = lVar29 + -1;
      *piVar31 = iVar40;
      piVar28 = piVar28 + 1;
      piVar31 = piVar31 + 1;
    } while (lVar29 != 0);
  }
  return;
}

