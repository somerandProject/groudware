// rea decompile_all
// name: FUN_00283aa0
// address: 0x283aa0
// body: available
// range: 0x283aa0-0x284e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x284e84 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x284e88 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x284e8c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00283aa0(int *param_1,long param_2,int *param_3,long param_4,long param_5,long param_6,
                 undefined1 (*param_7) [16],undefined8 param_8,long param_9,long param_10,
                 char *param_11,undefined8 param_12)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  long lVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  undefined1 auVar28 [8];
  uint *puVar29;
  uint *puVar30;
  undefined1 auVar31 [8];
  undefined1 auVar32 [4];
  long lVar33;
  int iVar34;
  undefined1 (*pauVar35) [16];
  undefined1 (*pauVar36) [16];
  undefined1 (*pauVar37) [16];
  float *pfVar38;
  float *pfVar39;
  long lVar40;
  ulong uVar41;
  int iVar42;
  ulong uVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  ulong uVar47;
  long lVar48;
  undefined1 (*pauVar49) [16];
  long lVar50;
  uint *puVar51;
  int *piVar52;
  long lVar53;
  int iVar54;
  ulong uVar55;
  long lVar56;
  ulong uVar57;
  undefined1 (*pauVar58) [16];
  ulong uVar59;
  undefined4 *puVar60;
  undefined8 *puVar61;
  ulong uVar62;
  long lVar63;
  ulong uVar64;
  ulong uVar65;
  long lVar66;
  float *pfVar67;
  ulong uVar68;
  long lVar69;
  undefined1 (*pauVar70) [16];
  undefined1 (*pauVar71) [16];
  long lVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  int iVar79;
  float fVar80;
  int iVar81;
  int iVar82;
  float fVar83;
  int iVar84;
  int iVar85;
  undefined8 uVar86;
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 (*local_2e0) [16];
  undefined1 (*local_2d8) [16];
  ulong local_2d0;
  uint local_2c4;
  uint local_23c;
  undefined1 (*local_238) [16];
  undefined1 (*local_230) [16];
  ulong local_228;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  long local_f0;
  ulong local_e8;
  undefined1 local_e0;
  undefined4 local_d8;
  undefined2 uStack_d4;
  undefined2 uStack_d2;
  uint uStack_d0;
  undefined2 uStack_cc;
  undefined4 local_c8;
  uint local_c4;
  uint local_c0;
  undefined2 local_bc;
  int local_b8;
  undefined1 local_b0 [8];
  uint uStack_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 local_90 [8];
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined1 auStack_7c [4];
  undefined8 uStack_78;
  
  lVar25 = tpidr_el0;
  uStack_78 = *(long *)(lVar25 + 0x28);
  iVar22 = *param_1;
  if (5 < iVar22) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar24 = 5 - iVar22;
  auStack_98 = (undefined1  [4])0x5;
  if (0 < (int)uVar24) {
    uVar55 = (ulong)uVar24;
    if (uVar24 < 8) {
      uVar59 = 0;
    }
    else {
      uVar59 = uVar55 & 0xfffffff8;
      puVar51 = &uStack_80;
      uVar43 = uVar59;
      do {
        puVar51[-2] = 1;
        puVar51[-1] = 1;
        puVar51[-4] = 1;
        puVar51[-3] = 1;
        puVar51[2] = 1;
        puVar51[3] = 1;
        puVar51[0] = 1;
        puVar51[1] = 1;
        uVar43 = uVar43 - 8;
        puVar51 = puVar51 + 8;
      } while (uVar43 != 0);
      if (uVar59 == uVar55) goto LAB_00283b60;
    }
    lVar56 = uVar55 - uVar59;
    puVar60 = (undefined4 *)(local_90 + uVar59 * 4);
    do {
      lVar56 = lVar56 + -1;
      *puVar60 = 1;
      puVar60 = puVar60 + 1;
    } while (lVar56 != 0);
  }
LAB_00283b60:
  memcpy((uint *)((long)local_90 + (long)(int)uVar24 * 4),param_1 + 2,(long)iVar22 << 2);
  iVar22 = *param_3;
  if (5 < iVar22) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar24 = 5 - iVar22;
  local_b8 = 5;
  if (0 < (int)uVar24) {
    uVar55 = (ulong)uVar24;
    if (uVar24 < 8) {
      uVar59 = 0;
    }
    else {
      uVar59 = uVar55 & 0xfffffff8;
      puVar61 = (undefined8 *)auStack_a0;
      uVar43 = uVar59;
      do {
        puVar61[-1] = 0x100000001;
        puVar61[-2] = 0x100000001;
        puVar61[1] = 0x100000001;
        *puVar61 = 0x100000001;
        uVar43 = uVar43 - 8;
        puVar61 = puVar61 + 4;
      } while (uVar43 != 0);
      if (uVar59 == uVar55) goto LAB_00283bf8;
    }
    lVar56 = uVar55 - uVar59;
    puVar60 = (undefined4 *)(local_b0 + uVar59 * 4);
    do {
      lVar56 = lVar56 + -1;
      *puVar60 = 1;
      puVar60 = puVar60 + 1;
    } while (lVar56 != 0);
  }
LAB_00283bf8:
  memcpy((uint *)((long)local_b0 + (long)(int)uVar24 * 4),param_3 + 2,(long)iVar22 << 2);
  auVar32 = auStack_98;
  iVar22 = local_b8;
  puVar51 = (uint *)((long)local_b0 + 8);
  auVar28 = local_b0;
  puVar29 = (uint *)((long)local_b0 + 4);
  if (local_b8 < 6) {
    puVar51 = &uStack_a8;
    auVar28 = (undefined1  [8])local_b0;
    puVar29 = (uint *)(local_b0 + 4);
  }
  puVar15 = (uint *)((long)local_90 + 8);
  puVar30 = (uint *)((long)local_90 + 4);
  auVar31 = local_90;
  if ((int)auStack_98 < 6) {
    puVar15 = &uStack_88;
    puVar30 = (uint *)(local_90 + 4);
    auVar31 = (undefined1  [8])local_90;
  }
  uVar16 = *(uint *)auVar31;
  uVar17 = *(uint *)auVar28;
  uVar18 = *puVar30;
  uVar19 = *puVar29;
  uVar20 = *puVar15;
  uVar21 = *puVar51;
  uVar24 = uVar17;
  if (uVar16 != 1) {
    uVar24 = uVar16;
  }
  uVar10 = uVar16;
  if (uVar16 != uVar17) {
    uVar10 = uVar24;
  }
  uVar24 = uVar19;
  if (uVar18 != 1) {
    uVar24 = uVar18;
  }
  uVar11 = uVar18;
  if (uVar18 != uVar19) {
    uVar11 = uVar24;
  }
  uVar24 = uVar21;
  if (uVar20 != 1) {
    uVar24 = uVar20;
  }
  uVar12 = uVar20;
  if (uVar20 != uVar21) {
    uVar12 = uVar24;
  }
  if (uVar16 == 1) {
    iVar73 = 0;
  }
  else {
    uVar24 = (int)auStack_98 - 2;
    if ((int)auStack_98 < 2) {
      iVar73 = 1;
    }
    else {
      uVar55 = (ulong)uVar24 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar24 < 7) {
          uVar59 = 1;
          iVar73 = 1;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          iVar73 = 1;
          iVar74 = 1;
          iVar75 = 1;
          iVar76 = 1;
          uVar59 = uVar62 | 1;
          puVar61 = (undefined8 *)auStack_7c;
          iVar77 = 1;
          iVar78 = 1;
          iVar79 = 1;
          iVar81 = 1;
          uVar43 = uVar62;
          do {
            puVar1 = puVar61 + -2;
            puVar26 = puVar61 + -1;
            puVar27 = puVar61 + 1;
            uVar86 = *puVar61;
            uVar43 = uVar43 - 8;
            puVar61 = puVar61 + 4;
            iVar73 = (int)*puVar1 * iVar73;
            iVar74 = (int)((ulong)*puVar1 >> 0x20) * iVar74;
            iVar75 = (int)*puVar26 * iVar75;
            iVar76 = (int)((ulong)*puVar26 >> 0x20) * iVar76;
            iVar77 = (int)uVar86 * iVar77;
            iVar78 = (int)((ulong)uVar86 >> 0x20) * iVar78;
            iVar79 = (int)*puVar27 * iVar79;
            iVar81 = (int)((ulong)*puVar27 >> 0x20) * iVar81;
          } while (uVar43 != 0);
          iVar73 = iVar77 * iVar73 * iVar79 * iVar75 * iVar78 * iVar74 * iVar81 * iVar76;
          if (uVar55 == uVar62) goto LAB_00283de0;
        }
        iVar74 = (int)auStack_98 - (int)uVar59;
        piVar52 = (int *)(local_90 + uVar59 * 4);
        do {
          iVar74 = iVar74 + -1;
          iVar73 = *piVar52 * iVar73;
          piVar52 = piVar52 + 1;
        } while (iVar74 != 0);
      }
      else {
        if (uVar24 < 7) {
          uVar59 = 1;
          iVar73 = 1;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          puVar51 = (uint *)((long)local_90 + 0x14);
          iVar73 = 1;
          iVar74 = 1;
          iVar75 = 1;
          iVar76 = 1;
          uVar59 = uVar62 | 1;
          iVar77 = 1;
          iVar78 = 1;
          iVar79 = 1;
          iVar81 = 1;
          uVar43 = uVar62;
          do {
            puVar29 = puVar51 + -4;
            puVar15 = puVar51 + -2;
            puVar30 = puVar51 + 2;
            uVar86 = *(undefined8 *)puVar51;
            uVar43 = uVar43 - 8;
            puVar51 = puVar51 + 8;
            iVar73 = (int)*(undefined8 *)puVar29 * iVar73;
            iVar74 = (int)((ulong)*(undefined8 *)puVar29 >> 0x20) * iVar74;
            iVar75 = (int)*(undefined8 *)puVar15 * iVar75;
            iVar76 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar76;
            iVar77 = (int)uVar86 * iVar77;
            iVar78 = (int)((ulong)uVar86 >> 0x20) * iVar78;
            iVar79 = (int)*(undefined8 *)puVar30 * iVar79;
            iVar81 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar81;
          } while (uVar43 != 0);
          iVar73 = iVar77 * iVar73 * iVar79 * iVar75 * iVar78 * iVar74 * iVar81 * iVar76;
          if (uVar55 == uVar62) goto LAB_00283de0;
        }
        iVar74 = (int)auStack_98 - (int)uVar59;
        puVar51 = (uint *)((long)local_90 + uVar59 * 4);
        do {
          iVar74 = iVar74 + -1;
          iVar73 = *puVar51 * iVar73;
          puVar51 = puVar51 + 1;
        } while (iVar74 != 0);
      }
    }
  }
LAB_00283de0:
  if (uVar18 == 1) {
    iVar74 = 0;
  }
  else {
    uVar24 = (int)auStack_98 - 3;
    if ((int)auStack_98 < 3) {
      iVar74 = 1;
    }
    else {
      uVar55 = (ulong)uVar24 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar24 < 7) {
          iVar74 = 1;
          uVar59 = 2;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          iVar74 = 1;
          iVar75 = 1;
          iVar76 = 1;
          iVar77 = 1;
          uVar59 = uVar62 | 2;
          puVar61 = &uStack_78;
          iVar78 = 1;
          iVar79 = 1;
          iVar81 = 1;
          iVar82 = 1;
          uVar43 = uVar62;
          do {
            puVar1 = puVar61 + -2;
            puVar26 = puVar61 + -1;
            puVar27 = puVar61 + 1;
            uVar86 = *puVar61;
            uVar43 = uVar43 - 8;
            puVar61 = puVar61 + 4;
            iVar74 = (int)*puVar1 * iVar74;
            iVar75 = (int)((ulong)*puVar1 >> 0x20) * iVar75;
            iVar76 = (int)*puVar26 * iVar76;
            iVar77 = (int)((ulong)*puVar26 >> 0x20) * iVar77;
            iVar78 = (int)uVar86 * iVar78;
            iVar79 = (int)((ulong)uVar86 >> 0x20) * iVar79;
            iVar81 = (int)*puVar27 * iVar81;
            iVar82 = (int)((ulong)*puVar27 >> 0x20) * iVar82;
          } while (uVar43 != 0);
          iVar74 = iVar78 * iVar74 * iVar81 * iVar76 * iVar79 * iVar75 * iVar82 * iVar77;
          if (uVar55 == uVar62) goto LAB_00283f0c;
        }
        iVar75 = (int)auStack_98 - (int)uVar59;
        piVar52 = (int *)(local_90 + uVar59 * 4);
        do {
          iVar75 = iVar75 + -1;
          iVar74 = *piVar52 * iVar74;
          piVar52 = piVar52 + 1;
        } while (iVar75 != 0);
      }
      else {
        if (uVar24 < 7) {
          iVar74 = 1;
          uVar59 = 2;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          puVar51 = (uint *)((long)local_90 + 0x18);
          iVar74 = 1;
          iVar75 = 1;
          iVar76 = 1;
          iVar77 = 1;
          uVar59 = uVar62 | 2;
          iVar78 = 1;
          iVar79 = 1;
          iVar81 = 1;
          iVar82 = 1;
          uVar43 = uVar62;
          do {
            puVar29 = puVar51 + -4;
            puVar15 = puVar51 + -2;
            puVar30 = puVar51 + 2;
            uVar86 = *(undefined8 *)puVar51;
            uVar43 = uVar43 - 8;
            puVar51 = puVar51 + 8;
            iVar74 = (int)*(undefined8 *)puVar29 * iVar74;
            iVar75 = (int)((ulong)*(undefined8 *)puVar29 >> 0x20) * iVar75;
            iVar76 = (int)*(undefined8 *)puVar15 * iVar76;
            iVar77 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar77;
            iVar78 = (int)uVar86 * iVar78;
            iVar79 = (int)((ulong)uVar86 >> 0x20) * iVar79;
            iVar81 = (int)*(undefined8 *)puVar30 * iVar81;
            iVar82 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar82;
          } while (uVar43 != 0);
          iVar74 = iVar78 * iVar74 * iVar81 * iVar76 * iVar79 * iVar75 * iVar82 * iVar77;
          if (uVar55 == uVar62) goto LAB_00283f0c;
        }
        iVar75 = (int)auStack_98 - (int)uVar59;
        puVar51 = (uint *)((long)local_90 + uVar59 * 4);
        do {
          iVar75 = iVar75 + -1;
          iVar74 = *puVar51 * iVar74;
          puVar51 = puVar51 + 1;
        } while (iVar75 != 0);
      }
    }
  }
LAB_00283f0c:
  if (uVar20 == 1) {
    iVar75 = 0;
  }
  else {
    uVar24 = (int)auStack_98 - 4;
    if ((int)auStack_98 < 4) {
      iVar75 = 1;
    }
    else {
      uVar55 = (ulong)uVar24 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar24 < 7) {
          iVar75 = 1;
          uVar59 = 3;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          iVar75 = 1;
          iVar76 = 1;
          iVar77 = 1;
          iVar78 = 1;
          uVar59 = uVar62 | 3;
          puVar61 = (undefined8 *)((long)&uStack_78 + 4);
          iVar79 = 1;
          iVar81 = 1;
          iVar82 = 1;
          iVar54 = 1;
          uVar43 = uVar62;
          do {
            puVar1 = puVar61 + -2;
            puVar26 = puVar61 + -1;
            puVar27 = puVar61 + 1;
            uVar86 = *puVar61;
            uVar43 = uVar43 - 8;
            puVar61 = puVar61 + 4;
            iVar75 = (int)*puVar1 * iVar75;
            iVar76 = (int)((ulong)*puVar1 >> 0x20) * iVar76;
            iVar77 = (int)*puVar26 * iVar77;
            iVar78 = (int)((ulong)*puVar26 >> 0x20) * iVar78;
            iVar79 = (int)uVar86 * iVar79;
            iVar81 = (int)((ulong)uVar86 >> 0x20) * iVar81;
            iVar82 = (int)*puVar27 * iVar82;
            iVar54 = (int)((ulong)*puVar27 >> 0x20) * iVar54;
          } while (uVar43 != 0);
          iVar75 = iVar79 * iVar75 * iVar82 * iVar77 * iVar81 * iVar76 * iVar54 * iVar78;
          if (uVar55 == uVar62) goto LAB_00284038;
        }
        iVar76 = (int)auStack_98 - (int)uVar59;
        piVar52 = (int *)(local_90 + uVar59 * 4);
        do {
          iVar76 = iVar76 + -1;
          iVar75 = *piVar52 * iVar75;
          piVar52 = piVar52 + 1;
        } while (iVar76 != 0);
      }
      else {
        if (uVar24 < 7) {
          iVar75 = 1;
          uVar59 = 3;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          puVar51 = (uint *)((long)local_90 + 0x1c);
          iVar75 = 1;
          iVar76 = 1;
          iVar77 = 1;
          iVar78 = 1;
          uVar59 = uVar62 | 3;
          iVar79 = 1;
          iVar81 = 1;
          iVar82 = 1;
          iVar54 = 1;
          uVar43 = uVar62;
          do {
            puVar29 = puVar51 + -4;
            puVar15 = puVar51 + -2;
            puVar30 = puVar51 + 2;
            uVar86 = *(undefined8 *)puVar51;
            uVar43 = uVar43 - 8;
            puVar51 = puVar51 + 8;
            iVar75 = (int)*(undefined8 *)puVar29 * iVar75;
            iVar76 = (int)((ulong)*(undefined8 *)puVar29 >> 0x20) * iVar76;
            iVar77 = (int)*(undefined8 *)puVar15 * iVar77;
            iVar78 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar78;
            iVar79 = (int)uVar86 * iVar79;
            iVar81 = (int)((ulong)uVar86 >> 0x20) * iVar81;
            iVar82 = (int)*(undefined8 *)puVar30 * iVar82;
            iVar54 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar54;
          } while (uVar43 != 0);
          iVar75 = iVar79 * iVar75 * iVar82 * iVar77 * iVar81 * iVar76 * iVar54 * iVar78;
          if (uVar55 == uVar62) goto LAB_00284038;
        }
        iVar76 = (int)auStack_98 - (int)uVar59;
        puVar51 = (uint *)((long)local_90 + uVar59 * 4);
        do {
          iVar76 = iVar76 + -1;
          iVar75 = *puVar51 * iVar75;
          puVar51 = puVar51 + 1;
        } while (iVar76 != 0);
      }
    }
  }
LAB_00284038:
  if (uVar17 == 1) {
    iVar76 = 0;
  }
  else {
    uVar24 = local_b8 - 2;
    if (local_b8 < 2) {
      iVar76 = 1;
    }
    else {
      uVar55 = (ulong)uVar24 + 1;
      if (local_b8 < 6) {
        if (uVar24 < 7) {
          uVar59 = 1;
          iVar76 = 1;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          iVar76 = 1;
          iVar77 = 1;
          iVar78 = 1;
          iVar79 = 1;
          uVar59 = uVar62 | 1;
          puVar61 = (undefined8 *)auStack_9c;
          iVar81 = 1;
          iVar82 = 1;
          iVar54 = 1;
          iVar34 = 1;
          uVar43 = uVar62;
          do {
            puVar1 = puVar61 + -2;
            puVar26 = puVar61 + -1;
            puVar27 = puVar61 + 1;
            uVar86 = *puVar61;
            uVar43 = uVar43 - 8;
            puVar61 = puVar61 + 4;
            iVar76 = (int)*puVar1 * iVar76;
            iVar77 = (int)((ulong)*puVar1 >> 0x20) * iVar77;
            iVar78 = (int)*puVar26 * iVar78;
            iVar79 = (int)((ulong)*puVar26 >> 0x20) * iVar79;
            iVar81 = (int)uVar86 * iVar81;
            iVar82 = (int)((ulong)uVar86 >> 0x20) * iVar82;
            iVar54 = (int)*puVar27 * iVar54;
            iVar34 = (int)((ulong)*puVar27 >> 0x20) * iVar34;
          } while (uVar43 != 0);
          iVar76 = iVar81 * iVar76 * iVar54 * iVar78 * iVar82 * iVar77 * iVar34 * iVar79;
          if (uVar55 == uVar62) goto LAB_00284164;
        }
        iVar77 = local_b8 - (int)uVar59;
        piVar52 = (int *)(local_b0 + uVar59 * 4);
        do {
          iVar77 = iVar77 + -1;
          iVar76 = *piVar52 * iVar76;
          piVar52 = piVar52 + 1;
        } while (iVar77 != 0);
      }
      else {
        if (uVar24 < 7) {
          uVar59 = 1;
          iVar76 = 1;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          puVar51 = (uint *)((long)local_b0 + 0x14);
          iVar76 = 1;
          iVar77 = 1;
          iVar78 = 1;
          iVar79 = 1;
          uVar59 = uVar62 | 1;
          iVar81 = 1;
          iVar82 = 1;
          iVar54 = 1;
          iVar34 = 1;
          uVar43 = uVar62;
          do {
            puVar29 = puVar51 + -4;
            puVar15 = puVar51 + -2;
            puVar30 = puVar51 + 2;
            uVar86 = *(undefined8 *)puVar51;
            uVar43 = uVar43 - 8;
            puVar51 = puVar51 + 8;
            iVar76 = (int)*(undefined8 *)puVar29 * iVar76;
            iVar77 = (int)((ulong)*(undefined8 *)puVar29 >> 0x20) * iVar77;
            iVar78 = (int)*(undefined8 *)puVar15 * iVar78;
            iVar79 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar79;
            iVar81 = (int)uVar86 * iVar81;
            iVar82 = (int)((ulong)uVar86 >> 0x20) * iVar82;
            iVar54 = (int)*(undefined8 *)puVar30 * iVar54;
            iVar34 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar34;
          } while (uVar43 != 0);
          iVar76 = iVar81 * iVar76 * iVar54 * iVar78 * iVar82 * iVar77 * iVar34 * iVar79;
          if (uVar55 == uVar62) goto LAB_00284164;
        }
        iVar77 = local_b8 - (int)uVar59;
        puVar51 = (uint *)((long)local_b0 + uVar59 * 4);
        do {
          iVar77 = iVar77 + -1;
          iVar76 = *puVar51 * iVar76;
          puVar51 = puVar51 + 1;
        } while (iVar77 != 0);
      }
    }
  }
LAB_00284164:
  if (uVar19 == 1) {
    iVar77 = 0;
  }
  else {
    uVar24 = local_b8 - 3;
    if (local_b8 < 3) {
      iVar77 = 1;
    }
    else {
      uVar55 = (ulong)uVar24 + 1;
      if (local_b8 < 6) {
        if (uVar24 < 7) {
          iVar77 = 1;
          uVar59 = 2;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          iVar77 = 1;
          iVar78 = 1;
          iVar79 = 1;
          iVar81 = 1;
          uVar59 = uVar62 | 2;
          puVar61 = (undefined8 *)auStack_98;
          iVar82 = 1;
          iVar54 = 1;
          iVar34 = 1;
          iVar42 = 1;
          uVar43 = uVar62;
          do {
            puVar1 = puVar61 + -2;
            puVar26 = puVar61 + -1;
            puVar27 = puVar61 + 1;
            uVar86 = *puVar61;
            uVar43 = uVar43 - 8;
            puVar61 = puVar61 + 4;
            iVar77 = (int)*puVar1 * iVar77;
            iVar78 = (int)((ulong)*puVar1 >> 0x20) * iVar78;
            iVar79 = (int)*puVar26 * iVar79;
            iVar81 = (int)((ulong)*puVar26 >> 0x20) * iVar81;
            iVar82 = (int)uVar86 * iVar82;
            iVar54 = (int)((ulong)uVar86 >> 0x20) * iVar54;
            iVar34 = (int)*puVar27 * iVar34;
            iVar42 = (int)((ulong)*puVar27 >> 0x20) * iVar42;
          } while (uVar43 != 0);
          iVar77 = iVar82 * iVar77 * iVar34 * iVar79 * iVar54 * iVar78 * iVar42 * iVar81;
          if (uVar55 == uVar62) goto LAB_00284294;
        }
        iVar78 = local_b8 - (int)uVar59;
        piVar52 = (int *)(local_b0 + uVar59 * 4);
        do {
          iVar78 = iVar78 + -1;
          iVar77 = *piVar52 * iVar77;
          piVar52 = piVar52 + 1;
        } while (iVar78 != 0);
      }
      else {
        if (uVar24 < 7) {
          iVar77 = 1;
          uVar59 = 2;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          puVar51 = (uint *)((long)local_b0 + 0x18);
          iVar77 = 1;
          iVar78 = 1;
          iVar79 = 1;
          iVar81 = 1;
          uVar59 = uVar62 | 2;
          iVar82 = 1;
          iVar54 = 1;
          iVar34 = 1;
          iVar42 = 1;
          uVar43 = uVar62;
          do {
            puVar29 = puVar51 + -4;
            puVar15 = puVar51 + -2;
            puVar30 = puVar51 + 2;
            uVar86 = *(undefined8 *)puVar51;
            uVar43 = uVar43 - 8;
            puVar51 = puVar51 + 8;
            iVar77 = (int)*(undefined8 *)puVar29 * iVar77;
            iVar78 = (int)((ulong)*(undefined8 *)puVar29 >> 0x20) * iVar78;
            iVar79 = (int)*(undefined8 *)puVar15 * iVar79;
            iVar81 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar81;
            iVar82 = (int)uVar86 * iVar82;
            iVar54 = (int)((ulong)uVar86 >> 0x20) * iVar54;
            iVar34 = (int)*(undefined8 *)puVar30 * iVar34;
            iVar42 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar42;
          } while (uVar43 != 0);
          iVar77 = iVar82 * iVar77 * iVar34 * iVar79 * iVar54 * iVar78 * iVar42 * iVar81;
          if (uVar55 == uVar62) goto LAB_00284294;
        }
        iVar78 = local_b8 - (int)uVar59;
        puVar51 = (uint *)((long)local_b0 + uVar59 * 4);
        do {
          iVar78 = iVar78 + -1;
          iVar77 = *puVar51 * iVar77;
          puVar51 = puVar51 + 1;
        } while (iVar78 != 0);
      }
    }
  }
LAB_00284294:
  if (uVar21 == 1) {
    iVar78 = 0;
  }
  else {
    uVar24 = local_b8 - 4;
    if (local_b8 < 4) {
      iVar78 = 1;
    }
    else {
      uVar55 = (ulong)uVar24 + 1;
      if (local_b8 < 6) {
        if (uVar24 < 7) {
          iVar78 = 1;
          uVar59 = 3;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          iVar78 = 1;
          iVar79 = 1;
          iVar81 = 1;
          iVar82 = 1;
          uVar59 = uVar62 | 3;
          puVar61 = (undefined8 *)auStack_94;
          iVar54 = 1;
          iVar34 = 1;
          iVar42 = 1;
          iVar84 = 1;
          uVar43 = uVar62;
          do {
            puVar1 = puVar61 + -2;
            puVar26 = puVar61 + -1;
            puVar27 = puVar61 + 1;
            uVar86 = *puVar61;
            uVar43 = uVar43 - 8;
            puVar61 = puVar61 + 4;
            iVar78 = (int)*puVar1 * iVar78;
            iVar79 = (int)((ulong)*puVar1 >> 0x20) * iVar79;
            iVar81 = (int)*puVar26 * iVar81;
            iVar82 = (int)((ulong)*puVar26 >> 0x20) * iVar82;
            iVar54 = (int)uVar86 * iVar54;
            iVar34 = (int)((ulong)uVar86 >> 0x20) * iVar34;
            iVar42 = (int)*puVar27 * iVar42;
            iVar84 = (int)((ulong)*puVar27 >> 0x20) * iVar84;
          } while (uVar43 != 0);
          iVar78 = iVar54 * iVar78 * iVar42 * iVar81 * iVar34 * iVar79 * iVar84 * iVar82;
          if (uVar55 == uVar62) goto LAB_002843c4;
        }
        iVar79 = local_b8 - (int)uVar59;
        piVar52 = (int *)(local_b0 + uVar59 * 4);
        do {
          iVar79 = iVar79 + -1;
          iVar78 = *piVar52 * iVar78;
          piVar52 = piVar52 + 1;
        } while (iVar79 != 0);
      }
      else {
        if (uVar24 < 7) {
          iVar78 = 1;
          uVar59 = 3;
        }
        else {
          uVar62 = uVar55 & 0x1fffffff8;
          puVar51 = (uint *)((long)local_b0 + 0x1c);
          iVar78 = 1;
          iVar79 = 1;
          iVar81 = 1;
          iVar82 = 1;
          uVar59 = uVar62 | 3;
          iVar54 = 1;
          iVar34 = 1;
          iVar42 = 1;
          iVar84 = 1;
          uVar43 = uVar62;
          do {
            puVar29 = puVar51 + -4;
            puVar15 = puVar51 + -2;
            puVar30 = puVar51 + 2;
            uVar86 = *(undefined8 *)puVar51;
            uVar43 = uVar43 - 8;
            puVar51 = puVar51 + 8;
            iVar78 = (int)*(undefined8 *)puVar29 * iVar78;
            iVar79 = (int)((ulong)*(undefined8 *)puVar29 >> 0x20) * iVar79;
            iVar81 = (int)*(undefined8 *)puVar15 * iVar81;
            iVar82 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar82;
            iVar54 = (int)uVar86 * iVar54;
            iVar34 = (int)((ulong)uVar86 >> 0x20) * iVar34;
            iVar42 = (int)*(undefined8 *)puVar30 * iVar42;
            iVar84 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar84;
          } while (uVar43 != 0);
          iVar78 = iVar54 * iVar78 * iVar42 * iVar81 * iVar34 * iVar79 * iVar84 * iVar82;
          if (uVar55 == uVar62) goto LAB_002843c4;
        }
        iVar79 = local_b8 - (int)uVar59;
        puVar51 = (uint *)((long)local_b0 + uVar59 * 4);
        do {
          iVar79 = iVar79 + -1;
          iVar78 = *puVar51 * iVar78;
          puVar51 = puVar51 + 1;
        } while (iVar79 != 0);
      }
    }
  }
LAB_002843c4:
  puVar51 = (uint *)((long)local_b0 + 0x10);
  if (local_b8 < 6) {
    puVar51 = (uint *)auStack_a0;
  }
  uVar24 = *puVar51;
  puVar51 = (uint *)((long)local_90 + 0x10);
  puVar29 = (uint *)((long)local_90 + 0xc);
  if ((int)auStack_98 < 6) {
    puVar51 = &uStack_80;
    puVar29 = &uStack_84;
  }
  uVar17 = *puVar29;
  uVar55 = (ulong)uVar17;
  uVar16 = 0;
  if (iVar76 != 0) {
    uVar16 = uVar24;
  }
  uVar18 = 0;
  if (iVar77 != 0) {
    uVar18 = uVar24;
  }
  uVar20 = *puVar51;
  uVar19 = 0;
  if (iVar78 != 0) {
    uVar19 = uVar24;
  }
  uVar21 = 0;
  if (iVar73 != 0) {
    uVar21 = uVar17;
  }
  uVar13 = 0;
  if (iVar74 != 0) {
    uVar13 = uVar17;
  }
  uVar14 = 0;
  if (iVar75 != 0) {
    uVar14 = uVar17;
  }
  if ((param_11 != (char *)0x0) && (*param_11 == '\0')) goto LAB_002845dc;
  if ((int)auStack_98 < 4) {
    iVar79 = 1;
  }
  else {
    uVar43 = (ulong)((int)auStack_98 - 2);
    uVar59 = uVar43 - 1;
    if ((int)auStack_98 < 6) {
      if (uVar59 < 8) {
        uVar57 = 1;
        iVar79 = 1;
      }
      else {
        uVar64 = uVar59 & 0xfffffffffffffff8;
        iVar79 = 1;
        iVar81 = 1;
        iVar82 = 1;
        iVar54 = 1;
        uVar57 = uVar64 | 1;
        puVar61 = (undefined8 *)auStack_7c;
        iVar34 = 1;
        iVar42 = 1;
        iVar84 = 1;
        iVar85 = 1;
        uVar62 = uVar64;
        do {
          puVar1 = puVar61 + -2;
          puVar26 = puVar61 + -1;
          puVar27 = puVar61 + 1;
          uVar86 = *puVar61;
          uVar62 = uVar62 - 8;
          puVar61 = puVar61 + 4;
          iVar79 = (int)*puVar1 * iVar79;
          iVar81 = (int)((ulong)*puVar1 >> 0x20) * iVar81;
          iVar82 = (int)*puVar26 * iVar82;
          iVar54 = (int)((ulong)*puVar26 >> 0x20) * iVar54;
          iVar34 = (int)uVar86 * iVar34;
          iVar42 = (int)((ulong)uVar86 >> 0x20) * iVar42;
          iVar84 = (int)*puVar27 * iVar84;
          iVar85 = (int)((ulong)*puVar27 >> 0x20) * iVar85;
        } while (uVar62 != 0);
        iVar79 = iVar34 * iVar79 * iVar84 * iVar82 * iVar42 * iVar81 * iVar85 * iVar54;
        if (uVar59 == uVar64) goto LAB_00284598;
      }
      lVar56 = uVar43 - uVar57;
      piVar52 = (int *)(local_90 + uVar57 * 4);
      do {
        lVar56 = lVar56 + -1;
        iVar79 = *piVar52 * iVar79;
        piVar52 = piVar52 + 1;
      } while (lVar56 != 0);
    }
    else {
      if (uVar59 < 8) {
        uVar57 = 1;
        iVar79 = 1;
      }
      else {
        uVar64 = uVar59 & 0xfffffffffffffff8;
        puVar51 = (uint *)((long)local_90 + 0x14);
        iVar79 = 1;
        iVar81 = 1;
        iVar82 = 1;
        iVar54 = 1;
        uVar57 = uVar64 | 1;
        iVar34 = 1;
        iVar42 = 1;
        iVar84 = 1;
        iVar85 = 1;
        uVar62 = uVar64;
        do {
          puVar29 = puVar51 + -4;
          puVar15 = puVar51 + -2;
          puVar30 = puVar51 + 2;
          uVar86 = *(undefined8 *)puVar51;
          uVar62 = uVar62 - 8;
          puVar51 = puVar51 + 8;
          iVar79 = (int)*(undefined8 *)puVar29 * iVar79;
          iVar81 = (int)((ulong)*(undefined8 *)puVar29 >> 0x20) * iVar81;
          iVar82 = (int)*(undefined8 *)puVar15 * iVar82;
          iVar54 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar54;
          iVar34 = (int)uVar86 * iVar34;
          iVar42 = (int)((ulong)uVar86 >> 0x20) * iVar42;
          iVar84 = (int)*(undefined8 *)puVar30 * iVar84;
          iVar85 = (int)((ulong)*(undefined8 *)puVar30 >> 0x20) * iVar85;
        } while (uVar62 != 0);
        iVar79 = iVar34 * iVar79 * iVar84 * iVar82 * iVar42 * iVar81 * iVar85 * iVar54;
        if (uVar59 == uVar64) goto LAB_00284598;
      }
      lVar56 = uVar43 - uVar57;
      puVar51 = (uint *)((long)local_90 + uVar57 * 4);
      do {
        lVar56 = lVar56 + -1;
        iVar79 = *puVar51 * iVar79;
        puVar51 = puVar51 + 1;
      } while (lVar56 != 0);
    }
  }
LAB_00284598:
  thunk_FUN_003c5e08(param_2,param_7,iVar79 * uVar17,uVar20);
  if (param_11 != (char *)0x0) {
    *param_11 = '\0';
  }
LAB_002845dc:
  local_bc = 0;
  uStack_cc = 0;
  local_d8 = 0;
  uStack_d4 = (undefined2)uVar20;
  uStack_d2 = (undefined2)(uVar20 >> 0x10);
  local_e0 = 0;
  local_c8 = 1;
  local_f0 = (ulong)uVar17 << 0x20;
  local_e8 = (ulong)uVar24;
  uStack_d0 = uVar24;
  local_c4 = uVar17;
  local_c0 = uVar20;
  if (0 < (int)uVar10) {
    lVar56 = (long)(int)uVar17;
    iVar79 = uVar24 * uVar17;
    uVar43 = uVar55 & 0xfffffffc;
    iVar81 = uVar11 * uVar12 * uVar24 * uVar17;
    uVar59 = -(ulong)(uVar21 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar21 << 2;
    uVar62 = -(ulong)(uVar13 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar13 << 2;
    uVar57 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar14 << 2;
    iVar82 = uVar12 * uVar24 * uVar17;
    local_2d8 = param_7 + 2;
    lVar72 = lVar56 * 4;
    local_2c4 = 0;
    local_2d0 = 0;
    local_2e0 = param_7;
    do {
      if (0 < (int)uVar11) {
        local_228 = 0;
        lVar63 = local_2d0 * (long)(int)uVar21;
        lVar44 = local_2d0 * (long)(int)uVar16 * 4;
        local_238 = local_2e0;
        local_230 = local_2d8;
        local_23c = local_2c4;
        do {
          if (0 < (int)uVar12) {
            uVar64 = 0;
            iVar54 = (int)local_2d0 * iVar81 + (int)local_228 * iVar82;
            lVar45 = local_228 * (long)(int)uVar13;
            lVar53 = local_228 * (long)(int)uVar18 * 4;
            pauVar58 = local_230;
            pauVar71 = local_238;
            uVar20 = local_23c;
            do {
              uStack_118 = 0;
              local_120 = 0;
              uStack_108 = 0;
              uStack_110 = 0;
              local_100 = 0x7fffffff80000000;
              FUN_00284e90(&local_c8,
                           param_2 + local_2d0 * (long)iVar73 + local_228 * (long)iVar74 +
                           uVar64 * (long)iVar75,&local_d8,
                           param_4 + local_2d0 * (long)iVar76 + local_228 * (long)iVar77 +
                           uVar64 * (long)iVar78,&local_f0,param_9,&local_120,param_12);
              if (0 < (int)uVar24) {
                lVar66 = uVar64 * (long)(int)uVar14;
                puVar2 = *param_7 + (lVar63 + lVar45 + lVar66) * 4;
                puVar3 = *param_7 + (lVar63 + uVar55 + lVar45 + lVar66) * 4;
                lVar46 = uVar64 * (long)(int)uVar19 * 4;
                lVar4 = param_6 + lVar44 + lVar53 + lVar46;
                lVar46 = param_5 + lVar44 + lVar53 + lVar46;
                iVar34 = (int)uVar64;
                if ((int)uVar17 < 9) {
                  uVar47 = 0;
                  uVar65 = 0;
                  lVar66 = (long)(iVar54 + iVar34 * iVar79) * 4;
                  do {
                    if (0 < (int)uVar17) {
                      fVar80 = *(float *)(lVar46 + uVar65 * 4);
                      uVar41 = -(uVar47 >> 0x1f) & 0xfffffffc00000000 | uVar47 << 2;
                      pauVar35 = (undefined1 (*) [16])(param_9 + uVar41);
                      pfVar67 = (float *)(param_10 + (long)(int)uVar20 * 4 + uVar41);
                      fVar83 = (float)*(int *)(lVar4 + uVar65 * 4);
                      uVar41 = 0;
                      if (3 < uVar17) {
                        uVar23 = uVar17 * (int)uVar65;
                        uVar68 = -(ulong)(uVar23 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar23 << 2;
                        puVar5 = (undefined1 *)(param_9 + uVar55 * 4 + uVar68);
                        puVar6 = (undefined1 *)(param_10 + uVar55 * 4 + lVar66 + uVar68);
                        puVar8 = (undefined1 *)(param_10 + lVar66 + uVar68);
                        if (((!((undefined1 *)(param_9 + uVar68) < puVar6 && puVar8 < puVar5)) &&
                            (!((undefined1 *)(param_9 + uVar68) < puVar3 && puVar2 < puVar5))) &&
                           (puVar3 <= puVar8 || puVar6 <= puVar2)) {
                          uVar41 = uVar43;
                          pauVar36 = pauVar71;
                          pauVar37 = pauVar35;
                          pfVar39 = pfVar67;
                          do {
                            uVar41 = uVar41 - 4;
                            auVar89 = NEON_scvtf(*pauVar36,4);
                            auVar88 = NEON_scvtf(*pauVar37,4);
                            auVar90._0_8_ =
                                 CONCAT44((int)(auVar88._4_4_ - fVar83 * auVar89._4_4_),
                                          (int)(auVar88._0_4_ - fVar83 * auVar89._0_4_));
                            auVar90._8_4_ = (int)(auVar88._8_4_ - fVar83 * auVar89._8_4_);
                            auVar90._12_4_ = (int)(auVar88._12_4_ - fVar83 * auVar89._12_4_);
                            *(long *)(*pauVar37 + 8) = auVar90._8_8_;
                            *(undefined8 *)*pauVar37 = auVar90._0_8_;
                            auVar89 = NEON_scvtf(auVar90,4);
                            pfVar39[2] = pfVar39[2] + fVar80 * auVar89._8_4_;
                            pfVar39[3] = pfVar39[3] + fVar80 * auVar89._12_4_;
                            *pfVar39 = *pfVar39 + fVar80 * auVar89._0_4_;
                            pfVar39[1] = pfVar39[1] + fVar80 * auVar89._4_4_;
                            pauVar36 = pauVar36 + 1;
                            pauVar37 = pauVar37 + 1;
                            pfVar39 = pfVar39 + 4;
                          } while (uVar41 != 0);
                          uVar41 = uVar43;
                          if (uVar43 == uVar55) goto LAB_00284cb4;
                        }
                      }
                      do {
                        lVar50 = uVar41 * 4;
                        uVar68 = uVar41 + 1;
                        iVar34 = (int)((float)*(int *)(*pauVar35 + lVar50) -
                                      fVar83 * (float)*(int *)(*pauVar71 + lVar50));
                        *(int *)(*pauVar35 + lVar50) = iVar34;
                        pfVar67[uVar41] = pfVar67[uVar41] + fVar80 * (float)iVar34;
                        uVar41 = uVar68;
                      } while (uVar55 != uVar68);
                    }
LAB_00284cb4:
                    uVar65 = uVar65 + 1;
                    uVar47 = (ulong)((int)uVar47 + uVar17);
                  } while (uVar65 != uVar24);
                }
                else {
                  uVar47 = -(ulong)(uVar20 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar20 << 2;
                  uVar65 = 0;
                  lVar50 = param_10 + uVar47;
                  pfVar67 = (float *)(param_10 + 0x20 + uVar47);
                  lVar48 = (long)(iVar54 + iVar34 * iVar79);
                  lVar33 = param_9;
                  pauVar35 = (undefined1 (*) [16])(param_9 + 0x20);
                  do {
                    fVar80 = *(float *)(lVar46 + uVar65 * 4);
                    lVar69 = uVar65 * lVar56;
                    fVar83 = (float)*(int *)(lVar4 + uVar65 * 4);
                    iVar42 = (int)-fVar83;
                    puVar5 = (undefined1 *)(param_9 + (lVar69 + uVar55) * 4);
                    puVar6 = (undefined1 *)(param_10 + (lVar48 + uVar55 + lVar69) * 4);
                    uVar47 = 0;
                    pauVar36 = pauVar35;
                    pauVar37 = pauVar58;
                    pfVar39 = pfVar67;
                    do {
                      pfVar38 = pfVar39;
                      pauVar49 = pauVar37;
                      pauVar70 = pauVar36;
                      uVar41 = uVar47;
                      piVar52 = (int *)(*param_7 + uVar41 * 4 + lVar66 * 4 + lVar45 * 4 + lVar63 * 4
                                       );
                      lVar40 = (uVar41 + lVar69) * 4;
                      piVar7 = (int *)(param_9 + lVar40);
                      pfVar39 = (float *)(param_10 +
                                          (long)(int)(iVar79 * ((uVar11 * (int)local_2d0 +
                                                                (int)local_228) * uVar12 + iVar34))
                                          * 4 + lVar40);
                      uVar47 = uVar41 + 8;
                      auVar89._0_4_ = *piVar7 + *piVar52 * iVar42;
                      auVar89._4_4_ = piVar7[1] + piVar52[1] * iVar42;
                      auVar89._8_4_ = piVar7[2] + piVar52[2] * iVar42;
                      auVar89._12_4_ = piVar7[3] + piVar52[3] * iVar42;
                      auVar88._0_4_ = piVar7[4] + piVar52[4] * iVar42;
                      auVar88._4_4_ = piVar7[5] + piVar52[5] * iVar42;
                      auVar88._8_4_ = piVar7[6] + piVar52[6] * iVar42;
                      auVar88._12_4_ = piVar7[7] + piVar52[7] * iVar42;
                      auVar89 = NEON_scvtf(auVar89,4);
                      auVar90 = NEON_scvtf(auVar88,4);
                      pfVar39[2] = pfVar39[2] + fVar80 * auVar89._8_4_;
                      pfVar39[3] = pfVar39[3] + fVar80 * auVar89._12_4_;
                      *pfVar39 = *pfVar39 + fVar80 * auVar89._0_4_;
                      pfVar39[1] = pfVar39[1] + fVar80 * auVar89._4_4_;
                      pfVar39[6] = pfVar39[6] + fVar80 * auVar90._8_4_;
                      pfVar39[7] = pfVar39[7] + fVar80 * auVar90._12_4_;
                      pfVar39[4] = pfVar39[4] + fVar80 * auVar90._0_4_;
                      pfVar39[5] = pfVar39[5] + fVar80 * auVar90._4_4_;
                      pauVar36 = pauVar70 + 2;
                      pauVar37 = pauVar49 + 2;
                      pfVar39 = pfVar38 + 8;
                    } while ((long)uVar47 < lVar56 + -8);
                    if ((int)uVar47 < (int)uVar17) {
                      uVar68 = uVar55 - uVar47;
                      if (3 < uVar68) {
                        lVar69 = (uVar47 + lVar69) * 4;
                        puVar8 = (undefined1 *)(param_10 + lVar48 * 4 + lVar69);
                        puVar9 = (undefined1 *)(param_9 + lVar69);
                        if (((!(puVar9 < puVar6 && puVar8 < puVar5)) &&
                            (!(puVar9 < puVar3 && puVar2 + uVar47 * 4 < puVar5))) &&
                           (puVar3 <= puVar8 || puVar6 <= puVar2 + uVar47 * 4)) {
                          uVar47 = uVar47 + (uVar68 & 0xfffffffffffffffc);
                          uVar41 = (uVar55 - 8) - uVar41 & 0xfffffffffffffffc;
                          do {
                            uVar41 = uVar41 - 4;
                            auVar89 = NEON_scvtf(*pauVar49,4);
                            auVar90 = NEON_scvtf(*pauVar70,4);
                            auVar87._0_8_ =
                                 CONCAT44((int)(auVar90._4_4_ - fVar83 * auVar89._4_4_),
                                          (int)(auVar90._0_4_ - fVar83 * auVar89._0_4_));
                            auVar87._8_4_ = (int)(auVar90._8_4_ - fVar83 * auVar89._8_4_);
                            auVar87._12_4_ = (int)(auVar90._12_4_ - fVar83 * auVar89._12_4_);
                            *(long *)(*pauVar70 + 8) = auVar87._8_8_;
                            *(undefined8 *)*pauVar70 = auVar87._0_8_;
                            auVar89 = NEON_scvtf(auVar87,4);
                            pfVar38[2] = pfVar38[2] + fVar80 * auVar89._8_4_;
                            pfVar38[3] = pfVar38[3] + fVar80 * auVar89._12_4_;
                            *pfVar38 = *pfVar38 + fVar80 * auVar89._0_4_;
                            pfVar38[1] = pfVar38[1] + fVar80 * auVar89._4_4_;
                            pfVar38 = pfVar38 + 4;
                            pauVar49 = pauVar49 + 1;
                            pauVar70 = pauVar70 + 1;
                          } while (uVar41 != 0);
                          if (uVar68 == (uVar68 & 0xfffffffffffffffc)) goto LAB_00284a34;
                        }
                      }
                      do {
                        lVar69 = uVar47 * 4;
                        uVar47 = uVar47 + 1;
                        iVar42 = (int)((float)*(int *)(lVar33 + lVar69) -
                                      fVar83 * (float)*(int *)(*pauVar71 + lVar69));
                        *(int *)(lVar33 + lVar69) = iVar42;
                        *(float *)(lVar50 + lVar69) =
                             *(float *)(lVar50 + lVar69) + fVar80 * (float)iVar42;
                      } while (uVar55 != uVar47);
                    }
LAB_00284a34:
                    uVar65 = uVar65 + 1;
                    pfVar67 = pfVar67 + lVar56;
                    pauVar35 = (undefined1 (*) [16])(*pauVar35 + lVar72);
                    lVar33 = lVar33 + lVar72;
                    lVar50 = lVar50 + lVar72;
                  } while (uVar65 != uVar24);
                }
              }
              uVar20 = uVar20 + iVar79;
              uVar64 = uVar64 + 1;
              pauVar71 = (undefined1 (*) [16])(*pauVar71 + uVar57);
              pauVar58 = (undefined1 (*) [16])(*pauVar58 + uVar57);
            } while (uVar64 != uVar12);
          }
          local_23c = local_23c + iVar82;
          local_228 = local_228 + 1;
          local_238 = (undefined1 (*) [16])(*local_238 + uVar62);
          local_230 = (undefined1 (*) [16])(*local_230 + uVar62);
        } while (local_228 != uVar11);
      }
      local_2c4 = local_2c4 + iVar81;
      local_2d0 = local_2d0 + 1;
      local_2e0 = (undefined1 (*) [16])(*local_2e0 + uVar59);
      local_2d8 = (undefined1 (*) [16])(*local_2d8 + uVar59);
    } while (local_2d0 != uVar10);
  }
  if ((local_b0 != (undefined1  [8])0x0) && (5 < iVar22)) {
    free((void *)local_b0);
  }
  if ((local_90 != (undefined1  [8])0x0) && (5 < (int)auVar32)) {
    free((void *)local_90);
  }
  if (*(long *)(lVar25 + 0x28) != uStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

