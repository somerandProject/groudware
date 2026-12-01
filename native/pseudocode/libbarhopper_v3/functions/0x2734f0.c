// rea decompile_all
// name: FUN_002734f0
// address: 0x2734f0
// body: available
// range: 0x2734f0-0x273c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x273c00 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002734f0(uint *param_1,long param_2,int *param_3,undefined8 param_4,void *param_5,
                 ulong param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong uVar10;
  code *pcVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  byte bVar15;
  ulong uVar16;
  long lVar17;
  bool bVar18;
  ulong uVar19;
  byte *pbVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  byte bVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  undefined8 uVar34;
  undefined8 local_60;
  long *local_40;
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  uVar4 = *param_1;
  puVar13 = *(uint **)(param_1 + 2);
  uVar2 = (uVar4 & *param_3 >> 0x1f) + *param_3;
  puVar14 = puVar13;
  if ((int)uVar4 < 6) {
    puVar14 = param_1 + 2;
  }
  uVar3 = *(uint *)((long)puVar14 +
                   (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2));
  uVar10 = (ulong)uVar3;
  if ((int)uVar2 < 1) {
    uVar25 = 1;
  }
  else {
    uVar16 = (ulong)uVar2;
    if ((int)uVar4 < 6) {
      if (uVar2 < 8) {
        uVar19 = 0;
        uVar25 = 1;
      }
      else {
        uVar19 = uVar16 & 0xfffffff8;
        puVar14 = param_1 + 6;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar21 = uVar19;
        do {
          puVar1 = puVar14 + -4;
          puVar6 = puVar14 + -2;
          puVar7 = puVar14 + 2;
          uVar34 = *(undefined8 *)puVar14;
          uVar21 = uVar21 - 8;
          puVar14 = puVar14 + 8;
          iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar6 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)puVar7 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar33;
        } while (uVar21 != 0);
        uVar25 = iVar30 * iVar26 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar19 == uVar16) goto LAB_00273648;
      }
      lVar17 = uVar16 - uVar19;
      puVar14 = param_1 + uVar19 + 2;
      do {
        lVar17 = lVar17 + -1;
        uVar25 = *puVar14 * uVar25;
        puVar14 = puVar14 + 1;
      } while (lVar17 != 0);
    }
    else {
      if (uVar2 < 8) {
        uVar19 = 0;
        uVar25 = 1;
      }
      else {
        uVar19 = uVar16 & 0xfffffff8;
        puVar14 = puVar13 + 4;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar21 = uVar19;
        do {
          puVar1 = puVar14 + -4;
          puVar6 = puVar14 + -2;
          puVar7 = puVar14 + 2;
          uVar34 = *(undefined8 *)puVar14;
          uVar21 = uVar21 - 8;
          puVar14 = puVar14 + 8;
          iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar6 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)puVar7 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar33;
        } while (uVar21 != 0);
        uVar25 = iVar30 * iVar26 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar19 == uVar16) goto LAB_00273648;
      }
      lVar17 = uVar16 - uVar19;
      puVar14 = puVar13 + uVar19;
      do {
        lVar17 = lVar17 + -1;
        uVar25 = *puVar14 * uVar25;
        puVar14 = puVar14 + 1;
      } while (lVar17 != 0);
    }
  }
LAB_00273648:
  if ((int)(uVar2 + 1) < (int)uVar4) {
    lVar17 = (long)(int)(uVar2 + 1);
    if ((int)uVar4 < 6) {
      uVar16 = (int)uVar4 - lVar17;
      if (uVar16 < 8) {
        iVar26 = 1;
        lVar12 = lVar17;
      }
      else {
        uVar19 = uVar16 & 0xfffffffffffffff8;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        lVar12 = uVar19 + lVar17;
        puVar14 = param_1 + lVar17 + 6;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar21 = uVar19;
        do {
          puVar13 = puVar14 + -4;
          puVar1 = puVar14 + -2;
          puVar6 = puVar14 + 2;
          uVar34 = *(undefined8 *)puVar14;
          uVar21 = uVar21 - 8;
          puVar14 = puVar14 + 8;
          iVar26 = (int)*(undefined8 *)puVar13 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar13 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar1 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)puVar6 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar33;
        } while (uVar21 != 0);
        iVar26 = iVar30 * iVar26 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar16 == uVar19) goto LAB_00273760;
      }
      do {
        lVar17 = lVar12 + 1;
        iVar26 = param_1[lVar12 + 2] * iVar26;
        lVar12 = lVar17;
      } while (lVar17 < (int)uVar4);
    }
    else {
      uVar16 = (ulong)uVar4 - lVar17;
      if (uVar16 < 8) {
        iVar26 = 1;
        lVar12 = lVar17;
      }
      else {
        uVar19 = uVar16 & 0xfffffffffffffff8;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        lVar12 = uVar19 + lVar17;
        puVar14 = puVar13 + lVar17 + 4;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar21 = uVar19;
        do {
          puVar1 = puVar14 + -4;
          puVar6 = puVar14 + -2;
          puVar7 = puVar14 + 2;
          uVar34 = *(undefined8 *)puVar14;
          uVar21 = uVar21 - 8;
          puVar14 = puVar14 + 8;
          iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar6 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar6 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)puVar7 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar33;
        } while (uVar21 != 0);
        iVar26 = iVar30 * iVar26 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar16 == uVar19) goto LAB_00273760;
      }
      do {
        puVar14 = puVar13 + lVar12;
        lVar12 = lVar12 + 1;
        iVar26 = *puVar14 * iVar26;
      } while (lVar12 < (long)(ulong)uVar4);
    }
LAB_00273760:
    if (iVar26 != 1) {
      local_60 = &DAT_00495ad8;
      if ((param_6 & 1) == 0) {
        local_60 = &DAT_00495b20;
      }
      local_60 = local_60 + 0x10;
      local_40 = &local_60;
      FUN_002766cc();
      if (&local_60 == local_40) {
        pcVar11 = *(code **)(*local_40 + 0x20);
      }
      else {
        if (local_40 == (long *)0x0) goto LAB_00273be0;
        pcVar11 = *(code **)(*local_40 + 0x28);
      }
      (*pcVar11)();
      goto LAB_00273be0;
    }
  }
  if ((param_6 & 1) == 0) {
    local_60 = (undefined *)CONCAT44(uVar3,uVar25);
    if ((int)uVar25 < 1) goto LAB_00273be0;
    if (1 < (int)uVar3) {
      uVar16 = 0;
      lVar17 = param_2;
      do {
        bVar15 = *(byte *)(param_2 + uVar16 * uVar10);
        iVar26 = 0;
        uVar21 = 1;
        do {
          iVar27 = (int)uVar21;
          bVar24 = *(byte *)(lVar17 + uVar21);
          if (bVar15 <= *(byte *)(lVar17 + uVar21)) {
            iVar27 = iVar26;
            bVar24 = bVar15;
          }
          bVar15 = bVar24;
          iVar26 = iVar27;
          uVar21 = uVar21 + 1;
        } while (uVar10 != uVar21);
        *(long *)((long)param_5 + uVar16 * 8) = (long)iVar26;
        uVar16 = uVar16 + 1;
        lVar17 = lVar17 + uVar10;
      } while (uVar16 != uVar25);
      goto LAB_00273be0;
    }
  }
  else {
    local_60 = (undefined *)CONCAT44(uVar3,uVar25);
    if ((int)uVar25 < 1) goto LAB_00273be0;
    lVar17 = (long)(int)uVar3;
    if (0xf < (int)uVar3) {
      if ((int)(uVar10 & 0xfffffff0) < (int)uVar3) {
        uVar16 = 0;
        lVar12 = param_2;
        do {
          pbVar20 = (byte *)(param_2 + uVar16 * uVar10);
          bVar15 = *pbVar20;
          lVar22 = 0;
          iVar26 = 0;
          do {
            auVar8._12_4_ =
                 (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])(lVar12 + lVar22) + 8) >> 0x20);
            auVar8._0_12_ = *(undefined1 (*) [12])(lVar12 + lVar22);
            bVar24 = NEON_umaxv(auVar8,1);
            iVar27 = (int)lVar22;
            if (bVar24 <= bVar15) {
              iVar27 = iVar26;
              bVar24 = bVar15;
            }
            bVar15 = bVar24;
            iVar26 = iVar27;
            lVar22 = lVar22 + 0x10;
          } while (lVar22 <= lVar17 + -0x10);
          lVar23 = (long)iVar26;
          lVar22 = lVar23;
          if ((((pbVar20[lVar23] == bVar15) || (lVar22 = lVar23 + 1, pbVar20[lVar22] == bVar15)) ||
              (((lVar22 = lVar23 + 2, pbVar20[lVar22] == bVar15 ||
                (((lVar22 = lVar23 + 3, pbVar20[lVar22] == bVar15 ||
                  (lVar22 = lVar23 + 4, pbVar20[lVar22] == bVar15)) ||
                 (lVar22 = lVar23 + 5, pbVar20[lVar22] == bVar15)))) ||
               (((lVar22 = lVar23 + 6, pbVar20[lVar22] == bVar15 ||
                 (lVar22 = lVar23 + 7, pbVar20[lVar22] == bVar15)) ||
                (lVar22 = lVar23 + 8, pbVar20[lVar22] == bVar15)))))) ||
             (((lVar22 = lVar23 + 9, pbVar20[lVar22] == bVar15 ||
               (lVar22 = lVar23 + 10, pbVar20[lVar22] == bVar15)) ||
              (((lVar22 = lVar23 + 0xb, pbVar20[lVar22] == bVar15 ||
                (((lVar22 = lVar23 + 0xc, pbVar20[lVar22] == bVar15 ||
                  (lVar22 = lVar23 + 0xd, pbVar20[lVar22] == bVar15)) ||
                 (lVar22 = lVar23 + 0xe, pbVar20[lVar22] == bVar15)))) ||
               (lVar22 = lVar23 + 0xf, pbVar20[lVar22] == bVar15)))))) {
            iVar26 = (int)lVar22;
          }
          uVar21 = uVar10 & 0xfffffff0;
          do {
            bVar24 = *(byte *)(lVar12 + uVar21);
            iVar27 = (int)uVar21;
            if (*(byte *)(lVar12 + uVar21) <= bVar15) {
              bVar24 = bVar15;
              iVar27 = iVar26;
            }
            iVar26 = iVar27;
            bVar15 = bVar24;
            uVar21 = uVar21 + 1;
          } while (uVar10 != uVar21);
          *(long *)((long)param_5 + uVar16 * 8) = (long)iVar26;
          uVar16 = uVar16 + 1;
          lVar12 = lVar12 + uVar10;
        } while (uVar16 != uVar25);
      }
      else {
        uVar16 = 0;
        lVar12 = param_2;
        do {
          pbVar20 = (byte *)(param_2 + uVar16 * uVar10);
          bVar15 = *pbVar20;
          lVar22 = 0;
          iVar26 = 0;
          do {
            auVar9._12_4_ =
                 (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])(lVar12 + lVar22) + 8) >> 0x20);
            auVar9._0_12_ = *(undefined1 (*) [12])(lVar12 + lVar22);
            bVar24 = NEON_umaxv(auVar9,1);
            iVar27 = (int)lVar22;
            if (bVar24 <= bVar15) {
              iVar27 = iVar26;
              bVar24 = bVar15;
            }
            bVar15 = bVar24;
            iVar26 = iVar27;
            lVar22 = lVar22 + 0x10;
          } while (lVar22 <= lVar17 + -0x10);
          lVar22 = (long)iVar26;
          if (pbVar20[lVar22] == bVar15) {
            lVar23 = lVar22;
LAB_00273b68:
            lVar22 = (long)(int)lVar23;
          }
          else {
            lVar23 = lVar22 + 1;
            if ((((((pbVar20[lVar23] == bVar15) || (lVar23 = lVar22 + 2, pbVar20[lVar23] == bVar15))
                  || (lVar23 = lVar22 + 3, pbVar20[lVar23] == bVar15)) ||
                 (((lVar23 = lVar22 + 4, pbVar20[lVar23] == bVar15 ||
                   (lVar23 = lVar22 + 5, pbVar20[lVar23] == bVar15)) ||
                  ((lVar23 = lVar22 + 6, pbVar20[lVar23] == bVar15 ||
                   ((lVar23 = lVar22 + 7, pbVar20[lVar23] == bVar15 ||
                    (lVar23 = lVar22 + 8, pbVar20[lVar23] == bVar15)))))))) ||
                (lVar23 = lVar22 + 9, pbVar20[lVar23] == bVar15)) ||
               (((((lVar23 = lVar22 + 10, pbVar20[lVar23] == bVar15 ||
                   (lVar23 = lVar22 + 0xb, pbVar20[lVar23] == bVar15)) ||
                  (lVar23 = lVar22 + 0xc, pbVar20[lVar23] == bVar15)) ||
                 ((lVar23 = lVar22 + 0xd, pbVar20[lVar23] == bVar15 ||
                  (lVar23 = lVar22 + 0xe, pbVar20[lVar23] == bVar15)))) ||
                (lVar23 = lVar22 + 0xf, pbVar20[lVar23] == bVar15)))) goto LAB_00273b68;
          }
          *(long *)((long)param_5 + uVar16 * 8) = lVar22;
          uVar16 = uVar16 + 1;
          lVar12 = lVar12 + uVar10;
        } while (uVar16 != uVar25);
      }
      goto LAB_00273be0;
    }
    if ((0 < (int)uVar3) && (uVar3 != 1)) {
      uVar16 = 0;
      lVar12 = param_2;
      do {
        bVar15 = *(byte *)(param_2 + uVar16 * lVar17);
        bVar18 = false;
        uVar21 = 1;
        iVar26 = 0;
        bVar24 = bVar15;
        do {
          if (!bVar18) {
            bVar24 = bVar15;
          }
          bVar15 = bVar24;
          bVar24 = *(byte *)(lVar12 + uVar21);
          iVar27 = (int)uVar21;
          if (bVar24 <= bVar15) {
            iVar27 = iVar26;
          }
          uVar21 = uVar21 + 1;
          bVar18 = bVar15 < bVar24;
          iVar26 = iVar27;
        } while (uVar10 != uVar21);
        *(long *)((long)param_5 + uVar16 * 8) = (long)iVar27;
        uVar16 = uVar16 + 1;
        lVar12 = lVar12 + lVar17;
      } while (uVar16 != uVar25);
      goto LAB_00273be0;
    }
  }
  local_60 = (undefined *)CONCAT44(uVar3,uVar25);
  memset(param_5,0,(ulong)uVar25 << 3);
LAB_00273be0:
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

