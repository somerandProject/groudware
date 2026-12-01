// rea decompile_all
// name: FUN_00272014
// address: 0x272014
// body: available
// range: 0x272014-0x272717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x272714 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272014(uint *param_1,long param_2,int *param_3,undefined8 param_4,void *param_5,
                 ulong param_6)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  uint *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  byte bVar17;
  ulong uVar18;
  long lVar19;
  bool bVar20;
  ulong uVar21;
  byte *pbVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  byte bVar26;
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
  
  lVar6 = tpidr_el0;
  local_28 = *(long *)(lVar6 + 0x28);
  uVar5 = *param_1;
  puVar14 = *(uint **)(param_1 + 2);
  uVar2 = (uVar5 & *param_3 >> 0x1f) + *param_3;
  puVar15 = puVar14;
  if ((int)uVar5 < 6) {
    puVar15 = param_1 + 2;
  }
  uVar4 = *(uint *)((long)puVar15 +
                   (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2));
  uVar11 = (ulong)uVar4;
  if ((int)uVar2 < 1) {
    uVar27 = 1;
  }
  else {
    uVar18 = (ulong)uVar2;
    if ((int)uVar5 < 6) {
      if (uVar2 < 8) {
        uVar21 = 0;
        uVar27 = 1;
      }
      else {
        uVar21 = uVar18 & 0xfffffff8;
        puVar15 = param_1 + 6;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        uVar23 = uVar21;
        do {
          puVar1 = puVar15 + -4;
          puVar7 = puVar15 + -2;
          puVar8 = puVar15 + 2;
          uVar36 = *(undefined8 *)puVar15;
          uVar23 = uVar23 - 8;
          puVar15 = puVar15 + 8;
          iVar28 = (int)*(undefined8 *)puVar1 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar7 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar31;
          iVar32 = (int)uVar36 * iVar32;
          iVar33 = (int)((ulong)uVar36 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)puVar8 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar35;
        } while (uVar23 != 0);
        uVar27 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
        if (uVar21 == uVar18) goto LAB_0027216c;
      }
      lVar19 = uVar18 - uVar21;
      puVar15 = param_1 + uVar21 + 2;
      do {
        lVar19 = lVar19 + -1;
        uVar27 = *puVar15 * uVar27;
        puVar15 = puVar15 + 1;
      } while (lVar19 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar21 = 0;
        uVar27 = 1;
      }
      else {
        uVar21 = uVar18 & 0xfffffff8;
        puVar15 = puVar14 + 4;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        uVar23 = uVar21;
        do {
          puVar1 = puVar15 + -4;
          puVar7 = puVar15 + -2;
          puVar8 = puVar15 + 2;
          uVar36 = *(undefined8 *)puVar15;
          uVar23 = uVar23 - 8;
          puVar15 = puVar15 + 8;
          iVar28 = (int)*(undefined8 *)puVar1 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar7 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar31;
          iVar32 = (int)uVar36 * iVar32;
          iVar33 = (int)((ulong)uVar36 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)puVar8 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar35;
        } while (uVar23 != 0);
        uVar27 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
        if (uVar21 == uVar18) goto LAB_0027216c;
      }
      lVar19 = uVar18 - uVar21;
      puVar15 = puVar14 + uVar21;
      do {
        lVar19 = lVar19 + -1;
        uVar27 = *puVar15 * uVar27;
        puVar15 = puVar15 + 1;
      } while (lVar19 != 0);
    }
  }
LAB_0027216c:
  if ((int)(uVar2 + 1) < (int)uVar5) {
    lVar19 = (long)(int)(uVar2 + 1);
    if ((int)uVar5 < 6) {
      uVar18 = (int)uVar5 - lVar19;
      if (uVar18 < 8) {
        iVar28 = 1;
        lVar13 = lVar19;
      }
      else {
        uVar21 = uVar18 & 0xfffffffffffffff8;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        lVar13 = uVar21 + lVar19;
        puVar15 = param_1 + lVar19 + 6;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        uVar23 = uVar21;
        do {
          puVar14 = puVar15 + -4;
          puVar1 = puVar15 + -2;
          puVar7 = puVar15 + 2;
          uVar36 = *(undefined8 *)puVar15;
          uVar23 = uVar23 - 8;
          puVar15 = puVar15 + 8;
          iVar28 = (int)*(undefined8 *)puVar14 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar14 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar1 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar31;
          iVar32 = (int)uVar36 * iVar32;
          iVar33 = (int)((ulong)uVar36 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)puVar7 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar35;
        } while (uVar23 != 0);
        iVar28 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
        if (uVar18 == uVar21) goto LAB_00272284;
      }
      do {
        lVar19 = lVar13 + 1;
        iVar28 = param_1[lVar13 + 2] * iVar28;
        lVar13 = lVar19;
      } while (lVar19 < (int)uVar5);
    }
    else {
      uVar18 = (ulong)uVar5 - lVar19;
      if (uVar18 < 8) {
        iVar28 = 1;
        lVar13 = lVar19;
      }
      else {
        uVar21 = uVar18 & 0xfffffffffffffff8;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        lVar13 = uVar21 + lVar19;
        puVar15 = puVar14 + lVar19 + 4;
        iVar32 = 1;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        uVar23 = uVar21;
        do {
          puVar1 = puVar15 + -4;
          puVar7 = puVar15 + -2;
          puVar8 = puVar15 + 2;
          uVar36 = *(undefined8 *)puVar15;
          uVar23 = uVar23 - 8;
          puVar15 = puVar15 + 8;
          iVar28 = (int)*(undefined8 *)puVar1 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar29;
          iVar30 = (int)*(undefined8 *)puVar7 * iVar30;
          iVar31 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar31;
          iVar32 = (int)uVar36 * iVar32;
          iVar33 = (int)((ulong)uVar36 >> 0x20) * iVar33;
          iVar34 = (int)*(undefined8 *)puVar8 * iVar34;
          iVar35 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar35;
        } while (uVar23 != 0);
        iVar28 = iVar32 * iVar28 * iVar34 * iVar30 * iVar33 * iVar29 * iVar35 * iVar31;
        if (uVar18 == uVar21) goto LAB_00272284;
      }
      do {
        puVar15 = puVar14 + lVar13;
        lVar13 = lVar13 + 1;
        iVar28 = *puVar15 * iVar28;
      } while (lVar13 < (long)(ulong)uVar5);
    }
LAB_00272284:
    if (iVar28 != 1) {
      local_60 = &DAT_00495ad8;
      if ((param_6 & 1) == 0) {
        local_60 = &DAT_00495b20;
      }
      local_60 = local_60 + 0x10;
      local_40 = &local_60;
      FUN_0027554c();
      if (&local_60 == local_40) {
        pcVar12 = *(code **)(*local_40 + 0x20);
      }
      else {
        if (local_40 == (long *)0x0) goto LAB_002726f4;
        pcVar12 = *(code **)(*local_40 + 0x28);
      }
      (*pcVar12)();
      goto LAB_002726f4;
    }
  }
  if ((param_6 & 1) == 0) {
    local_60 = (undefined *)CONCAT44(uVar4,uVar27);
    if ((int)uVar27 < 1) goto LAB_002726f4;
    if (1 < (int)uVar4) {
      uVar18 = 0;
      lVar19 = param_2;
      do {
        bVar17 = *(byte *)(param_2 + uVar18 * uVar11);
        uVar16 = 0;
        uVar23 = 1;
        do {
          uVar3 = (int)uVar23;
          bVar26 = *(byte *)(lVar19 + uVar23);
          if (bVar17 <= *(byte *)(lVar19 + uVar23)) {
            uVar3 = uVar16;
            bVar26 = bVar17;
          }
          bVar17 = bVar26;
          uVar16 = uVar3;
          uVar23 = uVar23 + 1;
        } while (uVar11 != uVar23);
        *(undefined4 *)((long)param_5 + uVar18 * 4) = uVar16;
        uVar18 = uVar18 + 1;
        lVar19 = lVar19 + uVar11;
      } while (uVar18 != uVar27);
      goto LAB_002726f4;
    }
  }
  else {
    local_60 = (undefined *)CONCAT44(uVar4,uVar27);
    if ((int)uVar27 < 1) goto LAB_002726f4;
    lVar19 = (long)(int)uVar4;
    if (0xf < (int)uVar4) {
      if ((int)(uVar11 & 0xfffffff0) < (int)uVar4) {
        uVar18 = 0;
        lVar13 = param_2;
        do {
          pbVar22 = (byte *)(param_2 + uVar18 * uVar11);
          bVar17 = *pbVar22;
          lVar24 = 0;
          iVar28 = 0;
          do {
            auVar9._12_4_ =
                 (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])(lVar13 + lVar24) + 8) >> 0x20);
            auVar9._0_12_ = *(undefined1 (*) [12])(lVar13 + lVar24);
            bVar26 = NEON_umaxv(auVar9,1);
            iVar29 = (int)lVar24;
            if (bVar26 <= bVar17) {
              iVar29 = iVar28;
              bVar26 = bVar17;
            }
            bVar17 = bVar26;
            iVar28 = iVar29;
            lVar24 = lVar24 + 0x10;
          } while (lVar24 <= lVar19 + -0x10);
          lVar25 = (long)iVar28;
          lVar24 = lVar25;
          if (((((pbVar22[lVar25] == bVar17) || (lVar24 = lVar25 + 1, pbVar22[lVar24] == bVar17)) ||
               (((lVar24 = lVar25 + 2, pbVar22[lVar24] == bVar17 ||
                 (((lVar24 = lVar25 + 3, pbVar22[lVar24] == bVar17 ||
                   (lVar24 = lVar25 + 4, pbVar22[lVar24] == bVar17)) ||
                  (lVar24 = lVar25 + 5, pbVar22[lVar24] == bVar17)))) ||
                (((lVar24 = lVar25 + 6, pbVar22[lVar24] == bVar17 ||
                  (lVar24 = lVar25 + 7, pbVar22[lVar24] == bVar17)) ||
                 (lVar24 = lVar25 + 8, pbVar22[lVar24] == bVar17)))))) ||
              ((lVar24 = lVar25 + 9, pbVar22[lVar24] == bVar17 ||
               (lVar24 = lVar25 + 10, pbVar22[lVar24] == bVar17)))) ||
             (((lVar24 = lVar25 + 0xb, pbVar22[lVar24] == bVar17 ||
               (((lVar24 = lVar25 + 0xc, pbVar22[lVar24] == bVar17 ||
                 (lVar24 = lVar25 + 0xd, pbVar22[lVar24] == bVar17)) ||
                (lVar24 = lVar25 + 0xe, pbVar22[lVar24] == bVar17)))) ||
              (lVar24 = lVar25 + 0xf, pbVar22[lVar24] == bVar17)))) {
            iVar28 = (int)lVar24;
          }
          uVar23 = uVar11 & 0xfffffff0;
          do {
            bVar26 = *(byte *)(lVar13 + uVar23);
            iVar29 = (int)uVar23;
            if (*(byte *)(lVar13 + uVar23) <= bVar17) {
              bVar26 = bVar17;
              iVar29 = iVar28;
            }
            iVar28 = iVar29;
            bVar17 = bVar26;
            uVar23 = uVar23 + 1;
          } while (uVar11 != uVar23);
          *(int *)((long)param_5 + uVar18 * 4) = iVar28;
          uVar18 = uVar18 + 1;
          lVar13 = lVar13 + uVar11;
        } while (uVar18 != uVar27);
      }
      else {
        uVar18 = 0;
        lVar13 = param_2;
        do {
          pbVar22 = (byte *)(param_2 + uVar18 * uVar11);
          bVar17 = *pbVar22;
          lVar24 = 0;
          iVar28 = 0;
          do {
            auVar10._12_4_ =
                 (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])(lVar13 + lVar24) + 8) >> 0x20);
            auVar10._0_12_ = *(undefined1 (*) [12])(lVar13 + lVar24);
            bVar26 = NEON_umaxv(auVar10,1);
            iVar29 = (int)lVar24;
            if (bVar26 <= bVar17) {
              iVar29 = iVar28;
              bVar26 = bVar17;
            }
            bVar17 = bVar26;
            iVar28 = iVar29;
            lVar24 = lVar24 + 0x10;
          } while (lVar24 <= lVar19 + -0x10);
          lVar25 = (long)iVar28;
          lVar24 = lVar25;
          if ((((((pbVar22[lVar25] == bVar17) || (lVar24 = lVar25 + 1, pbVar22[lVar24] == bVar17))
                || (lVar24 = lVar25 + 2, pbVar22[lVar24] == bVar17)) ||
               (((lVar24 = lVar25 + 3, pbVar22[lVar24] == bVar17 ||
                 (lVar24 = lVar25 + 4, pbVar22[lVar24] == bVar17)) ||
                ((lVar24 = lVar25 + 5, pbVar22[lVar24] == bVar17 ||
                 ((lVar24 = lVar25 + 6, pbVar22[lVar24] == bVar17 ||
                  (lVar24 = lVar25 + 7, pbVar22[lVar24] == bVar17)))))))) ||
              (lVar24 = lVar25 + 8, pbVar22[lVar24] == bVar17)) ||
             ((((((lVar24 = lVar25 + 9, pbVar22[lVar24] == bVar17 ||
                  (lVar24 = lVar25 + 10, pbVar22[lVar24] == bVar17)) ||
                 (lVar24 = lVar25 + 0xb, pbVar22[lVar24] == bVar17)) ||
                ((lVar24 = lVar25 + 0xc, pbVar22[lVar24] == bVar17 ||
                 (lVar24 = lVar25 + 0xd, pbVar22[lVar24] == bVar17)))) ||
               (lVar24 = lVar25 + 0xe, pbVar22[lVar24] == bVar17)) ||
              (lVar24 = lVar25 + 0xf, pbVar22[lVar24] == bVar17)))) {
            iVar28 = (int)lVar24;
          }
          *(int *)((long)param_5 + uVar18 * 4) = iVar28;
          uVar18 = uVar18 + 1;
          lVar13 = lVar13 + uVar11;
        } while (uVar18 != uVar27);
      }
      goto LAB_002726f4;
    }
    if ((0 < (int)uVar4) && (uVar4 != 1)) {
      uVar18 = 0;
      lVar13 = param_2;
      do {
        bVar17 = *(byte *)(param_2 + uVar18 * lVar19);
        bVar20 = false;
        uVar23 = 1;
        uVar16 = 0;
        bVar26 = bVar17;
        do {
          if (!bVar20) {
            bVar26 = bVar17;
          }
          bVar17 = bVar26;
          bVar26 = *(byte *)(lVar13 + uVar23);
          uVar3 = (int)uVar23;
          if (bVar26 <= bVar17) {
            uVar3 = uVar16;
          }
          uVar23 = uVar23 + 1;
          bVar20 = bVar17 < bVar26;
          uVar16 = uVar3;
        } while (uVar11 != uVar23);
        *(undefined4 *)((long)param_5 + uVar18 * 4) = uVar3;
        uVar18 = uVar18 + 1;
        lVar13 = lVar13 + lVar19;
      } while (uVar18 != uVar27);
      goto LAB_002726f4;
    }
  }
  local_60 = (undefined *)CONCAT44(uVar4,uVar27);
  memset(param_5,0,(ulong)uVar27 << 2);
LAB_002726f4:
  if (*(long *)(lVar6 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

