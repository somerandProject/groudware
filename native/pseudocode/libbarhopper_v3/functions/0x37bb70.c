// rea decompile_all
// name: FUN_0037bb70
// address: 0x37bb70
// body: available
// range: 0x37bb70-0x37c03f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37c03c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0037bb70(undefined8 param_1,long param_2,char *param_3,long param_4,long param_5,
                 long param_6)

{
  undefined8 *******pppppppuVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  uint uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
  int *piVar12;
  char *pcVar13;
  undefined8 *******pppppppuVar14;
  undefined1 *puVar15;
  ulong uVar16;
  uint uVar17;
  long lVar18;
  undefined8 uVar19;
  uint *puVar20;
  long lVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined8 ******ppppppuVar31;
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar21 = *(long *)(param_2 + 0x20);
  if (*param_3 == '\0') {
    if (param_4 == 0) {
      uVar23 = 1;
joined_r0x0037bd64:
      pcVar10 = (char *)0x0;
      if (param_5 != 0) goto LAB_0037be4c;
LAB_0037be28:
      pcVar13 = (char *)0x0;
      if (param_6 == 0) goto LAB_0037be30;
LAB_0037be54:
      puVar15 = *(undefined1 **)(param_6 + 8);
    }
    else {
      puVar20 = *(uint **)(param_4 + 0x10) + 1;
      uVar17 = **(uint **)(param_4 + 0x10);
      local_88[0] = uVar17;
      if ((int)uVar17 < 6) {
        pppppppuVar5 = local_80;
        memcpy(pppppppuVar5,puVar20,(long)(int)uVar17 << 2);
        if (0 < (int)uVar17) goto LAB_0037bd8c;
        uVar23 = 1;
      }
      else {
        pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar17 << 2);
        local_80[0] = pppppppuVar5;
        memcpy(pppppppuVar5,puVar20,(ulong)uVar17 << 2);
LAB_0037bd8c:
        uVar8 = (ulong)uVar17;
        if (uVar17 < 8) {
          uVar11 = 0;
          uVar23 = 1;
LAB_0037bdf0:
          lVar9 = uVar8 - uVar11;
          piVar12 = (int *)((long)pppppppuVar5 + uVar11 * 4);
          do {
            lVar9 = lVar9 + -1;
            uVar23 = *piVar12 * uVar23;
            piVar12 = piVar12 + 1;
          } while (lVar9 != 0);
        }
        else {
          uVar11 = uVar8 & 0xfffffff8;
          pppppppuVar14 = pppppppuVar5 + 2;
          iVar22 = 1;
          iVar24 = 1;
          iVar25 = 1;
          iVar26 = 1;
          iVar27 = 1;
          iVar28 = 1;
          iVar29 = 1;
          iVar30 = 1;
          uVar16 = uVar11;
          do {
            pppppppuVar1 = pppppppuVar14 + -2;
            pppppppuVar3 = pppppppuVar14 + -1;
            pppppppuVar4 = pppppppuVar14 + 1;
            ppppppuVar31 = *pppppppuVar14;
            uVar16 = uVar16 - 8;
            pppppppuVar14 = pppppppuVar14 + 4;
            iVar22 = (int)*pppppppuVar1 * iVar22;
            iVar24 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar24;
            iVar25 = (int)*pppppppuVar3 * iVar25;
            iVar26 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar26;
            iVar27 = (int)ppppppuVar31 * iVar27;
            iVar28 = (int)((ulong)ppppppuVar31 >> 0x20) * iVar28;
            iVar29 = (int)*pppppppuVar4 * iVar29;
            iVar30 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar30;
          } while (uVar16 != 0);
          uVar23 = iVar27 * iVar22 * iVar29 * iVar25 * iVar28 * iVar24 * iVar30 * iVar26;
          if (uVar11 != uVar8) goto LAB_0037bdf0;
        }
        if ((5 < (int)uVar17) && (local_80[0] != (undefined8 *******)0x0)) {
          free(local_80[0]);
        }
        if (param_4 == 0) goto joined_r0x0037bd64;
      }
      pcVar10 = *(char **)(param_4 + 8);
      if (param_5 == 0) goto LAB_0037be28;
LAB_0037be4c:
      pcVar13 = *(char **)(param_5 + 8);
      if (param_6 != 0) goto LAB_0037be54;
LAB_0037be30:
      puVar15 = (undefined1 *)0x0;
    }
    if (0 < (int)uVar23) {
      uVar8 = (ulong)uVar23;
      do {
        iVar22 = *(int *)(lVar21 + 0xc) + (int)*pcVar10 << (ulong)(*(uint *)(lVar21 + 0x20) & 0x1f);
        if (iVar22 == *(int *)(lVar21 + 0x24)) {
          if (iVar22 != -0x80000000) {
            lVar9 = (long)iVar22 * (long)iVar22;
            goto LAB_0037bf98;
          }
          uVar23 = 0x7fffffff;
        }
        else {
          lVar9 = (long)iVar22 * (long)*(int *)(lVar21 + 0x24);
LAB_0037bf98:
          lVar18 = 0x40000000;
          if (lVar9 < 0) {
            lVar18 = -0x3fffffff;
          }
          uVar16 = lVar18 + lVar9;
          uVar11 = uVar16 + 0x7fffffff;
          if (-1 < (long)uVar16) {
            uVar11 = uVar16;
          }
          uVar23 = (uint)(uVar11 >> 0x1f);
        }
        iVar22 = *(int *)(lVar21 + 0x10) + (int)*pcVar13 << (ulong)(*(uint *)(lVar21 + 0x20) & 0x1f)
        ;
        uVar17 = (uint)(-1L << ((ulong)(uint)-*(int *)(lVar21 + 0x28) & 0x3f));
        if (iVar22 == *(int *)(lVar21 + 0x2c)) {
          if (iVar22 != -0x80000000) {
            lVar9 = (long)iVar22 * (long)iVar22;
            goto LAB_0037be84;
          }
          uVar11 = 0x7fffffff;
        }
        else {
          lVar9 = (long)*(int *)(lVar21 + 0x2c) * (long)iVar22;
LAB_0037be84:
          lVar18 = 0x40000000;
          if (lVar9 < 0) {
            lVar18 = -0x3fffffff;
          }
          uVar16 = lVar18 + lVar9;
          uVar11 = uVar16 + 0x7fffffff;
          if (-1 < (long)uVar16) {
            uVar11 = uVar16;
          }
          uVar11 = uVar11 >> 0x1f;
        }
        pcVar13 = pcVar13 + 1;
        uVar6 = (uint)(-1L << ((ulong)(uint)-*(int *)(lVar21 + 0x30) & 0x3f));
        iVar22 = ((((int)uVar23 >> (-*(int *)(lVar21 + 0x28) & 0x1fU)) +
                  (uint)(((int)~uVar17 >> 1) - ((int)uVar23 >> 0x1f) <
                        (int)(uVar23 & (uVar17 ^ 0xffffffff)))) -
                 ((int)(uint)uVar11 >> (-*(int *)(lVar21 + 0x30) & 0x1fU))) -
                 (uint)((int)(((uint)(uVar11 >> 0x1f) & 1) + ((int)~uVar6 >> 1)) <
                       (int)((uint)uVar11 & (uVar6 ^ 0xffffffff)));
        lVar18 = (ulong)(uint)(iVar22 * iVar22) * (long)*(int *)(lVar21 + 0x18);
        lVar9 = 0x40000000;
        if (lVar18 < 0) {
          lVar9 = -0x3fffffff;
        }
        uVar16 = lVar9 + lVar18;
        uVar11 = uVar16 + 0x7fffffff;
        if (-1 < (long)uVar16) {
          uVar11 = uVar16;
        }
        uVar23 = (uint)(-1L << ((ulong)(uint)-*(int *)(lVar21 + 0x1c) & 0x3f));
        uVar17 = (uint)(uVar11 >> 0x1f);
        iVar22 = ((int)uVar17 >> (-*(int *)(lVar21 + 0x1c) & 0x1fU)) + *(int *)(lVar21 + 0x14);
        if ((int)(((uint)(uVar11 >> 0x3e) & 1) + ((int)~uVar23 >> 1)) <
            (int)(uVar17 & (uVar23 ^ 0xffffffff))) {
          iVar22 = iVar22 + 1;
        }
        if (iVar22 <= *(int *)(lVar21 + 0x34)) {
          iVar22 = *(int *)(lVar21 + 0x34);
        }
        if (*(int *)(lVar21 + 0x38) <= iVar22) {
          iVar22 = *(int *)(lVar21 + 0x38);
        }
        uVar8 = uVar8 - 1;
        *puVar15 = (char)iVar22;
        pcVar10 = pcVar10 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar8 != 0);
    }
    goto LAB_0037c00c;
  }
  if (param_4 == 0) {
    local_88[0] = 0;
    uVar19 = 0;
    uVar7 = 0;
    if (param_5 == 0) goto LAB_0037bc24;
LAB_0037bc5c:
    puVar20 = *(uint **)(param_5 + 0x10);
    uVar23 = *puVar20;
    local_a8[0] = uVar23;
    if ((int)uVar23 < 6) {
      pppppppuVar5 = local_a0;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar23 << 2);
      local_a0[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar20 + 1,(long)(int)uVar23 << 2);
    param_5 = *(long *)(param_5 + 8);
    uVar19 = uVar7;
    if (param_6 != 0) goto LAB_0037bca0;
LAB_0037bc2c:
    uVar7 = 0;
    local_c8[0] = 0;
  }
  else {
    puVar20 = *(uint **)(param_4 + 0x10);
    uVar23 = *puVar20;
    local_88[0] = uVar23;
    if ((int)uVar23 < 6) {
      pppppppuVar5 = local_80;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar23 << 2);
      local_80[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar20 + 1,(long)(int)uVar23 << 2);
    uVar19 = *(undefined8 *)(param_4 + 8);
    uVar7 = uVar19;
    if (param_5 != 0) goto LAB_0037bc5c;
LAB_0037bc24:
    local_a8[0] = 0;
    if (param_6 == 0) goto LAB_0037bc2c;
LAB_0037bca0:
    puVar20 = *(uint **)(param_6 + 0x10);
    uVar23 = *puVar20;
    local_c8[0] = uVar23;
    if ((int)uVar23 < 6) {
      pppppppuVar5 = local_c0;
    }
    else {
      pppppppuVar5 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar23 << 2);
      local_c0[0] = pppppppuVar5;
    }
    memcpy(pppppppuVar5,puVar20 + 1,(long)(int)uVar23 << 2);
    uVar7 = *(undefined8 *)(param_6 + 8);
  }
  FUN_002692e8(lVar21 + 8,local_88,uVar19,local_a8,param_5,local_c8,uVar7,&LAB_0026969c,
               &LAB_0037c064);
  if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
    free(local_c0[0]);
  }
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
LAB_0037c00c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

