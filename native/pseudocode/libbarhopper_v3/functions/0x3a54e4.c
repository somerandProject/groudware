// rea decompile_all
// name: FUN_003a54e4
// address: 0x3a54e4
// body: available
// range: 0x3a54e4-0x3a572b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3a5728 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a54e4(long param_1,long param_2,undefined8 param_3)

{
  bool bVar1;
  undefined8 *****pppppuVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *****pppppuVar5;
  undefined8 *puVar6;
  undefined8 *****pppppuVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 *****__dest;
  ulong uVar10;
  undefined8 *****pppppuVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  float *pfVar15;
  long lVar16;
  undefined8 *puVar17;
  uint *__src;
  uint uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined8 ****ppppuVar33;
  undefined8 uVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  undefined8 *****local_80 [3];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_2 == 0) {
    lVar16 = 0;
    bVar1 = false;
    uVar18 = 0;
    uVar10 = 1;
  }
  else {
    __src = *(uint **)(param_2 + 0x10) + 1;
    uVar18 = **(uint **)(param_2 + 0x10);
    uVar19 = (ulong)uVar18;
    bVar1 = 5 < (long)(int)uVar18;
    if ((int)uVar18 < 6) {
      __dest = local_80;
      memcpy(__dest,__src,(long)(int)uVar18 << 2);
      if (0 < (int)uVar18) goto LAB_003a5598;
      bVar1 = false;
      uVar10 = 1;
LAB_003a562c:
      lVar16 = *(long *)(param_2 + 8);
      iVar20 = (int)uVar10;
    }
    else {
      __dest = (undefined8 *****)thunk_FUN_004855e0(uVar19 << 2);
      local_80[0] = __dest;
      memcpy(__dest,__src,uVar19 << 2);
LAB_003a5598:
      if (uVar18 < 8) {
        uVar13 = 0;
        uVar10 = 1;
LAB_003a55f4:
        lVar16 = uVar19 - uVar13;
        piVar14 = (int *)((long)__dest + uVar13 * 4);
        do {
          lVar16 = lVar16 + -1;
          uVar10 = (ulong)(uint)(*piVar14 * (int)uVar10);
          piVar14 = piVar14 + 1;
        } while (lVar16 != 0);
      }
      else {
        uVar13 = uVar19 & 0xfffffff8;
        pppppuVar11 = __dest + 2;
        iVar20 = 1;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        iVar26 = 1;
        iVar27 = 1;
        uVar10 = uVar13;
        do {
          pppppuVar2 = pppppuVar11 + -2;
          pppppuVar5 = pppppuVar11 + -1;
          pppppuVar7 = pppppuVar11 + 1;
          ppppuVar33 = *pppppuVar11;
          uVar10 = uVar10 - 8;
          pppppuVar11 = pppppuVar11 + 4;
          iVar20 = (int)*pppppuVar2 * iVar20;
          iVar21 = (int)((ulong)*pppppuVar2 >> 0x20) * iVar21;
          iVar22 = (int)*pppppuVar5 * iVar22;
          iVar23 = (int)((ulong)*pppppuVar5 >> 0x20) * iVar23;
          iVar24 = (int)ppppuVar33 * iVar24;
          iVar25 = (int)((ulong)ppppuVar33 >> 0x20) * iVar25;
          iVar26 = (int)*pppppuVar7 * iVar26;
          iVar27 = (int)((ulong)*pppppuVar7 >> 0x20) * iVar27;
        } while (uVar10 != 0);
        uVar10 = (ulong)(uint)(iVar24 * iVar20 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23
                              );
        if (uVar13 != uVar19) goto LAB_003a55f4;
      }
      if (param_2 != 0) goto LAB_003a562c;
      lVar16 = 0;
      iVar20 = (int)uVar10;
    }
    if (iVar20 < 1) {
      iVar20 = 0;
      goto LAB_003a56c0;
    }
  }
  if ((uint)uVar10 < 8) {
    uVar13 = 0;
    iVar20 = 0;
  }
  else {
    uVar13 = uVar10 & 0xfffffff8;
    puVar17 = (undefined8 *)(lVar16 + 0x10);
    iVar20 = 0;
    iVar21 = 0;
    iVar22 = 0;
    iVar23 = 0;
    iVar24 = 0;
    iVar25 = 0;
    iVar26 = 0;
    iVar27 = 0;
    uVar19 = uVar13;
    do {
      puVar3 = puVar17 + -2;
      puVar6 = puVar17 + -1;
      puVar8 = puVar17 + 1;
      uVar34 = *puVar17;
      uVar19 = uVar19 - 8;
      puVar17 = puVar17 + 4;
      iVar28 = -(uint)((float)*puVar3 == 0.0);
      iVar29 = -(uint)((float)((ulong)*puVar3 >> 0x20) == 0.0);
      iVar30 = -(uint)((float)*puVar6 == 0.0);
      iVar31 = -(uint)((float)((ulong)*puVar6 >> 0x20) == 0.0);
      iVar32 = -(uint)((float)uVar34 == 0.0);
      iVar35 = -(uint)((float)((ulong)uVar34 >> 0x20) == 0.0);
      iVar36 = -(uint)((float)*puVar8 == 0.0);
      iVar37 = -(uint)((float)((ulong)*puVar8 >> 0x20) == 0.0);
      iVar28 = CONCAT13(~(byte)((uint)iVar28 >> 0x18),
                        CONCAT12(~(byte)((uint)iVar28 >> 0x10),
                                 CONCAT11(~(byte)((uint)iVar28 >> 8),~(byte)iVar28)));
      iVar30 = CONCAT13(~(byte)((uint)iVar30 >> 0x18),
                        CONCAT12(~(byte)((uint)iVar30 >> 0x10),
                                 CONCAT11(~(byte)((uint)iVar30 >> 8),~(byte)iVar30)));
      iVar32 = CONCAT13(~(byte)((uint)iVar32 >> 0x18),
                        CONCAT12(~(byte)((uint)iVar32 >> 0x10),
                                 CONCAT11(~(byte)((uint)iVar32 >> 8),~(byte)iVar32)));
      iVar36 = CONCAT13(~(byte)((uint)iVar36 >> 0x18),
                        CONCAT12(~(byte)((uint)iVar36 >> 0x10),
                                 CONCAT11(~(byte)((uint)iVar36 >> 8),~(byte)iVar36)));
      iVar20 = iVar20 - iVar28;
      iVar21 = iVar21 - (int)(CONCAT17(~(byte)((uint)iVar29 >> 0x18),
                                       CONCAT16(~(byte)((uint)iVar29 >> 0x10),
                                                CONCAT15(~(byte)((uint)iVar29 >> 8),
                                                         CONCAT14(~(byte)iVar29,iVar28)))) >> 0x20);
      iVar22 = iVar22 - iVar30;
      iVar23 = iVar23 - (int)(CONCAT17(~(byte)((uint)iVar31 >> 0x18),
                                       CONCAT16(~(byte)((uint)iVar31 >> 0x10),
                                                CONCAT15(~(byte)((uint)iVar31 >> 8),
                                                         CONCAT14(~(byte)iVar31,iVar30)))) >> 0x20);
      iVar24 = iVar24 - iVar32;
      iVar25 = iVar25 - (int)(CONCAT17(~(byte)((uint)iVar35 >> 0x18),
                                       CONCAT16(~(byte)((uint)iVar35 >> 0x10),
                                                CONCAT15(~(byte)((uint)iVar35 >> 8),
                                                         CONCAT14(~(byte)iVar35,iVar32)))) >> 0x20);
      iVar26 = iVar26 - iVar36;
      iVar27 = iVar27 - (int)(CONCAT17(~(byte)((uint)iVar37 >> 0x18),
                                       CONCAT16(~(byte)((uint)iVar37 >> 0x10),
                                                CONCAT15(~(byte)((uint)iVar37 >> 8),
                                                         CONCAT14(~(byte)iVar37,iVar36)))) >> 0x20);
    } while (uVar19 != 0);
    iVar20 = iVar24 + iVar20 + iVar25 + iVar21 + iVar26 + iVar22 + iVar27 + iVar23;
    if (uVar13 == uVar10) goto LAB_003a56c0;
  }
  lVar12 = uVar10 - uVar13;
  pfVar15 = (float *)(lVar16 + uVar13 * 4);
  do {
    lVar12 = lVar12 + -1;
    iVar20 = iVar20 + (uint)(*pfVar15 != 0.0);
    pfVar15 = pfVar15 + 1;
  } while (lVar12 != 0);
LAB_003a56c0:
  lVar16 = FUN_00443298(2);
  *(int *)(lVar16 + 4) = iVar20;
  *(uint *)(lVar16 + 8) = uVar18;
  uVar9 = (**(code **)(param_1 + 0x20))(param_1,param_3,lVar16);
  if ((bVar1) && (local_80[0] != (undefined8 *****)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

