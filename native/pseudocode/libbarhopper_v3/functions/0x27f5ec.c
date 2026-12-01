// rea decompile_all
// name: FUN_0027f5ec
// address: 0x27f5ec
// body: available
// range: 0x27f5ec-0x2804fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2804f0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2804f4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2804f8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0027fe10) */
/* WARNING: Removing unreachable block (ram,0x0027fe94) */
/* WARNING: Removing unreachable block (ram,0x0027feb0) */
/* WARNING: Removing unreachable block (ram,0x0027fec8) */
/* WARNING: Removing unreachable block (ram,0x0027fce0) */
/* WARNING: Removing unreachable block (ram,0x0027fccc) */
/* WARNING: Removing unreachable block (ram,0x0027fcfc) */
/* WARNING: Removing unreachable block (ram,0x0027fd14) */
/* WARNING: Removing unreachable block (ram,0x0027fd2c) */
/* WARNING: Removing unreachable block (ram,0x0027fcd4) */
/* WARNING: Removing unreachable block (ram,0x0027fd48) */
/* WARNING: Removing unreachable block (ram,0x0027fd50) */
/* WARNING: Removing unreachable block (ram,0x0027fd60) */
/* WARNING: Removing unreachable block (ram,0x0027fc38) */
/* WARNING: Removing unreachable block (ram,0x0027fc54) */
/* WARNING: Removing unreachable block (ram,0x0027fc6c) */
/* WARNING: Removing unreachable block (ram,0x0027fbd0) */
/* WARNING: Removing unreachable block (ram,0x0027fbe8) */
/* WARNING: Removing unreachable block (ram,0x0027fc00) */
/* WARNING: Removing unreachable block (ram,0x0027fba0) */
/* WARNING: Removing unreachable block (ram,0x0027fba8) */
/* WARNING: Removing unreachable block (ram,0x0027fc1c) */
/* WARNING: Removing unreachable block (ram,0x0027fc24) */
/* WARNING: Removing unreachable block (ram,0x0027fc34) */
/* WARNING: Removing unreachable block (ram,0x0027fbb4) */
/* WARNING: Removing unreachable block (ram,0x0027fd64) */
/* WARNING: Removing unreachable block (ram,0x0027fd80) */
/* WARNING: Removing unreachable block (ram,0x0027fd98) */
/* WARNING: Removing unreachable block (ram,0x0027fdfc) */
/* WARNING: Removing unreachable block (ram,0x0027fe2c) */
/* WARNING: Removing unreachable block (ram,0x0027fe44) */
/* WARNING: Removing unreachable block (ram,0x0027fe5c) */
/* WARNING: Removing unreachable block (ram,0x0027fe04) */
/* WARNING: Removing unreachable block (ram,0x0027fe78) */
/* WARNING: Removing unreachable block (ram,0x0027fe80) */
/* WARNING: Removing unreachable block (ram,0x0027fe90) */
/* WARNING: Removing unreachable block (ram,0x002804a4) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x0027f7a8 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0027f5ec(int *param_1,int *param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  uint *puVar16;
  undefined8 *puVar17;
  uint *puVar18;
  undefined8 *puVar19;
  undefined1 auVar20 [8];
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  int *piVar24;
  uint *puVar25;
  ulong uVar26;
  ulong uVar27;
  undefined2 uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  short *psVar33;
  undefined2 *puVar34;
  ulong uVar35;
  undefined4 *puVar36;
  long lVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  undefined8 *puVar43;
  undefined8 *puVar44;
  ulong uVar45;
  short *psVar46;
  short *psVar47;
  long lVar48;
  long lVar49;
  short *psVar50;
  long lVar51;
  ulong uVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  undefined8 uVar61;
  undefined8 uVar62;
  long lVar63;
  long lVar64;
  short *local_1d8;
  short *local_1d0;
  ulong local_1c8;
  int local_1bc;
  long local_1b8;
  long local_1b0;
  int local_184;
  short *local_180;
  short *local_178;
  long local_170;
  long local_168;
  ulong local_160;
  short *local_118;
  ulong uStack_110;
  short *local_f8;
  long local_c8;
  long local_b8;
  long local_b0;
  uint local_a0;
  uint uStack_9c;
  uint uStack_98;
  int iStack_94;
  uint auStack_90 [2];
  undefined8 uStack_88;
  undefined1 local_80 [8];
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  undefined1 auStack_6c [4];
  undefined8 uStack_68;
  
  lVar15 = tpidr_el0;
  uStack_68 = *(long *)(lVar15 + 0x28);
  iVar53 = *param_2;
  if (5 < iVar53) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar14 = 5 - iVar53;
  uStack_88._0_4_ = 5;
  if (0 < (int)uVar14) {
    uVar29 = (ulong)uVar14;
    if (uVar14 < 8) {
      uVar35 = 0;
    }
    else {
      uVar35 = uVar29 & 0xfffffff8;
      puVar25 = &uStack_70;
      uVar39 = uVar35;
      do {
        puVar25[-2] = 1;
        puVar25[-1] = 1;
        puVar25[-4] = 1;
        puVar25[-3] = 1;
        puVar25[2] = 1;
        puVar25[3] = 1;
        puVar25[0] = 1;
        puVar25[1] = 1;
        uVar39 = uVar39 - 8;
        puVar25 = puVar25 + 8;
      } while (uVar39 != 0);
      if (uVar35 == uVar29) goto LAB_0027f6a4;
    }
    lVar30 = uVar29 - uVar35;
    puVar36 = (undefined4 *)(local_80 + uVar35 * 4);
    do {
      lVar30 = lVar30 + -1;
      *puVar36 = 1;
      puVar36 = puVar36 + 1;
    } while (lVar30 != 0);
  }
LAB_0027f6a4:
  memcpy((uint *)((long)local_80 + (long)(int)uVar14 * 4),param_2 + 2,(long)iVar53 << 2);
  iVar53 = *param_4;
  if (5 < iVar53) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar14 = 5 - iVar53;
  if (0 < (int)uVar14) {
    uVar29 = (ulong)uVar14;
    if (uVar14 < 8) {
      uVar35 = 0;
    }
    else {
      uVar35 = uVar29 & 0xfffffff8;
      puVar25 = auStack_90;
      uVar39 = uVar35;
      do {
        puVar25[-2] = 1;
        puVar25[-1] = 1;
        puVar25[-4] = 1;
        puVar25[-3] = 1;
        puVar25[2] = 1;
        puVar25[3] = 1;
        puVar25[0] = 1;
        puVar25[1] = 1;
        uVar39 = uVar39 - 8;
        puVar25 = puVar25 + 8;
      } while (uVar39 != 0);
      if (uVar35 == uVar29) goto LAB_0027f73c;
    }
    lVar30 = uVar29 - uVar35;
    puVar25 = auStack_90 + (uVar35 - 4);
    do {
      lVar30 = lVar30 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar30 != 0);
  }
LAB_0027f73c:
  memcpy(auStack_90 + (long)(int)uVar14 + -4,param_4 + 2,(long)iVar53 << 2);
  puVar25 = (uint *)((long)local_80 + 8);
  auVar20 = local_80;
  if ((int)uStack_88 < 6) {
    puVar25 = &uStack_78;
    auVar20 = (undefined1  [8])local_80;
  }
  uVar14 = *(uint *)auVar20;
  puVar7 = (uint *)((long)local_80 + 4);
  if ((int)uStack_88 < 6) {
    puVar7 = (uint *)(local_80 + 4);
  }
  uVar10 = *puVar7;
  uVar11 = *puVar25;
  uVar13 = local_a0;
  if (uVar14 != 1) {
    uVar13 = uVar14;
  }
  uVar4 = uVar14;
  if (uVar14 != local_a0) {
    uVar4 = uVar13;
  }
  uVar13 = uStack_9c;
  if (uVar10 != 1) {
    uVar13 = uVar10;
  }
  uVar5 = uVar10;
  if (uVar10 != uStack_9c) {
    uVar5 = uVar13;
  }
  uVar13 = uStack_98;
  if (uVar11 != 1) {
    uVar13 = uVar11;
  }
  uVar6 = uVar11;
  if (uVar11 != uStack_98) {
    uVar6 = uVar13;
  }
  if (uVar14 == 1) {
    uVar29 = 0;
  }
  else {
    uVar14 = (int)uStack_88 - 2;
    if ((int)uStack_88 < 2) {
      uVar29 = 1;
    }
    else {
      uVar39 = (ulong)uVar14 + 1;
      if ((int)uStack_88 < 6) {
        if (uVar14 < 7) {
          uVar45 = 1;
          uVar29 = 1;
        }
        else {
          uVar35 = uVar39 & 0x1fffffff8;
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          iVar56 = 1;
          uVar45 = uVar35 | 1;
          puVar43 = (undefined8 *)auStack_6c;
          iVar57 = 1;
          iVar58 = 1;
          iVar59 = 1;
          iVar60 = 1;
          uVar29 = uVar35;
          do {
            puVar44 = puVar43 + -2;
            puVar17 = puVar43 + -1;
            puVar19 = puVar43 + 1;
            uVar62 = *puVar43;
            uVar29 = uVar29 - 8;
            puVar43 = puVar43 + 4;
            iVar53 = (int)*puVar44 * iVar53;
            iVar54 = (int)((ulong)*puVar44 >> 0x20) * iVar54;
            iVar55 = (int)*puVar17 * iVar55;
            iVar56 = (int)((ulong)*puVar17 >> 0x20) * iVar56;
            iVar57 = (int)uVar62 * iVar57;
            iVar58 = (int)((ulong)uVar62 >> 0x20) * iVar58;
            iVar59 = (int)*puVar19 * iVar59;
            iVar60 = (int)((ulong)*puVar19 >> 0x20) * iVar60;
          } while (uVar29 != 0);
          uVar29 = (ulong)(uint)(iVar57 * iVar53 * iVar59 * iVar55 *
                                iVar58 * iVar54 * iVar60 * iVar56);
          if (uVar39 == uVar35) goto LAB_0027f924;
        }
        iVar53 = (int)uStack_88 - (int)uVar45;
        piVar24 = (int *)(local_80 + uVar45 * 4);
        do {
          iVar53 = iVar53 + -1;
          uVar29 = (ulong)(uint)(*piVar24 * (int)uVar29);
          piVar24 = piVar24 + 1;
        } while (iVar53 != 0);
      }
      else {
        if (uVar14 < 7) {
          uVar45 = 1;
          uVar29 = 1;
        }
        else {
          uVar35 = uVar39 & 0x1fffffff8;
          puVar25 = (uint *)((long)local_80 + 0x14);
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          iVar56 = 1;
          uVar45 = uVar35 | 1;
          iVar57 = 1;
          iVar58 = 1;
          iVar59 = 1;
          iVar60 = 1;
          uVar29 = uVar35;
          do {
            puVar7 = puVar25 + -4;
            puVar16 = puVar25 + -2;
            puVar18 = puVar25 + 2;
            uVar62 = *(undefined8 *)puVar25;
            uVar29 = uVar29 - 8;
            puVar25 = puVar25 + 8;
            iVar53 = (int)*(undefined8 *)puVar7 * iVar53;
            iVar54 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar54;
            iVar55 = (int)*(undefined8 *)puVar16 * iVar55;
            iVar56 = (int)((ulong)*(undefined8 *)puVar16 >> 0x20) * iVar56;
            iVar57 = (int)uVar62 * iVar57;
            iVar58 = (int)((ulong)uVar62 >> 0x20) * iVar58;
            iVar59 = (int)*(undefined8 *)puVar18 * iVar59;
            iVar60 = (int)((ulong)*(undefined8 *)puVar18 >> 0x20) * iVar60;
          } while (uVar29 != 0);
          uVar29 = (ulong)(uint)(iVar57 * iVar53 * iVar59 * iVar55 *
                                iVar58 * iVar54 * iVar60 * iVar56);
          if (uVar39 == uVar35) goto LAB_0027f924;
        }
        iVar53 = (int)uStack_88 - (int)uVar45;
        puVar25 = (uint *)((long)local_80 + uVar45 * 4);
        do {
          iVar53 = iVar53 + -1;
          uVar29 = (ulong)(*puVar25 * (int)uVar29);
          puVar25 = puVar25 + 1;
        } while (iVar53 != 0);
      }
    }
  }
LAB_0027f924:
  if (uVar10 == 1) {
    uVar39 = 0;
  }
  else {
    uVar14 = (int)uStack_88 - 3;
    if ((int)uStack_88 < 3) {
      uVar39 = 1;
    }
    else {
      uVar35 = (ulong)uVar14 + 1;
      if ((int)uStack_88 < 6) {
        if (uVar14 < 7) {
          uVar39 = 1;
          uVar45 = 2;
        }
        else {
          uVar23 = uVar35 & 0x1fffffff8;
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          iVar56 = 1;
          uVar45 = uVar23 | 2;
          puVar43 = &uStack_68;
          iVar57 = 1;
          iVar58 = 1;
          iVar59 = 1;
          iVar60 = 1;
          uVar39 = uVar23;
          do {
            puVar44 = puVar43 + -2;
            puVar17 = puVar43 + -1;
            puVar19 = puVar43 + 1;
            uVar62 = *puVar43;
            uVar39 = uVar39 - 8;
            puVar43 = puVar43 + 4;
            iVar53 = (int)*puVar44 * iVar53;
            iVar54 = (int)((ulong)*puVar44 >> 0x20) * iVar54;
            iVar55 = (int)*puVar17 * iVar55;
            iVar56 = (int)((ulong)*puVar17 >> 0x20) * iVar56;
            iVar57 = (int)uVar62 * iVar57;
            iVar58 = (int)((ulong)uVar62 >> 0x20) * iVar58;
            iVar59 = (int)*puVar19 * iVar59;
            iVar60 = (int)((ulong)*puVar19 >> 0x20) * iVar60;
          } while (uVar39 != 0);
          uVar39 = (ulong)(uint)(iVar57 * iVar53 * iVar59 * iVar55 *
                                iVar58 * iVar54 * iVar60 * iVar56);
          if (uVar35 == uVar23) goto LAB_0027fa50;
        }
        iVar53 = (int)uStack_88 - (int)uVar45;
        piVar24 = (int *)(local_80 + uVar45 * 4);
        do {
          iVar53 = iVar53 + -1;
          uVar39 = (ulong)(uint)(*piVar24 * (int)uVar39);
          piVar24 = piVar24 + 1;
        } while (iVar53 != 0);
      }
      else {
        if (uVar14 < 7) {
          uVar39 = 1;
          uVar45 = 2;
        }
        else {
          uVar23 = uVar35 & 0x1fffffff8;
          puVar25 = (uint *)((long)local_80 + 0x18);
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          iVar56 = 1;
          uVar45 = uVar23 | 2;
          iVar57 = 1;
          iVar58 = 1;
          iVar59 = 1;
          iVar60 = 1;
          uVar39 = uVar23;
          do {
            puVar7 = puVar25 + -4;
            puVar16 = puVar25 + -2;
            puVar18 = puVar25 + 2;
            uVar62 = *(undefined8 *)puVar25;
            uVar39 = uVar39 - 8;
            puVar25 = puVar25 + 8;
            iVar53 = (int)*(undefined8 *)puVar7 * iVar53;
            iVar54 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar54;
            iVar55 = (int)*(undefined8 *)puVar16 * iVar55;
            iVar56 = (int)((ulong)*(undefined8 *)puVar16 >> 0x20) * iVar56;
            iVar57 = (int)uVar62 * iVar57;
            iVar58 = (int)((ulong)uVar62 >> 0x20) * iVar58;
            iVar59 = (int)*(undefined8 *)puVar18 * iVar59;
            iVar60 = (int)((ulong)*(undefined8 *)puVar18 >> 0x20) * iVar60;
          } while (uVar39 != 0);
          uVar39 = (ulong)(uint)(iVar57 * iVar53 * iVar59 * iVar55 *
                                iVar58 * iVar54 * iVar60 * iVar56);
          if (uVar35 == uVar23) goto LAB_0027fa50;
        }
        iVar53 = (int)uStack_88 - (int)uVar45;
        puVar25 = (uint *)((long)local_80 + uVar45 * 4);
        do {
          iVar53 = iVar53 + -1;
          uVar39 = (ulong)(*puVar25 * (int)uVar39);
          puVar25 = puVar25 + 1;
        } while (iVar53 != 0);
      }
    }
  }
LAB_0027fa50:
  if (uVar11 == 1) {
    uVar35 = 0;
  }
  else {
    uVar14 = (int)uStack_88 - 4;
    if ((int)uStack_88 < 4) {
      uVar35 = 1;
    }
    else {
      uVar45 = (ulong)uVar14 + 1;
      if ((int)uStack_88 < 6) {
        if (uVar14 < 7) {
          uVar35 = 1;
          uVar23 = 3;
        }
        else {
          uVar26 = uVar45 & 0x1fffffff8;
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          iVar56 = 1;
          uVar23 = uVar26 | 3;
          puVar43 = (undefined8 *)((long)&uStack_68 + 4);
          iVar57 = 1;
          iVar58 = 1;
          iVar59 = 1;
          iVar60 = 1;
          uVar35 = uVar26;
          do {
            puVar44 = puVar43 + -2;
            puVar17 = puVar43 + -1;
            puVar19 = puVar43 + 1;
            uVar62 = *puVar43;
            uVar35 = uVar35 - 8;
            puVar43 = puVar43 + 4;
            iVar53 = (int)*puVar44 * iVar53;
            iVar54 = (int)((ulong)*puVar44 >> 0x20) * iVar54;
            iVar55 = (int)*puVar17 * iVar55;
            iVar56 = (int)((ulong)*puVar17 >> 0x20) * iVar56;
            iVar57 = (int)uVar62 * iVar57;
            iVar58 = (int)((ulong)uVar62 >> 0x20) * iVar58;
            iVar59 = (int)*puVar19 * iVar59;
            iVar60 = (int)((ulong)*puVar19 >> 0x20) * iVar60;
          } while (uVar35 != 0);
          uVar35 = (ulong)(uint)(iVar57 * iVar53 * iVar59 * iVar55 *
                                iVar58 * iVar54 * iVar60 * iVar56);
          if (uVar45 == uVar26) goto LAB_0027fb7c;
        }
        iVar53 = (int)uStack_88 - (int)uVar23;
        piVar24 = (int *)(local_80 + uVar23 * 4);
        do {
          iVar53 = iVar53 + -1;
          uVar35 = (ulong)(uint)(*piVar24 * (int)uVar35);
          piVar24 = piVar24 + 1;
        } while (iVar53 != 0);
      }
      else {
        if (uVar14 < 7) {
          uVar35 = 1;
          uVar23 = 3;
        }
        else {
          uVar26 = uVar45 & 0x1fffffff8;
          puVar25 = (uint *)((long)local_80 + 0x1c);
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          iVar56 = 1;
          uVar23 = uVar26 | 3;
          iVar57 = 1;
          iVar58 = 1;
          iVar59 = 1;
          iVar60 = 1;
          uVar35 = uVar26;
          do {
            puVar7 = puVar25 + -4;
            puVar16 = puVar25 + -2;
            puVar18 = puVar25 + 2;
            uVar62 = *(undefined8 *)puVar25;
            uVar35 = uVar35 - 8;
            puVar25 = puVar25 + 8;
            iVar53 = (int)*(undefined8 *)puVar7 * iVar53;
            iVar54 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar54;
            iVar55 = (int)*(undefined8 *)puVar16 * iVar55;
            iVar56 = (int)((ulong)*(undefined8 *)puVar16 >> 0x20) * iVar56;
            iVar57 = (int)uVar62 * iVar57;
            iVar58 = (int)((ulong)uVar62 >> 0x20) * iVar58;
            iVar59 = (int)*(undefined8 *)puVar18 * iVar59;
            iVar60 = (int)((ulong)*(undefined8 *)puVar18 >> 0x20) * iVar60;
          } while (uVar35 != 0);
          uVar35 = (ulong)(uint)(iVar57 * iVar53 * iVar59 * iVar55 *
                                iVar58 * iVar54 * iVar60 * iVar56);
          if (uVar45 == uVar26) goto LAB_0027fb7c;
        }
        iVar53 = (int)uStack_88 - (int)uVar23;
        puVar25 = (uint *)((long)local_80 + uVar23 * 4);
        do {
          iVar53 = iVar53 + -1;
          uVar35 = (ulong)(*puVar25 * (int)uVar35);
          puVar25 = puVar25 + 1;
        } while (iVar53 != 0);
      }
    }
  }
LAB_0027fb7c:
  if (local_a0 == 1) {
    uVar45 = 0;
  }
  else {
    uVar45 = 1;
    iVar53 = 4;
    puVar25 = &uStack_9c;
    do {
      iVar53 = iVar53 + -1;
      uVar45 = (ulong)(*puVar25 * (int)uVar45);
      puVar25 = puVar25 + 1;
    } while (iVar53 != 0);
  }
  if (uStack_9c == 1) {
    uVar23 = 0;
  }
  else {
    uVar23 = 1;
    iVar53 = 3;
    puVar25 = &uStack_98;
    do {
      iVar53 = iVar53 + -1;
      uVar23 = (ulong)(*puVar25 * (int)uVar23);
      puVar25 = puVar25 + 1;
    } while (iVar53 != 0);
  }
  if (uStack_98 == 1) {
    uVar26 = 0;
  }
  else {
    uVar26 = 1;
    iVar53 = 2;
    piVar24 = &iStack_94;
    do {
      iVar53 = iVar53 + -1;
      uVar26 = (ulong)(uint)(*piVar24 * (int)uVar26);
      piVar24 = piVar24 + 1;
    } while (iVar53 != 0);
  }
  puVar25 = (uint *)((long)local_80 + 0x10);
  puVar7 = (uint *)((long)local_80 + 0xc);
  if ((int)uStack_88 < 6) {
    puVar25 = &uStack_70;
    puVar7 = &uStack_74;
  }
  if (0 < (int)uVar4) {
    uVar14 = *puVar7;
    lVar48 = (long)(int)uVar14;
    iVar56 = param_1[5];
    uVar42 = -(uVar29 >> 0x1f) & 0xfffffffe00000000 | uVar29 << 1;
    uVar13 = *puVar25;
    lVar51 = (long)(int)uVar13;
    iVar55 = param_1[2];
    uVar38 = -(uVar39 >> 0x1f) & 0xfffffffe00000000 | uVar39 << 1;
    uVar40 = -(uVar35 >> 0x1f) & 0xfffffffe00000000 | uVar35 << 1;
    uVar45 = -(uVar45 >> 0x1f) & 0xfffffffe00000000 | uVar45 << 1;
    uVar35 = -(uVar26 >> 0x1f) & 0xfffffffe00000000 | uVar26 << 1;
    uVar26 = (ulong)uVar14;
    local_1d0 = (short *)(param_3 + 4);
    uVar39 = -(uVar23 >> 0x1f) & 0xfffffffe00000000 | uVar23 << 1;
    uVar29 = (ulong)(0xf - param_1[4]);
    lVar30 = 1L << ((ulong)(0xe - param_1[4]) & 0x3f);
    iVar57 = param_1[6];
    iVar54 = param_1[3] + 0x8000 >> 0x10;
    iVar53 = iVar55 + (int)(lVar30 >> (uVar29 & 0x3f));
    if (0x7ffeffff < param_1[3]) {
      iVar54 = 0x7fff;
    }
    iVar58 = iVar56;
    if (iVar56 <= iVar53) {
      iVar58 = iVar53;
    }
    iVar53 = iVar57;
    if (iVar58 <= iVar57) {
      iVar53 = iVar58;
    }
    uVar28 = (undefined2)iVar53;
    uVar62 = CONCAT26(uVar28,CONCAT24(uVar28,CONCAT22(uVar28,uVar28)));
    uVar61 = CONCAT26(uVar28,CONCAT24(uVar28,CONCAT22(uVar28,uVar28)));
    uVar31 = uVar26 & 0xfffffff0;
    lVar8 = (long)*param_1;
    lVar9 = (long)param_1[1];
    uVar27 = (ulong)uVar13;
    uVar23 = uVar27 & 0xfffffffc;
    local_1d8 = (short *)(param_5 + 4);
    local_1bc = 0;
    local_1c8 = 0;
    local_1b8 = param_3;
    local_1b0 = param_5;
    do {
      if (0 < (int)uVar5) {
        local_168 = local_1b8;
        local_160 = 0;
        local_178 = local_1d8;
        local_170 = local_1b0;
        local_180 = local_1d0;
        local_184 = local_1bc;
        do {
          if (0 < (int)uVar6) {
            local_b8 = local_170;
            local_b0 = local_168;
            local_118 = local_178;
            uStack_110 = 0;
            local_f8 = local_180;
            iVar53 = local_184;
            do {
              if (0 < (int)auStack_90[0] && 0 < (int)uVar14) {
                lVar37 = 0;
                uVar41 = 0;
                local_c8 = 0;
                puVar43 = (undefined8 *)(param_7 + 0x10 + (long)iVar53 * 2);
                psVar46 = local_118;
                do {
                  if ((int)uVar13 < 1) {
                    if (uVar14 < 0x10) {
                      uVar52 = 0;
                    }
                    else {
                      uVar52 = uVar31;
                      puVar44 = puVar43;
                      do {
                        puVar44[-1] = uVar61;
                        puVar44[-2] = uVar62;
                        puVar44[1] = uVar61;
                        *puVar44 = uVar62;
                        uVar52 = uVar52 - 0x10;
                        puVar44 = puVar44 + 4;
                      } while (uVar52 != 0);
                      uVar52 = uVar31;
                      if (uVar31 == uVar26) goto LAB_0028026c;
                    }
                    lVar49 = uVar26 - uVar52;
                    puVar34 = (undefined2 *)(param_7 + (long)iVar53 * 2 + (uVar52 + local_c8) * 2);
                    do {
                      lVar49 = lVar49 + -1;
                      *puVar34 = uVar28;
                      puVar34 = puVar34 + 1;
                    } while (lVar49 != 0);
                  }
                  else {
                    lVar49 = 0;
                    uVar52 = 0;
                    psVar50 = local_f8;
                    do {
                      if (uVar13 < 4) {
                        lVar32 = 0;
                        uVar21 = 0;
LAB_002803fc:
                        lVar22 = uVar27 - uVar21;
                        psVar33 = (short *)(local_b8 + (lVar37 + uVar21) * 2);
                        psVar47 = (short *)(local_b0 + (uVar21 + lVar49) * 2);
                        do {
                          lVar22 = lVar22 + -1;
                          lVar32 = lVar32 + (*psVar33 + lVar8) * (*psVar47 + lVar9);
                          psVar33 = psVar33 + 1;
                          psVar47 = psVar47 + 1;
                        } while (lVar22 != 0);
                      }
                      else {
                        lVar32 = 0;
                        lVar22 = 0;
                        lVar63 = 0;
                        lVar64 = 0;
                        psVar33 = psVar50;
                        psVar47 = psVar46;
                        uVar21 = uVar23;
                        do {
                          psVar2 = psVar33 + -2;
                          sVar12 = *psVar33;
                          psVar3 = psVar33 + -1;
                          psVar1 = psVar33 + 1;
                          psVar33 = psVar33 + 4;
                          uVar21 = uVar21 - 4;
                          lVar32 = (lVar8 + psVar47[-2]) * (lVar9 + *psVar2) + lVar32;
                          lVar22 = (lVar8 + psVar47[-1]) * (lVar9 + *psVar3) + lVar22;
                          lVar63 = (lVar8 + *psVar47) * (lVar9 + sVar12) + lVar63;
                          lVar64 = (lVar8 + psVar47[1]) * (lVar9 + *psVar1) + lVar64;
                          psVar47 = psVar47 + 4;
                        } while (uVar21 != 0);
                        lVar32 = lVar63 + lVar32 + lVar64 + lVar22;
                        uVar21 = uVar23;
                        if (uVar23 != uVar27) goto LAB_002803fc;
                      }
                      iVar58 = iVar55 + (int)(lVar30 + lVar32 * iVar54 >> (uVar29 & 0x3f));
                      iVar59 = iVar56;
                      if (iVar56 <= iVar58) {
                        iVar59 = iVar58;
                      }
                      lVar32 = uVar52 + uVar41 * lVar48;
                      uVar52 = uVar52 + 1;
                      psVar50 = psVar50 + lVar51;
                      iVar58 = iVar57;
                      if (iVar59 <= iVar57) {
                        iVar58 = iVar59;
                      }
                      lVar49 = lVar49 + lVar51;
                      *(short *)(param_7 + (long)(int)(auStack_90[0] * uVar14 *
                                                      ((uVar5 * (int)local_1c8 + (int)local_160) *
                                                       uVar6 + (int)uStack_110)) * 2 + lVar32 * 2) =
                           (short)iVar58;
                    } while (uVar52 != uVar26);
                  }
LAB_0028026c:
                  psVar46 = psVar46 + lVar51;
                  uVar41 = uVar41 + 1;
                  puVar43 = (undefined8 *)((long)puVar43 + lVar48 * 2);
                  lVar37 = lVar37 + lVar51;
                  local_c8 = local_c8 + lVar48;
                } while (uVar41 != auStack_90[0]);
              }
              iVar53 = iVar53 + auStack_90[0] * uVar14;
              uStack_110 = uStack_110 + 1;
              local_f8 = (short *)((long)local_f8 + uVar40);
              local_118 = (short *)((long)local_118 + uVar35);
              local_b8 = local_b8 + uVar35;
              local_b0 = local_b0 + uVar40;
            } while (uStack_110 != uVar6);
          }
          local_184 = local_184 + uVar6 * auStack_90[0] * uVar14;
          local_160 = local_160 + 1;
          local_180 = (short *)((long)local_180 + uVar38);
          local_178 = (short *)((long)local_178 + uVar39);
          local_170 = local_170 + uVar39;
          local_168 = local_168 + uVar38;
        } while (local_160 != uVar5);
      }
      local_1bc = local_1bc + uVar5 * uVar6 * auStack_90[0] * uVar14;
      local_1c8 = local_1c8 + 1;
      local_1d0 = (short *)((long)local_1d0 + uVar42);
      local_1d8 = (short *)((long)local_1d8 + uVar45);
      local_1b0 = local_1b0 + uVar45;
      local_1b8 = local_1b8 + uVar42;
    } while (local_1c8 != uVar4);
  }
  if ((local_80 != (undefined1  [8])0x0) && (5 < (int)uStack_88)) {
    free((void *)local_80);
  }
  if (*(long *)(lVar15 + 0x28) != uStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

