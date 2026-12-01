// rea decompile_all
// name: FUN_0030ca68
// address: 0x30ca68
// body: available
// range: 0x30ca68-0x30ce7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30ce7c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0030ca68(undefined8 param_1,long param_2,code *param_3)

{
  undefined8 *******pppppppuVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 *******pppppppuVar7;
  undefined8 uVar8;
  int *piVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 *******pppppppuVar13;
  ulong uVar14;
  uint *puVar15;
  byte *pbVar16;
  uint uVar17;
  undefined8 uVar18;
  char *pcVar19;
  undefined1 *puVar20;
  uint uVar21;
  undefined1 *puVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 ******ppppppuVar33;
  long local_e0;
  long local_d8;
  long local_d0;
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pcVar19 = *(char **)(param_2 + 0x20);
  uVar6 = FUN_003d9114(param_1,param_2,0,&local_d0);
  if ((((int)uVar6 != 0) || (uVar6 = FUN_003d9114(param_1,param_2,1,&local_d8), (int)uVar6 != 0)) ||
     (uVar6 = FUN_003d9270(param_1,param_2,0,&local_e0), (int)uVar6 != 0)) goto LAB_0030ce4c;
  if (*pcVar19 == '\0') {
    if (local_d0 == 0) {
      uVar17 = 0;
      local_88[0] = 0;
      puVar20 = (undefined1 *)0x0;
    }
    else {
      puVar15 = *(uint **)(local_d0 + 0x10);
      uVar17 = *puVar15;
      local_88[0] = uVar17;
      if ((int)uVar17 < 6) {
        pppppppuVar7 = local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar17 << 2);
        local_80[0] = pppppppuVar7;
      }
      memcpy(pppppppuVar7,puVar15 + 1,(long)(int)uVar17 << 2);
      puVar20 = *(undefined1 **)(local_d0 + 8);
    }
    if (local_d8 == 0) {
      uVar21 = 0;
      local_a8[0] = 0;
      puVar22 = (undefined1 *)0x0;
    }
    else {
      puVar15 = *(uint **)(local_d8 + 0x10);
      uVar21 = *puVar15;
      local_a8[0] = uVar21;
      if ((int)uVar21 < 6) {
        pppppppuVar7 = local_a0;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar21 << 2);
        local_a0[0] = pppppppuVar7;
      }
      memcpy(pppppppuVar7,puVar15 + 1,(long)(int)uVar21 << 2);
      puVar22 = *(undefined1 **)(local_d8 + 8);
    }
    if (local_e0 == 0) {
      uVar23 = 0;
      pbVar16 = (byte *)0x0;
    }
    else {
      puVar15 = *(uint **)(local_e0 + 0x10);
      uVar23 = *puVar15;
      if ((int)uVar23 < 6) {
        pppppppuVar7 = local_c0;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar23 << 2);
        local_c0[0] = pppppppuVar7;
      }
      memcpy(pppppppuVar7,puVar15 + 1,(long)(int)uVar23 << 2);
      pbVar16 = *(byte **)(local_e0 + 8);
    }
    if ((int)uVar17 < 6) {
      if (0 < (int)uVar17) {
        pppppppuVar7 = local_80;
        goto LAB_0030cd64;
      }
      uVar25 = 1;
LAB_0030cdec:
      uVar10 = (ulong)uVar25;
      do {
        bVar5 = (*param_3)(*puVar20,*puVar22);
        uVar10 = uVar10 - 1;
        *pbVar16 = bVar5 & 1;
        pbVar16 = pbVar16 + 1;
        puVar20 = puVar20 + 1;
        puVar22 = puVar22 + 1;
      } while (uVar10 != 0);
    }
    else {
      pppppppuVar7 = local_80[0];
LAB_0030cd64:
      uVar10 = (ulong)uVar17;
      if (uVar17 < 8) {
        uVar12 = 0;
        uVar25 = 1;
LAB_0030cdc4:
        lVar11 = uVar10 - uVar12;
        piVar9 = (int *)((long)pppppppuVar7 + uVar12 * 4);
        do {
          lVar11 = lVar11 + -1;
          uVar25 = *piVar9 * uVar25;
          piVar9 = piVar9 + 1;
        } while (lVar11 != 0);
      }
      else {
        uVar12 = uVar10 & 0xfffffff8;
        pppppppuVar13 = pppppppuVar7 + 2;
        iVar24 = 1;
        iVar26 = 1;
        iVar27 = 1;
        iVar28 = 1;
        iVar29 = 1;
        iVar30 = 1;
        iVar31 = 1;
        iVar32 = 1;
        uVar14 = uVar12;
        do {
          pppppppuVar1 = pppppppuVar13 + -2;
          pppppppuVar3 = pppppppuVar13 + -1;
          pppppppuVar4 = pppppppuVar13 + 1;
          ppppppuVar33 = *pppppppuVar13;
          uVar14 = uVar14 - 8;
          pppppppuVar13 = pppppppuVar13 + 4;
          iVar24 = (int)*pppppppuVar1 * iVar24;
          iVar26 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar26;
          iVar27 = (int)*pppppppuVar3 * iVar27;
          iVar28 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar28;
          iVar29 = (int)ppppppuVar33 * iVar29;
          iVar30 = (int)((ulong)ppppppuVar33 >> 0x20) * iVar30;
          iVar31 = (int)*pppppppuVar4 * iVar31;
          iVar32 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar32;
        } while (uVar14 != 0);
        uVar25 = iVar29 * iVar24 * iVar31 * iVar27 * iVar30 * iVar26 * iVar32 * iVar28;
        if (uVar12 != uVar10) goto LAB_0030cdc4;
      }
      if (0 < (int)uVar25) goto LAB_0030cdec;
    }
    if ((5 < (int)uVar23) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    if ((5 < (int)uVar21) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
    }
  }
  else {
    if (local_d0 == 0) {
      uVar6 = 0;
      local_88[0] = 0;
    }
    else {
      puVar15 = *(uint **)(local_d0 + 0x10);
      uVar17 = *puVar15;
      local_88[0] = uVar17;
      if ((int)uVar17 < 6) {
        pppppppuVar7 = local_80;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar17 << 2);
        local_80[0] = pppppppuVar7;
      }
      memcpy(pppppppuVar7,puVar15 + 1,(long)(int)uVar17 << 2);
      uVar6 = *(undefined8 *)(local_d0 + 8);
    }
    if (local_d8 == 0) {
      uVar18 = 0;
      local_a8[0] = 0;
    }
    else {
      puVar15 = *(uint **)(local_d8 + 0x10);
      uVar17 = *puVar15;
      local_a8[0] = uVar17;
      if ((int)uVar17 < 6) {
        pppppppuVar7 = local_a0;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar17 << 2);
        local_a0[0] = pppppppuVar7;
      }
      memcpy(pppppppuVar7,puVar15 + 1,(long)(int)uVar17 << 2);
      uVar18 = *(undefined8 *)(local_d8 + 8);
    }
    if (local_e0 == 0) {
      uVar8 = 0;
      local_c8[0] = 0;
    }
    else {
      puVar15 = *(uint **)(local_e0 + 0x10);
      uVar17 = *puVar15;
      local_c8[0] = uVar17;
      if ((int)uVar17 < 6) {
        pppppppuVar7 = local_c0;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar17 << 2);
        local_c0[0] = pppppppuVar7;
      }
      memcpy(pppppppuVar7,puVar15 + 1,(long)(int)uVar17 << 2);
      uVar8 = *(undefined8 *)(local_e0 + 8);
    }
    FUN_0030ce8c(local_88,uVar6,local_a8,uVar18,local_c8,uVar8,param_3);
    if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    uVar17 = local_88[0];
    if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
      uVar17 = local_88[0];
    }
  }
  if ((5 < (int)uVar17) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  uVar6 = 0;
LAB_0030ce4c:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

