// rea decompile_all
// name: FUN_00273c04
// address: 0x273c04
// body: available
// range: 0x273c04-0x27431b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x274318 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00273c04(uint *param_1,long param_2,int *param_3,undefined8 param_4,void *param_5,
                 ulong param_6)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  char cVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  bool bVar17;
  ulong uVar18;
  char *pcVar19;
  ulong uVar20;
  uint uVar21;
  long lVar22;
  long lVar23;
  char cVar24;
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
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  uVar21 = *param_1;
  puVar11 = *(uint **)(param_1 + 2);
  uVar14 = (uVar21 & *param_3 >> 0x1f) + *param_3;
  puVar12 = puVar11;
  if ((int)uVar21 < 6) {
    puVar12 = param_1 + 2;
  }
  uVar2 = *(uint *)((long)puVar12 +
                   (-(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2));
  uVar8 = (ulong)uVar2;
  if ((int)uVar14 < 1) {
    uVar25 = 1;
  }
  else {
    uVar15 = (ulong)uVar14;
    if ((int)uVar21 < 6) {
      if (uVar14 < 8) {
        uVar18 = 0;
        uVar25 = 1;
      }
      else {
        uVar18 = uVar15 & 0xfffffff8;
        puVar12 = param_1 + 6;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar20 = uVar18;
        do {
          puVar1 = puVar12 + -4;
          puVar4 = puVar12 + -2;
          puVar5 = puVar12 + 2;
          uVar34 = *(undefined8 *)puVar12;
          uVar20 = uVar20 - 8;
          puVar12 = puVar12 + 8;
          iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar4 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)puVar5 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar33;
        } while (uVar20 != 0);
        uVar25 = iVar30 * iVar26 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar18 == uVar15) goto LAB_00273d5c;
      }
      lVar16 = uVar15 - uVar18;
      puVar12 = param_1 + uVar18 + 2;
      do {
        lVar16 = lVar16 + -1;
        uVar25 = *puVar12 * uVar25;
        puVar12 = puVar12 + 1;
      } while (lVar16 != 0);
    }
    else {
      if (uVar14 < 8) {
        uVar18 = 0;
        uVar25 = 1;
      }
      else {
        uVar18 = uVar15 & 0xfffffff8;
        puVar12 = puVar11 + 4;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar20 = uVar18;
        do {
          puVar1 = puVar12 + -4;
          puVar4 = puVar12 + -2;
          puVar5 = puVar12 + 2;
          uVar34 = *(undefined8 *)puVar12;
          uVar20 = uVar20 - 8;
          puVar12 = puVar12 + 8;
          iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar4 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)puVar5 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar33;
        } while (uVar20 != 0);
        uVar25 = iVar30 * iVar26 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar18 == uVar15) goto LAB_00273d5c;
      }
      lVar16 = uVar15 - uVar18;
      puVar12 = puVar11 + uVar18;
      do {
        lVar16 = lVar16 + -1;
        uVar25 = *puVar12 * uVar25;
        puVar12 = puVar12 + 1;
      } while (lVar16 != 0);
    }
  }
LAB_00273d5c:
  if ((int)(uVar14 + 1) < (int)uVar21) {
    lVar16 = (long)(int)(uVar14 + 1);
    if ((int)uVar21 < 6) {
      uVar15 = (int)uVar21 - lVar16;
      if (uVar15 < 8) {
        iVar26 = 1;
        lVar10 = lVar16;
      }
      else {
        uVar18 = uVar15 & 0xfffffffffffffff8;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        lVar10 = uVar18 + lVar16;
        puVar12 = param_1 + lVar16 + 6;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar20 = uVar18;
        do {
          puVar11 = puVar12 + -4;
          puVar1 = puVar12 + -2;
          puVar4 = puVar12 + 2;
          uVar34 = *(undefined8 *)puVar12;
          uVar20 = uVar20 - 8;
          puVar12 = puVar12 + 8;
          iVar26 = (int)*(undefined8 *)puVar11 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar11 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar1 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)puVar4 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar33;
        } while (uVar20 != 0);
        iVar26 = iVar30 * iVar26 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar15 == uVar18) goto LAB_00273e74;
      }
      do {
        lVar16 = lVar10 + 1;
        iVar26 = param_1[lVar10 + 2] * iVar26;
        lVar10 = lVar16;
      } while (lVar16 < (int)uVar21);
    }
    else {
      uVar15 = (ulong)uVar21 - lVar16;
      if (uVar15 < 8) {
        iVar26 = 1;
        lVar10 = lVar16;
      }
      else {
        uVar18 = uVar15 & 0xfffffffffffffff8;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        lVar10 = uVar18 + lVar16;
        puVar12 = puVar11 + lVar16 + 4;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        iVar33 = 1;
        uVar20 = uVar18;
        do {
          puVar1 = puVar12 + -4;
          puVar4 = puVar12 + -2;
          puVar5 = puVar12 + 2;
          uVar34 = *(undefined8 *)puVar12;
          uVar20 = uVar20 - 8;
          puVar12 = puVar12 + 8;
          iVar26 = (int)*(undefined8 *)puVar1 * iVar26;
          iVar27 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar27;
          iVar28 = (int)*(undefined8 *)puVar4 * iVar28;
          iVar29 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar29;
          iVar30 = (int)uVar34 * iVar30;
          iVar31 = (int)((ulong)uVar34 >> 0x20) * iVar31;
          iVar32 = (int)*(undefined8 *)puVar5 * iVar32;
          iVar33 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar33;
        } while (uVar20 != 0);
        iVar26 = iVar30 * iVar26 * iVar32 * iVar28 * iVar31 * iVar27 * iVar33 * iVar29;
        if (uVar15 == uVar18) goto LAB_00273e74;
      }
      do {
        puVar12 = puVar11 + lVar10;
        lVar10 = lVar10 + 1;
        iVar26 = *puVar12 * iVar26;
      } while (lVar10 < (long)(ulong)uVar21);
    }
LAB_00273e74:
    if (iVar26 != 1) {
      local_60 = &DAT_00495b68;
      if ((param_6 & 1) == 0) {
        local_60 = &DAT_00495bb0;
      }
      local_60 = local_60 + 0x10;
      local_40 = &local_60;
      FUN_002766cc();
      if (&local_60 == local_40) {
        pcVar9 = *(code **)(*local_40 + 0x20);
      }
      else {
        if (local_40 == (long *)0x0) goto LAB_002742f8;
        pcVar9 = *(code **)(*local_40 + 0x28);
      }
      (*pcVar9)();
      goto LAB_002742f8;
    }
  }
  if ((param_6 & 1) == 0) {
    local_60 = (undefined *)CONCAT44(uVar2,uVar25);
    if ((int)uVar25 < 1) goto LAB_002742f8;
    if (1 < (int)uVar2) {
      uVar15 = 0;
      lVar16 = param_2;
      do {
        cVar13 = *(char *)(param_2 + uVar15 * uVar8);
        iVar26 = 0;
        uVar20 = 1;
        do {
          cVar24 = *(char *)(lVar16 + uVar20);
          iVar27 = (int)uVar20;
          if (cVar13 <= *(char *)(lVar16 + uVar20)) {
            cVar24 = cVar13;
            iVar27 = iVar26;
          }
          iVar26 = iVar27;
          cVar13 = cVar24;
          uVar20 = uVar20 + 1;
        } while (uVar8 != uVar20);
        *(long *)((long)param_5 + uVar15 * 8) = (long)iVar26;
        uVar15 = uVar15 + 1;
        lVar16 = lVar16 + uVar8;
      } while (uVar15 != uVar25);
      goto LAB_002742f8;
    }
  }
  else {
    local_60 = (undefined *)CONCAT44(uVar2,uVar25);
    if ((int)uVar25 < 1) goto LAB_002742f8;
    lVar16 = (long)(int)uVar2;
    if (0xf < (int)uVar2) {
      if ((int)(uVar8 & 0xfffffff0) < (int)uVar2) {
        uVar15 = 0;
        lVar10 = param_2;
        do {
          pcVar19 = (char *)(param_2 + uVar15 * uVar8);
          cVar13 = *pcVar19;
          lVar22 = 0;
          iVar26 = 0;
          do {
            auVar6._12_4_ =
                 (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])(lVar10 + lVar22) + 8) >> 0x20);
            auVar6._0_12_ = *(undefined1 (*) [12])(lVar10 + lVar22);
            cVar24 = NEON_smaxv(auVar6,1);
            iVar27 = (int)lVar22;
            if (cVar24 <= cVar13) {
              iVar27 = iVar26;
              cVar24 = cVar13;
            }
            cVar13 = cVar24;
            iVar26 = iVar27;
            lVar22 = lVar22 + 0x10;
          } while (lVar22 <= lVar16 + -0x10);
          lVar23 = (long)iVar26;
          lVar22 = lVar23;
          if ((((pcVar19[lVar23] == cVar13) || (lVar22 = lVar23 + 1, pcVar19[lVar22] == cVar13)) ||
              (((lVar22 = lVar23 + 2, pcVar19[lVar22] == cVar13 ||
                (((lVar22 = lVar23 + 3, pcVar19[lVar22] == cVar13 ||
                  (lVar22 = lVar23 + 4, pcVar19[lVar22] == cVar13)) ||
                 (lVar22 = lVar23 + 5, pcVar19[lVar22] == cVar13)))) ||
               (((lVar22 = lVar23 + 6, pcVar19[lVar22] == cVar13 ||
                 (lVar22 = lVar23 + 7, pcVar19[lVar22] == cVar13)) ||
                (lVar22 = lVar23 + 8, pcVar19[lVar22] == cVar13)))))) ||
             (((lVar22 = lVar23 + 9, pcVar19[lVar22] == cVar13 ||
               (lVar22 = lVar23 + 10, pcVar19[lVar22] == cVar13)) ||
              (((lVar22 = lVar23 + 0xb, pcVar19[lVar22] == cVar13 ||
                (((lVar22 = lVar23 + 0xc, pcVar19[lVar22] == cVar13 ||
                  (lVar22 = lVar23 + 0xd, pcVar19[lVar22] == cVar13)) ||
                 (lVar22 = lVar23 + 0xe, pcVar19[lVar22] == cVar13)))) ||
               (lVar22 = lVar23 + 0xf, pcVar19[lVar22] == cVar13)))))) {
            iVar26 = (int)lVar22;
          }
          uVar20 = uVar8 & 0xfffffff0;
          do {
            cVar24 = *(char *)(lVar10 + uVar20);
            iVar27 = (int)uVar20;
            if (*(char *)(lVar10 + uVar20) <= cVar13) {
              cVar24 = cVar13;
              iVar27 = iVar26;
            }
            iVar26 = iVar27;
            cVar13 = cVar24;
            uVar20 = uVar20 + 1;
          } while (uVar8 != uVar20);
          *(long *)((long)param_5 + uVar15 * 8) = (long)iVar26;
          uVar15 = uVar15 + 1;
          lVar10 = lVar10 + uVar8;
        } while (uVar15 != uVar25);
      }
      else {
        uVar15 = 0;
        lVar10 = param_2;
        do {
          pcVar19 = (char *)(param_2 + uVar15 * uVar8);
          cVar13 = *pcVar19;
          lVar22 = 0;
          iVar26 = 0;
          do {
            auVar7._12_4_ =
                 (int)((ulong)*(undefined8 *)(*(undefined1 (*) [12])(lVar10 + lVar22) + 8) >> 0x20);
            auVar7._0_12_ = *(undefined1 (*) [12])(lVar10 + lVar22);
            cVar24 = NEON_smaxv(auVar7,1);
            iVar27 = (int)lVar22;
            if (cVar24 <= cVar13) {
              iVar27 = iVar26;
              cVar24 = cVar13;
            }
            cVar13 = cVar24;
            iVar26 = iVar27;
            lVar22 = lVar22 + 0x10;
          } while (lVar22 <= lVar16 + -0x10);
          lVar22 = (long)iVar26;
          if (pcVar19[lVar22] == cVar13) {
            lVar23 = lVar22;
LAB_0027427c:
            lVar22 = (long)(int)lVar23;
          }
          else {
            lVar23 = lVar22 + 1;
            if ((((((pcVar19[lVar23] == cVar13) || (lVar23 = lVar22 + 2, pcVar19[lVar23] == cVar13))
                  || (lVar23 = lVar22 + 3, pcVar19[lVar23] == cVar13)) ||
                 (((lVar23 = lVar22 + 4, pcVar19[lVar23] == cVar13 ||
                   (lVar23 = lVar22 + 5, pcVar19[lVar23] == cVar13)) ||
                  ((lVar23 = lVar22 + 6, pcVar19[lVar23] == cVar13 ||
                   ((lVar23 = lVar22 + 7, pcVar19[lVar23] == cVar13 ||
                    (lVar23 = lVar22 + 8, pcVar19[lVar23] == cVar13)))))))) ||
                (lVar23 = lVar22 + 9, pcVar19[lVar23] == cVar13)) ||
               (((((lVar23 = lVar22 + 10, pcVar19[lVar23] == cVar13 ||
                   (lVar23 = lVar22 + 0xb, pcVar19[lVar23] == cVar13)) ||
                  (lVar23 = lVar22 + 0xc, pcVar19[lVar23] == cVar13)) ||
                 ((lVar23 = lVar22 + 0xd, pcVar19[lVar23] == cVar13 ||
                  (lVar23 = lVar22 + 0xe, pcVar19[lVar23] == cVar13)))) ||
                (lVar23 = lVar22 + 0xf, pcVar19[lVar23] == cVar13)))) goto LAB_0027427c;
          }
          *(long *)((long)param_5 + uVar15 * 8) = lVar22;
          uVar15 = uVar15 + 1;
          lVar10 = lVar10 + uVar8;
        } while (uVar15 != uVar25);
      }
      goto LAB_002742f8;
    }
    if ((0 < (int)uVar2) && (uVar2 != 1)) {
      uVar15 = 0;
      lVar10 = param_2;
      do {
        uVar14 = (uint)*(byte *)(param_2 + uVar15 * lVar16);
        bVar17 = false;
        uVar20 = 1;
        uVar21 = uVar14;
        iVar26 = 0;
        do {
          cVar13 = (char)uVar21;
          if (!bVar17) {
            cVar13 = (char)uVar14;
          }
          uVar21 = (uint)*(char *)(lVar10 + uVar20);
          uVar14 = (uint)cVar13;
          iVar27 = (int)uVar20;
          if ((int)uVar21 <= (int)uVar14) {
            iVar27 = iVar26;
          }
          uVar20 = uVar20 + 1;
          bVar17 = (int)uVar14 < (int)uVar21;
          iVar26 = iVar27;
        } while (uVar8 != uVar20);
        *(long *)((long)param_5 + uVar15 * 8) = (long)iVar27;
        uVar15 = uVar15 + 1;
        lVar10 = lVar10 + lVar16;
      } while (uVar15 != uVar25);
      goto LAB_002742f8;
    }
  }
  local_60 = (undefined *)CONCAT44(uVar2,uVar25);
  memset(param_5,0,(ulong)uVar25 << 3);
LAB_002742f8:
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

