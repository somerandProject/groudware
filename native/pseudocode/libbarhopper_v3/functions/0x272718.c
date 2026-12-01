// rea decompile_all
// name: FUN_00272718
// address: 0x272718
// body: available
// range: 0x272718-0x272e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x272e1c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272718(uint *param_1,long param_2,int *param_3,undefined8 param_4,void *param_5,
                 ulong param_6)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  code *pcVar10;
  long lVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  char cVar15;
  uint uVar16;
  ulong uVar17;
  long lVar18;
  bool bVar19;
  ulong uVar20;
  char *pcVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  char cVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  undefined8 uVar36;
  undefined8 local_60;
  long *local_40;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  uVar23 = *param_1;
  puVar12 = *(uint **)(param_1 + 2);
  uVar16 = (uVar23 & *param_3 >> 0x1f) + *param_3;
  puVar13 = puVar12;
  if ((int)uVar23 < 6) {
    puVar13 = param_1 + 2;
  }
  uVar3 = *(uint *)((long)puVar13 +
                   (-(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar16 << 2));
  uVar9 = (ulong)uVar3;
  if ((int)uVar16 < 1) {
    uVar27 = 1;
  }
  else {
    uVar17 = (ulong)uVar16;
    if ((int)uVar23 < 6) {
      if (uVar16 < 8) {
        uVar20 = 0;
        uVar27 = 1;
      }
      else {
        uVar20 = uVar17 & 0xfffffff8;
        puVar13 = param_1 + 6;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        uVar22 = uVar20;
        do {
          puVar1 = puVar13 + -4;
          puVar5 = puVar13 + -2;
          puVar6 = puVar13 + 2;
          uVar36 = *(undefined8 *)puVar13;
          uVar22 = uVar22 - 8;
          puVar13 = puVar13 + 8;
          iVar28 = (int)*(undefined8 *)puVar1 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar5 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar31;
          iVar32 = (int)uVar36 * iVar32;
          iVar33 = (int)((ulong)uVar36 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)puVar6 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar35;
        } while (uVar22 != 0);
        uVar27 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
        if (uVar20 == uVar17) goto LAB_00272870;
      }
      lVar18 = uVar17 - uVar20;
      puVar13 = param_1 + uVar20 + 2;
      do {
        lVar18 = lVar18 + -1;
        uVar27 = *puVar13 * uVar27;
        puVar13 = puVar13 + 1;
      } while (lVar18 != 0);
    }
    else {
      if (uVar16 < 8) {
        uVar20 = 0;
        uVar27 = 1;
      }
      else {
        uVar20 = uVar17 & 0xfffffff8;
        puVar13 = puVar12 + 4;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        uVar22 = uVar20;
        do {
          puVar1 = puVar13 + -4;
          puVar5 = puVar13 + -2;
          puVar6 = puVar13 + 2;
          uVar36 = *(undefined8 *)puVar13;
          uVar22 = uVar22 - 8;
          puVar13 = puVar13 + 8;
          iVar28 = (int)*(undefined8 *)puVar1 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar5 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar31;
          iVar32 = (int)uVar36 * iVar32;
          iVar33 = (int)((ulong)uVar36 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)puVar6 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar35;
        } while (uVar22 != 0);
        uVar27 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
        if (uVar20 == uVar17) goto LAB_00272870;
      }
      lVar18 = uVar17 - uVar20;
      puVar13 = puVar12 + uVar20;
      do {
        lVar18 = lVar18 + -1;
        uVar27 = *puVar13 * uVar27;
        puVar13 = puVar13 + 1;
      } while (lVar18 != 0);
    }
  }
LAB_00272870:
  if ((int)(uVar16 + 1) < (int)uVar23) {
    lVar18 = (long)(int)(uVar16 + 1);
    if ((int)uVar23 < 6) {
      uVar17 = (int)uVar23 - lVar18;
      if (uVar17 < 8) {
        iVar28 = 1;
        lVar11 = lVar18;
      }
      else {
        uVar20 = uVar17 & 0xfffffffffffffff8;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        lVar11 = uVar20 + lVar18;
        puVar13 = param_1 + lVar18 + 6;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        uVar22 = uVar20;
        do {
          puVar12 = puVar13 + -4;
          puVar1 = puVar13 + -2;
          puVar5 = puVar13 + 2;
          uVar36 = *(undefined8 *)puVar13;
          uVar22 = uVar22 - 8;
          puVar13 = puVar13 + 8;
          iVar28 = (int)*(undefined8 *)puVar12 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar1 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar31;
          iVar32 = (int)uVar36 * iVar32;
          iVar33 = (int)((ulong)uVar36 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)puVar5 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar35;
        } while (uVar22 != 0);
        iVar28 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
        if (uVar17 == uVar20) goto LAB_00272988;
      }
      do {
        lVar18 = lVar11 + 1;
        iVar28 = param_1[lVar11 + 2] * iVar28;
        lVar11 = lVar18;
      } while (lVar18 < (int)uVar23);
    }
    else {
      uVar17 = (ulong)uVar23 - lVar18;
      if (uVar17 < 8) {
        iVar28 = 1;
        lVar11 = lVar18;
      }
      else {
        uVar20 = uVar17 & 0xfffffffffffffff8;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        lVar11 = uVar20 + lVar18;
        puVar13 = puVar12 + lVar18 + 4;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        uVar22 = uVar20;
        do {
          puVar1 = puVar13 + -4;
          puVar5 = puVar13 + -2;
          puVar6 = puVar13 + 2;
          uVar36 = *(undefined8 *)puVar13;
          uVar22 = uVar22 - 8;
          puVar13 = puVar13 + 8;
          iVar28 = (int)*(undefined8 *)puVar1 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar5 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar31;
          iVar32 = (int)uVar36 * iVar32;
          iVar33 = (int)((ulong)uVar36 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)puVar6 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar35;
        } while (uVar22 != 0);
        iVar28 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
        if (uVar17 == uVar20) goto LAB_00272988;
      }
      do {
        puVar13 = puVar12 + lVar11;
        lVar11 = lVar11 + 1;
        iVar28 = *puVar13 * iVar28;
      } while (lVar11 < (long)(ulong)uVar23);
    }
LAB_00272988:
    if (iVar28 != 1) {
      local_60 = &DAT_00495b68;
      if ((param_6 & 1) == 0) {
        local_60 = &DAT_00495bb0;
      }
      local_60 = local_60 + 0x10;
      local_40 = &local_60;
      FUN_0027554c();
      if (&local_60 == local_40) {
        pcVar10 = *(code **)(*local_40 + 0x20);
      }
      else {
        if (local_40 == (long *)0x0) goto LAB_00272dfc;
        pcVar10 = *(code **)(*local_40 + 0x28);
      }
      (*pcVar10)();
      goto LAB_00272dfc;
    }
  }
  if ((param_6 & 1) == 0) {
    local_60 = (undefined *)CONCAT44(uVar3,uVar27);
    if ((int)uVar27 < 1) goto LAB_00272dfc;
    if (1 < (int)uVar3) {
      uVar17 = 0;
      lVar18 = param_2;
      do {
        cVar15 = *(char *)(param_2 + uVar17 * uVar9);
        uVar14 = 0;
        uVar22 = 1;
        do {
          cVar26 = *(char *)(lVar18 + uVar22);
          uVar2 = (int)uVar22;
          if (cVar15 <= *(char *)(lVar18 + uVar22)) {
            cVar26 = cVar15;
            uVar2 = uVar14;
          }
          uVar14 = uVar2;
          cVar15 = cVar26;
          uVar22 = uVar22 + 1;
        } while (uVar9 != uVar22);
        *(undefined4 *)((long)param_5 + uVar17 * 4) = uVar14;
        uVar17 = uVar17 + 1;
        lVar18 = lVar18 + uVar9;
      } while (uVar17 != uVar27);
      goto LAB_00272dfc;
    }
  }
  else {
    local_60 = (undefined *)CONCAT44(uVar3,uVar27);
    if ((int)uVar27 < 1) goto LAB_00272dfc;
    lVar18 = (long)(int)uVar3;
    if (0xf < (int)uVar3) {
      if ((int)(uVar9 & 0xfffffff0) < (int)uVar3) {
        uVar17 = 0;
        lVar11 = param_2;
        do {
          pcVar21 = (char *)(param_2 + uVar17 * uVar9);
          cVar15 = *pcVar21;
          lVar24 = 0;
          iVar28 = 0;
          do {
            auVar7._12_4_ =
                 (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])(lVar11 + lVar24) + 8) >> 0x20);
            auVar7._0_12_ = *(undefined1 (*) [12])(lVar11 + lVar24);
            cVar26 = NEON_smaxv(auVar7,1);
            iVar29 = (int)lVar24;
            if (cVar26 <= cVar15) {
              iVar29 = iVar28;
              cVar26 = cVar15;
            }
            cVar15 = cVar26;
            iVar28 = iVar29;
            lVar24 = lVar24 + 0x10;
          } while (lVar24 <= lVar18 + -0x10);
          lVar25 = (long)iVar28;
          lVar24 = lVar25;
          if (((((pcVar21[lVar25] == cVar15) || (lVar24 = lVar25 + 1, pcVar21[lVar24] == cVar15)) ||
               (((lVar24 = lVar25 + 2, pcVar21[lVar24] == cVar15 ||
                 (((lVar24 = lVar25 + 3, pcVar21[lVar24] == cVar15 ||
                   (lVar24 = lVar25 + 4, pcVar21[lVar24] == cVar15)) ||
                  (lVar24 = lVar25 + 5, pcVar21[lVar24] == cVar15)))) ||
                (((lVar24 = lVar25 + 6, pcVar21[lVar24] == cVar15 ||
                  (lVar24 = lVar25 + 7, pcVar21[lVar24] == cVar15)) ||
                 (lVar24 = lVar25 + 8, pcVar21[lVar24] == cVar15)))))) ||
              ((lVar24 = lVar25 + 9, pcVar21[lVar24] == cVar15 ||
               (lVar24 = lVar25 + 10, pcVar21[lVar24] == cVar15)))) ||
             (((lVar24 = lVar25 + 0xb, pcVar21[lVar24] == cVar15 ||
               (((lVar24 = lVar25 + 0xc, pcVar21[lVar24] == cVar15 ||
                 (lVar24 = lVar25 + 0xd, pcVar21[lVar24] == cVar15)) ||
                (lVar24 = lVar25 + 0xe, pcVar21[lVar24] == cVar15)))) ||
              (lVar24 = lVar25 + 0xf, pcVar21[lVar24] == cVar15)))) {
            iVar28 = (int)lVar24;
          }
          uVar22 = uVar9 & 0xfffffff0;
          do {
            cVar26 = *(char *)(lVar11 + uVar22);
            iVar29 = (int)uVar22;
            if (*(char *)(lVar11 + uVar22) <= cVar15) {
              cVar26 = cVar15;
              iVar29 = iVar28;
            }
            iVar28 = iVar29;
            cVar15 = cVar26;
            uVar22 = uVar22 + 1;
          } while (uVar9 != uVar22);
          *(int *)((long)param_5 + uVar17 * 4) = iVar28;
          uVar17 = uVar17 + 1;
          lVar11 = lVar11 + uVar9;
        } while (uVar17 != uVar27);
      }
      else {
        uVar17 = 0;
        lVar11 = param_2;
        do {
          pcVar21 = (char *)(param_2 + uVar17 * uVar9);
          cVar15 = *pcVar21;
          lVar24 = 0;
          iVar28 = 0;
          do {
            auVar8._12_4_ =
                 (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])(lVar11 + lVar24) + 8) >> 0x20);
            auVar8._0_12_ = *(undefined1 (*) [12])(lVar11 + lVar24);
            cVar26 = NEON_smaxv(auVar8,1);
            iVar29 = (int)lVar24;
            if (cVar26 <= cVar15) {
              iVar29 = iVar28;
              cVar26 = cVar15;
            }
            cVar15 = cVar26;
            iVar28 = iVar29;
            lVar24 = lVar24 + 0x10;
          } while (lVar24 <= lVar18 + -0x10);
          lVar25 = (long)iVar28;
          lVar24 = lVar25;
          if ((((((pcVar21[lVar25] == cVar15) || (lVar24 = lVar25 + 1, pcVar21[lVar24] == cVar15))
                || (lVar24 = lVar25 + 2, pcVar21[lVar24] == cVar15)) ||
               (((lVar24 = lVar25 + 3, pcVar21[lVar24] == cVar15 ||
                 (lVar24 = lVar25 + 4, pcVar21[lVar24] == cVar15)) ||
                ((lVar24 = lVar25 + 5, pcVar21[lVar24] == cVar15 ||
                 ((lVar24 = lVar25 + 6, pcVar21[lVar24] == cVar15 ||
                  (lVar24 = lVar25 + 7, pcVar21[lVar24] == cVar15)))))))) ||
              (lVar24 = lVar25 + 8, pcVar21[lVar24] == cVar15)) ||
             ((((((lVar24 = lVar25 + 9, pcVar21[lVar24] == cVar15 ||
                  (lVar24 = lVar25 + 10, pcVar21[lVar24] == cVar15)) ||
                 (lVar24 = lVar25 + 0xb, pcVar21[lVar24] == cVar15)) ||
                ((lVar24 = lVar25 + 0xc, pcVar21[lVar24] == cVar15 ||
                 (lVar24 = lVar25 + 0xd, pcVar21[lVar24] == cVar15)))) ||
               (lVar24 = lVar25 + 0xe, pcVar21[lVar24] == cVar15)) ||
              (lVar24 = lVar25 + 0xf, pcVar21[lVar24] == cVar15)))) {
            iVar28 = (int)lVar24;
          }
          *(int *)((long)param_5 + uVar17 * 4) = iVar28;
          uVar17 = uVar17 + 1;
          lVar11 = lVar11 + uVar9;
        } while (uVar17 != uVar27);
      }
      goto LAB_00272dfc;
    }
    if ((0 < (int)uVar3) && (uVar3 != 1)) {
      uVar17 = 0;
      lVar11 = param_2;
      do {
        uVar16 = (uint)*(byte *)(param_2 + uVar17 * lVar18);
        bVar19 = false;
        uVar22 = 1;
        uVar23 = uVar16;
        uVar14 = 0;
        do {
          cVar15 = (char)uVar23;
          if (!bVar19) {
            cVar15 = (char)uVar16;
          }
          uVar23 = (uint)*(char *)(lVar11 + uVar22);
          uVar16 = (uint)cVar15;
          uVar2 = (int)uVar22;
          if ((int)uVar23 <= (int)uVar16) {
            uVar2 = uVar14;
          }
          uVar22 = uVar22 + 1;
          bVar19 = (int)uVar16 < (int)uVar23;
          uVar14 = uVar2;
        } while (uVar9 != uVar22);
        *(undefined4 *)((long)param_5 + uVar17 * 4) = uVar2;
        uVar17 = uVar17 + 1;
        lVar11 = lVar11 + lVar18;
      } while (uVar17 != uVar27);
      goto LAB_00272dfc;
    }
  }
  local_60 = (undefined *)CONCAT44(uVar3,uVar27);
  memset(param_5,0,(ulong)uVar27 << 2);
LAB_00272dfc:
  if (*(long *)(lVar4 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

