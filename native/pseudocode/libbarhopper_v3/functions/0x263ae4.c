// rea decompile_all
// name: FUN_00263ae4
// address: 0x263ae4
// body: available
// range: 0x263ae4-0x26400b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x264008 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00263ae4(undefined8 param_1,uint *param_2,long param_3,int *param_4,long param_5)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  uint *puVar22;
  long lVar23;
  int iVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  uint *puVar29;
  long lVar30;
  ulong uVar31;
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  undefined1 auVar35 [16];
  undefined8 uVar36;
  undefined8 uVar37;
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [16];
  float *local_c8;
  ulong local_b8;
  float local_b0;
  undefined1 auStack_a8 [8];
  float *local_a0;
  ulong uStack_98;
  undefined1 local_90;
  ulong local_88;
  float local_7c;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uVar7 = *param_2;
  uVar16 = (ulong)uVar7;
  param_2 = param_2 + 2;
  puVar22 = *(uint **)param_2;
  if ((int)uVar7 < 6) {
    puVar22 = param_2;
  }
  uVar19 = (ulong)(uVar7 - 1);
  if ((int)uVar7 < 1) {
    uVar14 = 1;
  }
  else {
    if (uVar7 == 1) {
      uVar27 = 0;
      uVar14 = 1;
    }
    else {
      uVar31 = 0;
      uVar27 = uVar16 & 0xfffffffe;
      puVar29 = puVar22 + 1;
      iVar24 = 1;
      iVar13 = 1;
      uVar17 = uVar19;
      do {
        if (uVar17 == 0) {
          uVar14 = 1;
          if ((uVar31 | 1) == uVar19) goto LAB_00263bb0;
LAB_00263b68:
          uVar15 = *puVar29;
        }
        else {
          uVar14 = puVar29[-1];
          if ((uVar31 | 1) != uVar19) goto LAB_00263b68;
LAB_00263bb0:
          uVar15 = 1;
        }
        uVar31 = uVar31 + 2;
        iVar24 = uVar14 * iVar24;
        iVar13 = uVar15 * iVar13;
        puVar29 = puVar29 + 2;
        uVar17 = uVar17 - 2;
      } while (uVar31 != uVar27);
      uVar14 = iVar13 * iVar24;
      if (uVar27 == uVar16) goto LAB_00263bc4;
    }
    lVar28 = uVar16 - uVar27;
    puVar22 = puVar22 + uVar27;
    lVar23 = uVar19 - uVar27;
    do {
      if (lVar23 == 0) {
        uVar15 = 1;
      }
      else {
        uVar15 = *puVar22;
      }
      uVar14 = uVar15 * uVar14;
      lVar28 = lVar28 + -1;
      puVar22 = puVar22 + 1;
      lVar23 = lVar23 + -1;
    } while (lVar28 != 0);
  }
LAB_00263bc4:
  uVar16 = -(ulong)(uVar7 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar19 << 2;
  puVar22 = *(uint **)param_2;
  if ((int)uVar7 < 6) {
    puVar22 = param_2;
  }
  uVar7 = *(uint *)((long)puVar22 + uVar16);
  piVar12 = *(int **)(param_4 + 2);
  if (*param_4 < 6) {
    piVar12 = param_4 + 2;
  }
  uVar15 = *(uint *)((long)piVar12 + uVar16);
  if ((int)uVar7 <= (int)uVar15) {
    uVar15 = uVar7;
  }
  if (0 < (int)uVar14) {
    uVar16 = 0;
    uVar19 = (ulong)(int)uVar15;
    uVar31 = -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2;
    lVar28 = param_5;
    lVar23 = param_3;
    do {
      lVar30 = uVar16 * uVar19 * 4;
      pfVar1 = (float *)(param_3 + lVar30);
      uVar17 = uVar19;
      if ((((ulong)pfVar1 & 3) == 0) &&
         (uVar17 = (ulong)-((uint)pfVar1 >> 2) & 3, (long)uVar19 <= (long)uVar17)) {
        uVar17 = uVar19;
      }
      uVar20 = uVar19 - uVar17;
      uVar27 = uVar20 + 3;
      uVar21 = uVar20 + 7;
      if (-1 < (long)uVar20) {
        uVar27 = uVar20;
        uVar21 = uVar20;
      }
      if (uVar20 + 3 < 7) {
        fVar34 = *pfVar1;
        if (1 < (int)uVar15) {
          uVar17 = 1;
          fVar32 = fVar34;
          do {
            fVar34 = *(float *)(lVar23 + uVar17 * 4);
            uVar17 = uVar17 + 1;
            if (fVar34 <= fVar32) {
              fVar34 = fVar32;
            }
            fVar32 = fVar34;
          } while (uVar19 != uVar17);
        }
      }
      else {
        lVar26 = uVar17 * 4;
        auVar33 = *(undefined1 (*) [16])(pfVar1 + uVar17);
        if (7 < (long)uVar20) {
          auVar35 = *(undefined1 (*) [16])(pfVar1 + uVar17 + 4);
          lVar2 = (uVar21 & 0xfffffffffffffff8) + uVar17;
          if (0xf < (long)uVar20) {
            lVar25 = uVar17 + 8;
            do {
              lVar3 = lVar23 + lVar26;
              lVar25 = lVar25 + 8;
              lVar26 = lVar26 + 0x20;
              auVar9._12_4_ = (int)((ulong)*(undefined8 *)(lVar3 + 0x28) >> 0x20);
              auVar9._0_12_ = *(undefined1 (*) [12])(lVar3 + 0x20);
              auVar33 = NEON_fmax(auVar33,auVar9,4);
              auVar10._12_4_ = (int)((ulong)*(undefined8 *)(lVar3 + 0x38) >> 0x20);
              auVar10._0_12_ = *(undefined1 (*) [12])(lVar3 + 0x30);
              auVar35 = NEON_fmax(auVar35,auVar10,4);
            } while (lVar25 < lVar2);
          }
          auVar33 = NEON_fmax(auVar33,auVar35,4);
          if ((long)(uVar21 & 0xfffffffffffffff8) < (long)(uVar27 & 0xfffffffffffffffc)) {
            auVar33 = NEON_fmax(auVar33,*(undefined1 (*) [16])(pfVar1 + lVar2),4);
          }
        }
        fVar34 = auVar33._8_4_;
        if (auVar33._8_4_ <= auVar33._0_4_) {
          fVar34 = auVar33._0_4_;
        }
        fVar32 = auVar33._12_4_;
        if (auVar33._12_4_ <= auVar33._4_4_) {
          fVar32 = auVar33._4_4_;
        }
        if (fVar32 <= fVar34) {
          fVar32 = fVar34;
        }
        if (0 < (long)uVar17) {
          uVar21 = 0;
          fVar34 = fVar32;
          do {
            fVar32 = *(float *)(lVar23 + uVar21 * 4);
            uVar21 = uVar21 + 1;
            if (fVar32 <= fVar34) {
              fVar32 = fVar34;
            }
            fVar34 = fVar32;
          } while (uVar17 != uVar21);
        }
        lVar26 = (uVar27 & 0xfffffffffffffffc) + uVar17;
        while (fVar34 = fVar32, lVar26 < (long)uVar19) {
          fVar32 = *(float *)(lVar23 + lVar26 * 4);
          lVar26 = lVar26 + 1;
          if (fVar32 <= fVar34) {
            fVar32 = fVar34;
          }
        }
      }
      local_90 = 0;
      local_a0 = pfVar1;
      uStack_98 = uVar19;
      local_88 = uVar19;
      local_7c = fVar34;
      if (uVar15 == 0) {
        fVar32 = 0.0;
      }
      else {
        local_c8 = pfVar1;
        local_b8 = uVar19;
        local_b0 = fVar34;
        fVar32 = (float)FUN_0026400c(auStack_d8,auStack_e0,auStack_a8);
      }
      pfVar4 = (float *)(param_5 + lVar30);
      fVar32 = logf(fVar32);
      uVar17 = uVar19;
      if ((((ulong)pfVar4 & 3) == 0) &&
         (uVar17 = (ulong)-((uint)pfVar4 >> 2) & 3, (long)uVar19 <= (long)uVar17)) {
        uVar17 = uVar19;
      }
      uVar21 = uVar19 - uVar17;
      uVar27 = uVar21 + 3;
      if (-1 < (long)uVar21) {
        uVar27 = uVar21;
      }
      if (0 < (long)uVar17) {
        if (uVar17 < 8) {
          uVar20 = 0;
        }
        else if ((pfVar4 < pfVar1 + uVar17) && (pfVar1 < pfVar4 + uVar17)) {
          uVar20 = 0;
        }
        else {
          uVar20 = uVar17 & 0xfffffffffffffff8;
          lVar30 = 0;
          uVar18 = uVar20;
          do {
            puVar5 = (undefined8 *)(lVar23 + lVar30);
            uVar11 = *puVar5;
            uVar37 = puVar5[3];
            uVar36 = puVar5[2];
            puVar6 = (undefined8 *)(lVar28 + lVar30);
            uVar18 = uVar18 - 8;
            lVar30 = lVar30 + 0x20;
            puVar6[1] = CONCAT44(((float)((ulong)puVar5[1] >> 0x20) - fVar34) - fVar32,
                                 ((float)puVar5[1] - fVar34) - fVar32);
            *puVar6 = CONCAT44(((float)((ulong)uVar11 >> 0x20) - fVar34) - fVar32,
                               ((float)uVar11 - fVar34) - fVar32);
            puVar6[3] = CONCAT44(((float)((ulong)uVar37 >> 0x20) - fVar34) - fVar32,
                                 ((float)uVar37 - fVar34) - fVar32);
            puVar6[2] = CONCAT44(((float)((ulong)uVar36 >> 0x20) - fVar34) - fVar32,
                                 ((float)uVar36 - fVar34) - fVar32);
          } while (uVar18 != 0);
          if (uVar17 == uVar20) goto LAB_00263e9c;
        }
        do {
          lVar30 = uVar20 * 4;
          uVar20 = uVar20 + 1;
          *(float *)(lVar28 + lVar30) = (*(float *)(lVar23 + lVar30) - fVar34) - fVar32;
        } while (uVar17 != uVar20);
      }
LAB_00263e9c:
      uVar20 = (uVar27 & 0xfffffffffffffffc) + uVar17;
      if (3 < (long)uVar21) {
        lVar30 = uVar17 << 2;
        uVar18 = uVar17;
        do {
          uVar36 = ((undefined8 *)(lVar23 + lVar30))[1];
          uVar11 = *(undefined8 *)(lVar23 + lVar30);
          uVar18 = uVar18 + 4;
          ((undefined8 *)(lVar28 + lVar30))[1] =
               CONCAT44(((float)((ulong)uVar36 >> 0x20) - fVar34) - fVar32,
                        ((float)uVar36 - fVar34) - fVar32);
          *(undefined8 *)(lVar28 + lVar30) =
               CONCAT44(((float)((ulong)uVar11 >> 0x20) - fVar34) - fVar32,
                        ((float)uVar11 - fVar34) - fVar32);
          lVar30 = lVar30 + 0x10;
        } while ((long)uVar18 < (long)uVar20);
      }
      if ((long)uVar20 < (long)uVar19) {
        uVar21 = (long)uVar21 % 4;
        if (7 < uVar21) {
          lVar30 = uVar17 + (uVar27 & 0xfffffffffffffffc);
          lVar26 = (uVar16 * uVar19 + uVar19) * 4;
          if (((float *)(param_3 + lVar26) <= pfVar4 + lVar30) ||
             ((float *)(param_5 + lVar26) <= pfVar1 + lVar30)) {
            uVar18 = uVar21 & 0xfffffffffffffff8;
            uVar20 = uVar20 + uVar18;
            lVar30 = ((long)uVar27 >> 2) * 0x10 + uVar17 * 4 + 0x10;
            uVar17 = uVar18;
            do {
              puVar5 = (undefined8 *)(lVar23 + lVar30);
              uVar11 = puVar5[-2];
              uVar37 = puVar5[1];
              uVar36 = *puVar5;
              puVar6 = (undefined8 *)(lVar28 + lVar30);
              uVar17 = uVar17 - 8;
              lVar30 = lVar30 + 0x20;
              puVar6[-1] = CONCAT44(((float)((ulong)puVar5[-1] >> 0x20) - fVar34) - fVar32,
                                    ((float)puVar5[-1] - fVar34) - fVar32);
              puVar6[-2] = CONCAT44(((float)((ulong)uVar11 >> 0x20) - fVar34) - fVar32,
                                    ((float)uVar11 - fVar34) - fVar32);
              puVar6[1] = CONCAT44(((float)((ulong)uVar37 >> 0x20) - fVar34) - fVar32,
                                   ((float)uVar37 - fVar34) - fVar32);
              *puVar6 = CONCAT44(((float)((ulong)uVar36 >> 0x20) - fVar34) - fVar32,
                                 ((float)uVar36 - fVar34) - fVar32);
            } while (uVar17 != 0);
            if (uVar21 == uVar18) goto LAB_00263c24;
          }
        }
        do {
          lVar30 = uVar20 * 4;
          uVar20 = uVar20 + 1;
          *(float *)(lVar28 + lVar30) = (*(float *)(lVar23 + lVar30) - fVar34) - fVar32;
        } while (uVar19 != uVar20);
      }
LAB_00263c24:
      uVar16 = uVar16 + 1;
      lVar23 = lVar23 + uVar31;
      lVar28 = lVar28 + uVar31;
    } while (uVar16 != uVar14);
  }
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

