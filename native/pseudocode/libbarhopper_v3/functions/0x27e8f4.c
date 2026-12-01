// rea decompile_all
// name: FUN_0027e8f4
// address: 0x27e8f4
// body: available
// range: 0x27e8f4-0x27f5eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x27f5e0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27f5e4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x27f5e8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0027f118) */
/* WARNING: Removing unreachable block (ram,0x0027f19c) */
/* WARNING: Removing unreachable block (ram,0x0027f1b8) */
/* WARNING: Removing unreachable block (ram,0x0027f1d0) */
/* WARNING: Removing unreachable block (ram,0x0027efe8) */
/* WARNING: Removing unreachable block (ram,0x0027efd4) */
/* WARNING: Removing unreachable block (ram,0x0027f004) */
/* WARNING: Removing unreachable block (ram,0x0027f01c) */
/* WARNING: Removing unreachable block (ram,0x0027f034) */
/* WARNING: Removing unreachable block (ram,0x0027efdc) */
/* WARNING: Removing unreachable block (ram,0x0027f050) */
/* WARNING: Removing unreachable block (ram,0x0027f058) */
/* WARNING: Removing unreachable block (ram,0x0027f068) */
/* WARNING: Removing unreachable block (ram,0x0027ef40) */
/* WARNING: Removing unreachable block (ram,0x0027ef5c) */
/* WARNING: Removing unreachable block (ram,0x0027ef74) */
/* WARNING: Removing unreachable block (ram,0x0027eed8) */
/* WARNING: Removing unreachable block (ram,0x0027eef0) */
/* WARNING: Removing unreachable block (ram,0x0027ef08) */
/* WARNING: Removing unreachable block (ram,0x0027eea8) */
/* WARNING: Removing unreachable block (ram,0x0027eeb0) */
/* WARNING: Removing unreachable block (ram,0x0027ef24) */
/* WARNING: Removing unreachable block (ram,0x0027ef2c) */
/* WARNING: Removing unreachable block (ram,0x0027ef3c) */
/* WARNING: Removing unreachable block (ram,0x0027eebc) */
/* WARNING: Removing unreachable block (ram,0x0027f06c) */
/* WARNING: Removing unreachable block (ram,0x0027f088) */
/* WARNING: Removing unreachable block (ram,0x0027f0a0) */
/* WARNING: Removing unreachable block (ram,0x0027f104) */
/* WARNING: Removing unreachable block (ram,0x0027f134) */
/* WARNING: Removing unreachable block (ram,0x0027f14c) */
/* WARNING: Removing unreachable block (ram,0x0027f164) */
/* WARNING: Removing unreachable block (ram,0x0027f10c) */
/* WARNING: Removing unreachable block (ram,0x0027f180) */
/* WARNING: Removing unreachable block (ram,0x0027f188) */
/* WARNING: Removing unreachable block (ram,0x0027f198) */
/* WARNING: Removing unreachable block (ram,0x0027f594) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff60 : 0x0027eaac */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0027e8f4(int *param_1,long param_2,int *param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  byte *pbVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [8];
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  uint *puVar14;
  undefined8 *puVar15;
  uint *puVar16;
  undefined8 *puVar17;
  uint *puVar18;
  char *pcVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  undefined4 *puVar25;
  uint *puVar26;
  char *pcVar27;
  char *pcVar28;
  ulong uVar29;
  char *pcVar30;
  int *piVar31;
  long lVar32;
  undefined8 *puVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  char *pcVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  undefined8 uVar48;
  char *local_190;
  char *local_188;
  ulong local_180;
  long local_178;
  long local_170;
  char *local_138;
  char *local_130;
  long local_128;
  long local_120;
  ulong local_118;
  char *local_d8;
  long local_d0;
  ulong uStack_c8;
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
  
  lVar13 = tpidr_el0;
  uStack_68 = *(long *)(lVar13 + 0x28);
  iVar10 = *param_1;
  if (5 < iVar10) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar12 = 5 - iVar10;
  uStack_88._0_4_ = 5;
  if (0 < (int)uVar12) {
    uVar21 = (ulong)uVar12;
    if (uVar12 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar21 & 0xfffffff8;
      puVar26 = &uStack_70;
      uVar34 = uVar24;
      do {
        puVar26[-2] = 1;
        puVar26[-1] = 1;
        puVar26[-4] = 1;
        puVar26[-3] = 1;
        puVar26[2] = 1;
        puVar26[3] = 1;
        puVar26[0] = 1;
        puVar26[1] = 1;
        uVar34 = uVar34 - 8;
        puVar26 = puVar26 + 8;
      } while (uVar34 != 0);
      if (uVar24 == uVar21) goto LAB_0027e9ac;
    }
    lVar22 = uVar21 - uVar24;
    puVar25 = (undefined4 *)(local_80 + uVar24 * 4);
    do {
      lVar22 = lVar22 + -1;
      *puVar25 = 1;
      puVar25 = puVar25 + 1;
    } while (lVar22 != 0);
  }
LAB_0027e9ac:
  memcpy((uint *)((long)local_80 + (long)(int)uVar12 * 4),param_1 + 2,(long)iVar10 << 2);
  iVar10 = *param_3;
  if (5 < iVar10) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar12 = 5 - iVar10;
  if (0 < (int)uVar12) {
    uVar21 = (ulong)uVar12;
    if (uVar12 < 8) {
      uVar24 = 0;
    }
    else {
      uVar24 = uVar21 & 0xfffffff8;
      puVar26 = auStack_90;
      uVar34 = uVar24;
      do {
        puVar26[-2] = 1;
        puVar26[-1] = 1;
        puVar26[-4] = 1;
        puVar26[-3] = 1;
        puVar26[2] = 1;
        puVar26[3] = 1;
        puVar26[0] = 1;
        puVar26[1] = 1;
        uVar34 = uVar34 - 8;
        puVar26 = puVar26 + 8;
      } while (uVar34 != 0);
      if (uVar24 == uVar21) goto LAB_0027ea44;
    }
    lVar22 = uVar21 - uVar24;
    puVar26 = auStack_90 + (uVar24 - 4);
    do {
      lVar22 = lVar22 + -1;
      *puVar26 = 1;
      puVar26 = puVar26 + 1;
    } while (lVar22 != 0);
  }
LAB_0027ea44:
  memcpy(auStack_90 + (long)(int)uVar12 + -4,param_3 + 2,(long)iVar10 << 2);
  iVar10 = (int)uStack_88;
  auVar6 = local_80;
  if ((int)uStack_88 < 6) {
    auVar6 = (undefined1  [8])local_80;
  }
  uVar12 = *(uint *)auVar6;
  puVar26 = (uint *)((long)local_80 + 8);
  puVar18 = (uint *)((long)local_80 + 4);
  if ((int)uStack_88 < 6) {
    puVar26 = &uStack_78;
    puVar18 = (uint *)(local_80 + 4);
  }
  uVar7 = *puVar18;
  uVar8 = *puVar26;
  uVar11 = local_a0;
  if (uVar12 != 1) {
    uVar11 = uVar12;
  }
  uVar3 = uVar12;
  if (uVar12 != local_a0) {
    uVar3 = uVar11;
  }
  uVar11 = uStack_9c;
  if (uVar7 != 1) {
    uVar11 = uVar7;
  }
  uVar4 = uVar7;
  if (uVar7 != uStack_9c) {
    uVar4 = uVar11;
  }
  uVar11 = uStack_98;
  if (uVar8 != 1) {
    uVar11 = uVar8;
  }
  uVar5 = uVar8;
  if (uVar8 != uStack_98) {
    uVar5 = uVar11;
  }
  if (uVar12 == 1) {
    iVar38 = 0;
  }
  else {
    uVar12 = (int)uStack_88 - 2;
    if ((int)uStack_88 < 2) {
      iVar38 = 1;
    }
    else {
      uVar21 = (ulong)uVar12 + 1;
      if ((int)uStack_88 < 6) {
        if (uVar12 < 7) {
          uVar24 = 1;
          iVar38 = 1;
        }
        else {
          uVar20 = uVar21 & 0x1fffffff8;
          iVar38 = 1;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          uVar24 = uVar20 | 1;
          puVar33 = (undefined8 *)auStack_6c;
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          uVar34 = uVar20;
          do {
            puVar2 = puVar33 + -2;
            puVar15 = puVar33 + -1;
            puVar17 = puVar33 + 1;
            uVar48 = *puVar33;
            uVar34 = uVar34 - 8;
            puVar33 = puVar33 + 4;
            iVar38 = (int)*puVar2 * iVar38;
            iVar39 = (int)((ulong)*puVar2 >> 0x20) * iVar39;
            iVar40 = (int)*puVar15 * iVar40;
            iVar41 = (int)((ulong)*puVar15 >> 0x20) * iVar41;
            iVar42 = (int)uVar48 * iVar42;
            iVar43 = (int)((ulong)uVar48 >> 0x20) * iVar43;
            iVar44 = (int)*puVar17 * iVar44;
            iVar45 = (int)((ulong)*puVar17 >> 0x20) * iVar45;
          } while (uVar34 != 0);
          iVar38 = iVar42 * iVar38 * iVar44 * iVar40 * iVar43 * iVar39 * iVar45 * iVar41;
          if (uVar21 == uVar20) goto LAB_0027ec2c;
        }
        iVar39 = (int)uStack_88 - (int)uVar24;
        piVar31 = (int *)(local_80 + uVar24 * 4);
        do {
          iVar39 = iVar39 + -1;
          iVar38 = *piVar31 * iVar38;
          piVar31 = piVar31 + 1;
        } while (iVar39 != 0);
      }
      else {
        if (uVar12 < 7) {
          uVar24 = 1;
          iVar38 = 1;
        }
        else {
          uVar20 = uVar21 & 0x1fffffff8;
          puVar26 = (uint *)((long)local_80 + 0x14);
          iVar38 = 1;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          uVar24 = uVar20 | 1;
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          uVar34 = uVar20;
          do {
            puVar18 = puVar26 + -4;
            puVar14 = puVar26 + -2;
            puVar16 = puVar26 + 2;
            uVar48 = *(undefined8 *)puVar26;
            uVar34 = uVar34 - 8;
            puVar26 = puVar26 + 8;
            iVar38 = (int)*(undefined8 *)puVar18 * iVar38;
            iVar39 = (int)((ulong)*(undefined8 *)puVar18 >> 0x20) * iVar39;
            iVar40 = (int)*(undefined8 *)puVar14 * iVar40;
            iVar41 = (int)((ulong)*(undefined8 *)puVar14 >> 0x20) * iVar41;
            iVar42 = (int)uVar48 * iVar42;
            iVar43 = (int)((ulong)uVar48 >> 0x20) * iVar43;
            iVar44 = (int)*(undefined8 *)puVar16 * iVar44;
            iVar45 = (int)((ulong)*(undefined8 *)puVar16 >> 0x20) * iVar45;
          } while (uVar34 != 0);
          iVar38 = iVar42 * iVar38 * iVar44 * iVar40 * iVar43 * iVar39 * iVar45 * iVar41;
          if (uVar21 == uVar20) goto LAB_0027ec2c;
        }
        iVar39 = (int)uStack_88 - (int)uVar24;
        puVar26 = (uint *)((long)local_80 + uVar24 * 4);
        do {
          iVar39 = iVar39 + -1;
          iVar38 = *puVar26 * iVar38;
          puVar26 = puVar26 + 1;
        } while (iVar39 != 0);
      }
    }
  }
LAB_0027ec2c:
  if (uVar7 == 1) {
    iVar39 = 0;
  }
  else {
    uVar12 = (int)uStack_88 - 3;
    if ((int)uStack_88 < 3) {
      iVar39 = 1;
    }
    else {
      uVar21 = (ulong)uVar12 + 1;
      if ((int)uStack_88 < 6) {
        if (uVar12 < 7) {
          iVar39 = 1;
          uVar24 = 2;
        }
        else {
          uVar20 = uVar21 & 0x1fffffff8;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar24 = uVar20 | 2;
          puVar33 = &uStack_68;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar34 = uVar20;
          do {
            puVar2 = puVar33 + -2;
            puVar15 = puVar33 + -1;
            puVar17 = puVar33 + 1;
            uVar48 = *puVar33;
            uVar34 = uVar34 - 8;
            puVar33 = puVar33 + 4;
            iVar39 = (int)*puVar2 * iVar39;
            iVar40 = (int)((ulong)*puVar2 >> 0x20) * iVar40;
            iVar41 = (int)*puVar15 * iVar41;
            iVar42 = (int)((ulong)*puVar15 >> 0x20) * iVar42;
            iVar43 = (int)uVar48 * iVar43;
            iVar44 = (int)((ulong)uVar48 >> 0x20) * iVar44;
            iVar45 = (int)*puVar17 * iVar45;
            iVar46 = (int)((ulong)*puVar17 >> 0x20) * iVar46;
          } while (uVar34 != 0);
          iVar39 = iVar43 * iVar39 * iVar45 * iVar41 * iVar44 * iVar40 * iVar46 * iVar42;
          if (uVar21 == uVar20) goto LAB_0027ed58;
        }
        iVar40 = (int)uStack_88 - (int)uVar24;
        piVar31 = (int *)(local_80 + uVar24 * 4);
        do {
          iVar40 = iVar40 + -1;
          iVar39 = *piVar31 * iVar39;
          piVar31 = piVar31 + 1;
        } while (iVar40 != 0);
      }
      else {
        if (uVar12 < 7) {
          iVar39 = 1;
          uVar24 = 2;
        }
        else {
          uVar20 = uVar21 & 0x1fffffff8;
          puVar26 = (uint *)((long)local_80 + 0x18);
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar24 = uVar20 | 2;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar34 = uVar20;
          do {
            puVar18 = puVar26 + -4;
            puVar14 = puVar26 + -2;
            puVar16 = puVar26 + 2;
            uVar48 = *(undefined8 *)puVar26;
            uVar34 = uVar34 - 8;
            puVar26 = puVar26 + 8;
            iVar39 = (int)*(undefined8 *)puVar18 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar18 >> 0x20) * iVar40;
            iVar41 = (int)*(undefined8 *)puVar14 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar14 >> 0x20) * iVar42;
            iVar43 = (int)uVar48 * iVar43;
            iVar44 = (int)((ulong)uVar48 >> 0x20) * iVar44;
            iVar45 = (int)*(undefined8 *)puVar16 * iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar16 >> 0x20) * iVar46;
          } while (uVar34 != 0);
          iVar39 = iVar43 * iVar39 * iVar45 * iVar41 * iVar44 * iVar40 * iVar46 * iVar42;
          if (uVar21 == uVar20) goto LAB_0027ed58;
        }
        iVar40 = (int)uStack_88 - (int)uVar24;
        puVar26 = (uint *)((long)local_80 + uVar24 * 4);
        do {
          iVar40 = iVar40 + -1;
          iVar39 = *puVar26 * iVar39;
          puVar26 = puVar26 + 1;
        } while (iVar40 != 0);
      }
    }
  }
LAB_0027ed58:
  if (uVar8 == 1) {
    iVar40 = 0;
  }
  else {
    uVar12 = (int)uStack_88 - 4;
    if ((int)uStack_88 < 4) {
      iVar40 = 1;
    }
    else {
      uVar21 = (ulong)uVar12 + 1;
      if ((int)uStack_88 < 6) {
        if (uVar12 < 7) {
          iVar40 = 1;
          uVar24 = 3;
        }
        else {
          uVar20 = uVar21 & 0x1fffffff8;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar24 = uVar20 | 3;
          puVar33 = (undefined8 *)((long)&uStack_68 + 4);
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          iVar47 = 1;
          uVar34 = uVar20;
          do {
            puVar2 = puVar33 + -2;
            puVar15 = puVar33 + -1;
            puVar17 = puVar33 + 1;
            uVar48 = *puVar33;
            uVar34 = uVar34 - 8;
            puVar33 = puVar33 + 4;
            iVar40 = (int)*puVar2 * iVar40;
            iVar41 = (int)((ulong)*puVar2 >> 0x20) * iVar41;
            iVar42 = (int)*puVar15 * iVar42;
            iVar43 = (int)((ulong)*puVar15 >> 0x20) * iVar43;
            iVar44 = (int)uVar48 * iVar44;
            iVar45 = (int)((ulong)uVar48 >> 0x20) * iVar45;
            iVar46 = (int)*puVar17 * iVar46;
            iVar47 = (int)((ulong)*puVar17 >> 0x20) * iVar47;
          } while (uVar34 != 0);
          iVar40 = iVar44 * iVar40 * iVar46 * iVar42 * iVar45 * iVar41 * iVar47 * iVar43;
          if (uVar21 == uVar20) goto LAB_0027ee84;
        }
        iVar41 = (int)uStack_88 - (int)uVar24;
        piVar31 = (int *)(local_80 + uVar24 * 4);
        do {
          iVar41 = iVar41 + -1;
          iVar40 = *piVar31 * iVar40;
          piVar31 = piVar31 + 1;
        } while (iVar41 != 0);
      }
      else {
        if (uVar12 < 7) {
          iVar40 = 1;
          uVar24 = 3;
        }
        else {
          uVar20 = uVar21 & 0x1fffffff8;
          puVar26 = (uint *)((long)local_80 + 0x1c);
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar24 = uVar20 | 3;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          iVar47 = 1;
          uVar34 = uVar20;
          do {
            puVar18 = puVar26 + -4;
            puVar14 = puVar26 + -2;
            puVar16 = puVar26 + 2;
            uVar48 = *(undefined8 *)puVar26;
            uVar34 = uVar34 - 8;
            puVar26 = puVar26 + 8;
            iVar40 = (int)*(undefined8 *)puVar18 * iVar40;
            iVar41 = (int)((ulong)*(undefined8 *)puVar18 >> 0x20) * iVar41;
            iVar42 = (int)*(undefined8 *)puVar14 * iVar42;
            iVar43 = (int)((ulong)*(undefined8 *)puVar14 >> 0x20) * iVar43;
            iVar44 = (int)uVar48 * iVar44;
            iVar45 = (int)((ulong)uVar48 >> 0x20) * iVar45;
            iVar46 = (int)*(undefined8 *)puVar16 * iVar46;
            iVar47 = (int)((ulong)*(undefined8 *)puVar16 >> 0x20) * iVar47;
          } while (uVar34 != 0);
          iVar40 = iVar44 * iVar40 * iVar46 * iVar42 * iVar45 * iVar41 * iVar47 * iVar43;
          if (uVar21 == uVar20) goto LAB_0027ee84;
        }
        iVar41 = (int)uStack_88 - (int)uVar24;
        puVar26 = (uint *)((long)local_80 + uVar24 * 4);
        do {
          iVar41 = iVar41 + -1;
          iVar40 = *puVar26 * iVar40;
          puVar26 = puVar26 + 1;
        } while (iVar41 != 0);
      }
    }
  }
LAB_0027ee84:
  if (local_a0 == 1) {
    iVar41 = 0;
  }
  else {
    iVar41 = 1;
    iVar42 = 4;
    puVar26 = &uStack_9c;
    do {
      iVar42 = iVar42 + -1;
      iVar41 = *puVar26 * iVar41;
      puVar26 = puVar26 + 1;
    } while (iVar42 != 0);
  }
  if (uStack_9c == 1) {
    iVar42 = 0;
  }
  else {
    iVar42 = 1;
    iVar43 = 3;
    puVar26 = &uStack_98;
    do {
      iVar43 = iVar43 + -1;
      iVar42 = *puVar26 * iVar42;
      puVar26 = puVar26 + 1;
    } while (iVar43 != 0);
  }
  if (uStack_98 == 1) {
    iVar43 = 0;
  }
  else {
    iVar43 = 1;
    iVar44 = 2;
    piVar31 = &iStack_94;
    do {
      iVar44 = iVar44 + -1;
      iVar43 = *piVar31 * iVar43;
      piVar31 = piVar31 + 1;
    } while (iVar44 != 0);
  }
  puVar26 = (uint *)((long)local_80 + 0x10);
  puVar18 = (uint *)((long)local_80 + 0xc);
  if ((int)uStack_88 < 6) {
    puVar26 = &uStack_70;
    puVar18 = &uStack_74;
  }
  if (0 < (int)uVar3) {
    uVar12 = *puVar18;
    uVar11 = *puVar26;
    lVar22 = (long)(int)uVar11;
    local_188 = (char *)(param_2 + 1);
    local_180 = 0;
    uVar34 = (ulong)uVar11;
    uVar21 = uVar34 & 0xfffffffe;
    local_190 = (char *)(param_4 + 1);
    local_178 = param_2;
    local_170 = param_4;
    do {
      if (0 < (int)uVar4) {
        local_120 = local_178;
        local_118 = 0;
        local_130 = local_190;
        local_128 = local_170;
        local_138 = local_188;
        do {
          if (0 < (int)uVar5) {
            local_d0 = local_128;
            uStack_c8 = 0;
            local_d8 = local_130;
            pcVar19 = local_138;
            lVar36 = local_120;
            do {
              if (0 < (int)auStack_90[0] && 0 < (int)uVar12) {
                uVar24 = 0;
                lVar35 = local_d0;
                pcVar37 = local_d8;
                do {
                  if ((int)uVar11 < 1) {
                    memset((void *)(param_6 + (long)(int)(uVar4 * uVar5 * auStack_90[0] * uVar12 *
                                                          (int)local_180 +
                                                          uVar5 * auStack_90[0] * uVar12 *
                                                          (int)local_118 +
                                                         auStack_90[0] * uVar12 * (int)uStack_c8) *
                                              4 + (long)(int)(uVar12 * (int)uVar24) * 4),0,
                           (ulong)uVar12 << 2);
                  }
                  else {
                    uVar20 = 0;
                    lVar23 = lVar36;
                    pcVar27 = pcVar19;
                    do {
                      if (uVar11 < 2) {
                        iVar44 = 0;
                        uVar29 = 0;
LAB_0027f55c:
                        lVar32 = uVar34 - uVar29;
                        pcVar28 = (char *)(lVar35 + uVar29);
                        pcVar30 = (char *)(lVar23 + uVar29);
                        do {
                          lVar32 = lVar32 + -1;
                          iVar44 = iVar44 + (int)*pcVar28 * (int)*pcVar30;
                          pcVar28 = pcVar28 + 1;
                          pcVar30 = pcVar30 + 1;
                        } while (lVar32 != 0);
                      }
                      else {
                        iVar45 = 0;
                        iVar44 = 0;
                        uVar29 = uVar21;
                        pcVar30 = pcVar37;
                        pcVar28 = pcVar27;
                        do {
                          pbVar1 = (byte *)(pcVar28 + -1);
                          cVar9 = *pcVar28;
                          pcVar28 = pcVar28 + 2;
                          uVar29 = uVar29 - 2;
                          iVar45 = iVar45 + (uint)(byte)pcVar30[-1] * (uint)*pbVar1;
                          iVar44 = iVar44 + (int)*pcVar30 * (int)cVar9;
                          pcVar30 = pcVar30 + 2;
                        } while (uVar29 != 0);
                        iVar44 = iVar44 + iVar45;
                        uVar29 = uVar21;
                        if (uVar21 != uVar34) goto LAB_0027f55c;
                      }
                      lVar32 = uVar20 + uVar24 * (long)(int)uVar12;
                      uVar20 = uVar20 + 1;
                      pcVar27 = pcVar27 + lVar22;
                      lVar23 = lVar23 + lVar22;
                      *(int *)(param_6 + (long)(int)(auStack_90[0] * uVar12 *
                                                    ((uVar4 * (int)local_180 + (int)local_118) *
                                                     uVar5 + (int)uStack_c8)) * 4 + lVar32 * 4) =
                           iVar44;
                    } while (uVar20 != uVar12);
                  }
                  uVar24 = uVar24 + 1;
                  pcVar37 = pcVar37 + lVar22;
                  lVar35 = lVar35 + lVar22;
                } while (uVar24 != auStack_90[0]);
              }
              pcVar19 = pcVar19 + iVar40;
              local_d8 = local_d8 + iVar43;
              uStack_c8 = uStack_c8 + 1;
              lVar36 = lVar36 + iVar40;
              local_d0 = local_d0 + iVar43;
            } while (uStack_c8 != uVar5);
          }
          local_138 = local_138 + iVar39;
          local_118 = local_118 + 1;
          local_130 = local_130 + iVar42;
          local_128 = local_128 + iVar42;
          local_120 = local_120 + iVar39;
        } while (local_118 != uVar4);
      }
      local_180 = local_180 + 1;
      local_188 = local_188 + iVar38;
      local_190 = local_190 + iVar41;
      local_170 = local_170 + iVar41;
      local_178 = local_178 + iVar38;
    } while (local_180 != uVar3);
  }
  if ((local_80 != (undefined1  [8])0x0) && (5 < iVar10)) {
    free((void *)local_80);
  }
  if (*(long *)(lVar13 + 0x28) != uStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

