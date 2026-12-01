// rea decompile_all
// name: FUN_00265f94
// address: 0x265f94
// body: available
// range: 0x265f94-0x2669db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2669d0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2669d4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2669d8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00265f94(uint *****param_1,uint *param_2,byte *param_3)

{
  uint *****pppppuVar1;
  uint *****pppppuVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint *****pppppuVar8;
  int iVar9;
  uint *****pppppuVar10;
  uint uVar11;
  int iVar12;
  ulong uVar13;
  uint *puVar14;
  uint *****pppppuVar15;
  long lVar16;
  undefined4 *puVar17;
  byte bVar18;
  uint **ppuVar19;
  ulong uVar20;
  undefined8 uVar21;
  ulong uVar22;
  uint *****local_b0;
  uint *apuStack_a8 [2];
  uint local_98 [2];
  uint *****local_90;
  uint *apuStack_88 [2];
  uint local_78 [2];
  uint *****local_70;
  uint *apuStack_68 [3];
  
  lVar7 = tpidr_el0;
  apuStack_68[2] = *(uint **)(lVar7 + 0x28);
  uVar3 = *(uint *)param_1;
  uVar4 = *param_2;
  *param_3 = 4;
  if ((int)uVar4 <= (int)uVar3) {
    uVar4 = uVar3;
  }
  local_78[0] = uVar4;
  if ((int)uVar4 < 6) {
    pppppuVar10 = param_1;
    if (0 < (int)uVar4) {
      uVar22 = (ulong)uVar4;
      if (uVar4 < 8) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar22 & 0xfffffff8;
        ppuVar19 = apuStack_68 + 1;
        uVar20 = uVar13;
        do {
          ppuVar19[-1] = (uint *)0x100000001;
          ppuVar19[-2] = (uint *)0x100000001;
          ppuVar19[1] = (uint *)0x100000001;
          *ppuVar19 = (uint *)0x100000001;
          uVar20 = uVar20 - 8;
          ppuVar19 = ppuVar19 + 4;
        } while (uVar20 != 0);
        if (uVar13 == uVar22) goto LAB_002660b4;
      }
      lVar16 = uVar22 - uVar13;
      puVar17 = (undefined4 *)((long)&local_70 + uVar13 * 4);
      do {
        lVar16 = lVar16 + -1;
        *puVar17 = 1;
        puVar17 = puVar17 + 1;
      } while (lVar16 != 0);
    }
  }
  else {
    uVar22 = (ulong)uVar4;
    pppppuVar10 = (uint *****)thunk_FUN_004855e0(uVar22 << 2);
    local_70 = pppppuVar10;
    if (uVar4 < 8) {
      uVar13 = 0;
    }
    else {
      uVar13 = uVar22 & 0xfffffff8;
      pppppuVar15 = pppppuVar10 + 2;
      uVar20 = uVar13;
      do {
        pppppuVar15[-1] = (uint ****)0x100000001;
        pppppuVar15[-2] = (uint ****)0x100000001;
        pppppuVar15[1] = (uint ****)0x100000001;
        *pppppuVar15 = (uint ****)0x100000001;
        uVar20 = uVar20 - 8;
        pppppuVar15 = pppppuVar15 + 4;
      } while (uVar20 != 0);
      if (uVar13 == uVar22) goto LAB_002660b4;
    }
    lVar16 = uVar22 - uVar13;
    puVar14 = (uint *)((long)pppppuVar10 + uVar13 * 4);
    do {
      lVar16 = lVar16 + -1;
      *puVar14 = 1;
      puVar14 = puVar14 + 1;
    } while (lVar16 != 0);
  }
LAB_002660b4:
  uVar3 = *(uint *)param_1;
  if ((int)uVar4 < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_98[0] = uVar4;
  if ((int)uVar4 < 6) {
    uVar11 = uVar4 - uVar3;
    if (0 < (int)uVar11) {
      uVar22 = (ulong)uVar11;
      if (uVar11 < 8) {
        uVar13 = 0;
LAB_00266190:
        lVar16 = uVar22 - uVar13;
        puVar17 = (undefined4 *)((long)&local_90 + uVar13 * 4);
        do {
          lVar16 = lVar16 + -1;
          *puVar17 = 1;
          puVar17 = puVar17 + 1;
        } while (lVar16 != 0);
      }
      else {
        uVar13 = uVar22 & 0xfffffff8;
        ppuVar19 = apuStack_88 + 1;
        uVar20 = uVar13;
        do {
          ppuVar19[-1] = (uint *)0x100000001;
          ppuVar19[-2] = (uint *)0x100000001;
          ppuVar19[1] = (uint *)0x100000001;
          *ppuVar19 = (uint *)0x100000001;
          uVar20 = uVar20 - 8;
          ppuVar19 = ppuVar19 + 4;
        } while (uVar20 != 0);
        if (uVar13 != uVar22) goto LAB_00266190;
      }
      pppppuVar10 = local_90;
    }
  }
  else {
    pppppuVar10 = (uint *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
    uVar11 = uVar4 - uVar3;
    local_90 = pppppuVar10;
    if (0 < (int)uVar11) {
      uVar22 = (ulong)uVar11;
      if (uVar11 < 8) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar22 & 0xfffffff8;
        pppppuVar15 = pppppuVar10 + 2;
        uVar20 = uVar13;
        do {
          pppppuVar15[-1] = (uint ****)0x100000001;
          pppppuVar15[-2] = (uint ****)0x100000001;
          pppppuVar15[1] = (uint ****)0x100000001;
          *pppppuVar15 = (uint ****)0x100000001;
          uVar20 = uVar20 - 8;
          pppppuVar15 = pppppuVar15 + 4;
        } while (uVar20 != 0);
        if (uVar13 == uVar22) goto LAB_002661b4;
      }
      lVar16 = uVar22 - uVar13;
      puVar14 = (uint *)((long)pppppuVar10 + uVar13 * 4);
      do {
        lVar16 = lVar16 + -1;
        *puVar14 = 1;
        puVar14 = puVar14 + 1;
      } while (lVar16 != 0);
    }
  }
LAB_002661b4:
  if ((int)uVar4 < 6) {
    pppppuVar10 = (uint *****)&local_90;
  }
  pppppuVar15 = (uint *****)param_1[1];
  if ((int)uVar3 < 6) {
    pppppuVar15 = param_1 + 1;
  }
  pppppuVar10 = memcpy((uint *)((long)pppppuVar10 + (long)(int)uVar11 * 4),pppppuVar15,
                       (long)(int)uVar3 << 2);
  uVar3 = *param_2;
  if ((int)uVar4 < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)uVar4 < 6) {
    uVar11 = uVar4 - uVar3;
    if (0 < (int)uVar11) {
      uVar22 = (ulong)uVar11;
      if (uVar11 < 8) {
        uVar13 = 0;
LAB_002662b8:
        lVar16 = uVar22 - uVar13;
        puVar17 = (undefined4 *)((long)&local_b0 + uVar13 * 4);
        do {
          lVar16 = lVar16 + -1;
          *puVar17 = 1;
          puVar17 = puVar17 + 1;
        } while (lVar16 != 0);
      }
      else {
        uVar13 = uVar22 & 0xfffffff8;
        ppuVar19 = apuStack_a8 + 1;
        uVar20 = uVar13;
        do {
          ppuVar19[-1] = (uint *)0x100000001;
          ppuVar19[-2] = (uint *)0x100000001;
          ppuVar19[1] = (uint *)0x100000001;
          *ppuVar19 = (uint *)0x100000001;
          uVar20 = uVar20 - 8;
          ppuVar19 = ppuVar19 + 4;
        } while (uVar20 != 0);
        if (uVar13 != uVar22) goto LAB_002662b8;
      }
      pppppuVar10 = local_b0;
    }
  }
  else {
    pppppuVar10 = (uint *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
    uVar11 = uVar4 - uVar3;
    local_b0 = pppppuVar10;
    if (0 < (int)uVar11) {
      uVar22 = (ulong)uVar11;
      if (uVar11 < 8) {
        uVar13 = 0;
      }
      else {
        uVar13 = uVar22 & 0xfffffff8;
        pppppuVar15 = pppppuVar10 + 2;
        uVar20 = uVar13;
        do {
          pppppuVar15[-1] = (uint ****)0x100000001;
          pppppuVar15[-2] = (uint ****)0x100000001;
          pppppuVar15[1] = (uint ****)0x100000001;
          *pppppuVar15 = (uint ****)0x100000001;
          uVar20 = uVar20 - 8;
          pppppuVar15 = pppppuVar15 + 4;
        } while (uVar20 != 0);
        if (uVar13 == uVar22) goto LAB_002662dc;
      }
      lVar16 = uVar22 - uVar13;
      puVar14 = (uint *)((long)pppppuVar10 + uVar13 * 4);
      do {
        lVar16 = lVar16 + -1;
        *puVar14 = 1;
        puVar14 = puVar14 + 1;
      } while (lVar16 != 0);
    }
  }
LAB_002662dc:
  if ((int)uVar4 < 6) {
    pppppuVar10 = (uint *****)&local_b0;
  }
  puVar14 = *(uint **)(param_2 + 2);
  if ((int)uVar3 < 6) {
    puVar14 = param_2 + 2;
  }
  memcpy((uint *)((long)pppppuVar10 + (long)(int)uVar11 * 4),puVar14,(long)(int)uVar3 << 2);
  uVar3 = local_98[0];
  if (local_98[0] != uVar4) {
LAB_00266334:
    uVar22 = (ulong)(uVar4 - 1);
    if (0 < (int)uVar4) {
      uVar20 = (ulong)uVar4;
      if ((int)uVar3 < 6) {
        if ((int)uVar4 < 6) {
          do {
            uVar11 = (int)uVar20 - 1;
            uVar20 = (ulong)uVar11;
            if (*(uint *)((long)&local_90 + uVar20 * 4) != *(uint *)((long)&local_b0 + uVar20 * 4))
            goto LAB_002663f0;
          } while (0 < (int)uVar11);
        }
        else {
          do {
            uVar11 = (int)uVar20 - 1;
            uVar20 = (ulong)uVar11;
            if (*(uint *)((long)&local_90 + uVar20 * 4) != *(uint *)((long)local_b0 + uVar20 * 4))
            goto LAB_002663f0;
          } while (0 < (int)uVar11);
        }
      }
      else if ((int)uVar4 < 6) {
        do {
          uVar11 = (int)uVar20 - 1;
          uVar20 = (ulong)uVar11;
          if (*(uint *)((long)local_90 + uVar20 * 4) != *(uint *)((long)&local_b0 + uVar20 * 4))
          goto LAB_002663f0;
        } while (0 < (int)uVar11);
      }
      else {
        do {
          uVar11 = (int)uVar20 - 1;
          uVar20 = (ulong)uVar11;
          if (*(uint *)((long)local_90 + uVar20 * 4) != *(uint *)((long)local_b0 + uVar20 * 4))
          goto LAB_002663f0;
        } while (0 < (int)uVar11);
      }
    }
    goto LAB_0026641c;
  }
  pppppuVar10 = local_b0;
  pppppuVar15 = local_90;
  if ((int)local_98[0] < 6) {
    pppppuVar10 = (uint *****)&local_b0;
    pppppuVar15 = (uint *****)&local_90;
  }
  iVar9 = memcmp(pppppuVar15,pppppuVar10,(long)(int)local_98[0] << 2);
  if (iVar9 != 0) goto LAB_00266334;
LAB_002664ec:
  uVar21 = 0;
  *param_3 = 1;
  goto LAB_00266964;
LAB_0026664c:
  if (-1 < (int)uVar22) {
    pppppuVar15 = local_90;
    pppppuVar8 = local_b0;
    uVar11 = uVar3;
    pppppuVar2 = (uint *****)&local_b0;
    uVar6 = uVar4;
    if (bVar18 != 3) {
      pppppuVar15 = local_b0;
      pppppuVar8 = local_90;
      uVar11 = uVar4;
      pppppuVar2 = (uint *****)&local_90;
      uVar6 = uVar3;
    }
    if ((int)uVar6 < 6) {
      if ((int)uVar11 < 6) {
        iVar9 = 1;
        uVar21 = 1;
        do {
          uVar11 = *(uint *)((long)pppppuVar2 + uVar22 * 4);
          if (uVar11 != *(uint *)((long)pppppuVar10 + uVar22 * 4)) goto LAB_00266738;
          iVar9 = iVar9 * uVar11;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          *(int *)(param_3 + 0x58) = iVar9;
        } while (0 < iVar12);
      }
      else {
        iVar9 = 1;
        uVar21 = 1;
        do {
          uVar11 = *(uint *)((long)pppppuVar2 + uVar22 * 4);
          if (uVar11 != *(uint *)((long)pppppuVar15 + uVar22 * 4)) goto LAB_00266738;
          iVar9 = iVar9 * uVar11;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          *(int *)(param_3 + 0x58) = iVar9;
        } while (0 < iVar12);
      }
    }
    else {
      iVar9 = 1;
      uVar21 = 1;
      do {
        uVar6 = *(uint *)((long)pppppuVar8 + uVar22 * 4);
        pppppuVar2 = pppppuVar15;
        if ((int)uVar11 < 6) {
          pppppuVar2 = pppppuVar10;
        }
        if (uVar6 != *(uint *)((long)pppppuVar2 + uVar22 * 4)) goto LAB_00266738;
        iVar9 = iVar9 * uVar6;
        iVar12 = (int)uVar22;
        uVar22 = (ulong)(iVar12 - 1);
        *(int *)(param_3 + 0x58) = iVar9;
      } while (0 < iVar12);
    }
    goto LAB_00266964;
  }
  goto LAB_00266960;
LAB_00266738:
  if (-1 < (int)uVar22) {
    pppppuVar15 = local_b0;
    pppppuVar8 = local_90;
    pppppuVar2 = (uint *****)&local_b0;
    uVar11 = uVar4;
    uVar6 = uVar3;
    if (bVar18 != 3) {
      pppppuVar15 = local_90;
      pppppuVar8 = local_b0;
      pppppuVar2 = (uint *****)&local_90;
      uVar11 = uVar3;
      uVar6 = uVar4;
    }
    if ((int)uVar6 < 6) {
      if ((int)uVar11 < 6) {
        iVar9 = 1;
        uVar21 = 1;
        do {
          if (*(uint *)((long)pppppuVar10 + uVar22 * 4) != 1) goto LAB_00266844;
          lVar16 = uVar22 * 4;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          iVar9 = iVar9 * *(uint *)((long)pppppuVar2 + lVar16);
          *(int *)(param_3 + 0x54) = iVar9;
        } while (0 < iVar12);
      }
      else {
        iVar9 = 1;
        uVar21 = 1;
        do {
          if (*(uint *)((long)pppppuVar10 + uVar22 * 4) != 1) goto LAB_00266844;
          lVar16 = uVar22 * 4;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          iVar9 = iVar9 * *(uint *)((long)pppppuVar15 + lVar16);
          *(int *)(param_3 + 0x54) = iVar9;
        } while (0 < iVar12);
      }
    }
    else if ((int)uVar11 < 6) {
      iVar9 = 1;
      uVar21 = 1;
      do {
        if (*(uint *)((long)pppppuVar8 + uVar22 * 4) != 1) goto LAB_00266844;
        lVar16 = uVar22 * 4;
        iVar12 = (int)uVar22;
        uVar22 = (ulong)(iVar12 - 1);
        iVar9 = iVar9 * *(uint *)((long)pppppuVar2 + lVar16);
        *(int *)(param_3 + 0x54) = iVar9;
      } while (0 < iVar12);
    }
    else {
      iVar9 = 1;
      uVar21 = 1;
      do {
        if (*(uint *)((long)pppppuVar8 + uVar22 * 4) != 1) goto LAB_00266844;
        lVar16 = uVar22 * 4;
        iVar12 = (int)uVar22;
        uVar22 = (ulong)(iVar12 - 1);
        iVar9 = iVar9 * *(uint *)((long)pppppuVar15 + lVar16);
        *(int *)(param_3 + 0x54) = iVar9;
      } while (0 < iVar12);
    }
    goto LAB_00266964;
  }
  goto LAB_00266960;
LAB_00266844:
  if (-1 < (int)uVar22) {
    pppppuVar15 = local_90;
    pppppuVar8 = local_b0;
    pppppuVar2 = (uint *****)&local_b0;
    uVar11 = uVar4;
    uVar6 = uVar3;
    if (bVar18 != 3) {
      pppppuVar15 = local_b0;
      pppppuVar8 = local_90;
      pppppuVar2 = (uint *****)&local_90;
      uVar11 = uVar3;
      uVar6 = uVar4;
    }
    if ((int)uVar6 < 6) {
      if ((int)uVar11 < 6) {
        iVar9 = 1;
        uVar21 = 1;
        do {
          uVar11 = *(uint *)((long)pppppuVar2 + uVar22 * 4);
          if (uVar11 != *(uint *)((long)pppppuVar10 + uVar22 * 4)) goto LAB_00266958;
          iVar9 = iVar9 * uVar11;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          *(int *)(param_3 + 0x50) = iVar9;
        } while (0 < iVar12);
      }
      else {
        iVar9 = 1;
        uVar21 = 1;
        do {
          uVar11 = *(uint *)((long)pppppuVar8 + uVar22 * 4);
          if (uVar11 != *(uint *)((long)pppppuVar10 + uVar22 * 4)) goto LAB_00266958;
          iVar9 = iVar9 * uVar11;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          *(int *)(param_3 + 0x50) = iVar9;
        } while (0 < iVar12);
      }
    }
    else {
      iVar9 = 1;
      uVar21 = 1;
      if ((int)uVar11 < 6) {
        do {
          uVar11 = *(uint *)((long)pppppuVar2 + uVar22 * 4);
          if (uVar11 != *(uint *)((long)pppppuVar15 + uVar22 * 4)) goto LAB_00266958;
          iVar9 = iVar9 * uVar11;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          *(int *)(param_3 + 0x50) = iVar9;
        } while (0 < iVar12);
      }
      else {
        do {
          uVar11 = *(uint *)((long)pppppuVar8 + uVar22 * 4);
          if (uVar11 != *(uint *)((long)pppppuVar15 + uVar22 * 4)) goto LAB_00266958;
          iVar9 = iVar9 * uVar11;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          *(int *)(param_3 + 0x50) = iVar9;
        } while (0 < iVar12);
      }
    }
    goto LAB_00266964;
  }
  goto LAB_00266960;
LAB_002663f0:
  pppppuVar10 = local_90;
  if ((int)uVar3 < 6) {
    pppppuVar10 = (uint *****)&local_90;
  }
  if (*(uint *)((long)pppppuVar10 + uVar20 * 4) == 1) {
    *param_3 = 2;
LAB_0026641c:
    bVar18 = *param_3;
    if ((bVar18 & 0xfe) != 2) goto LAB_002664ec;
  }
  else {
    pppppuVar10 = local_b0;
    if ((int)uVar4 < 6) {
      pppppuVar10 = (uint *****)&local_b0;
    }
    if (*(uint *)((long)pppppuVar10 + uVar20 * 4) != 1) {
LAB_00266958:
      *param_3 = 4;
      goto LAB_00266960;
    }
    *param_3 = 3;
    bVar18 = 3;
  }
  pppppuVar10 = (uint *****)&local_90;
  if (bVar18 != 3) {
    pppppuVar10 = (uint *****)&local_b0;
  }
  param_3[0x58] = 1;
  param_3[0x59] = 0;
  param_3[0x5a] = 0;
  param_3[0x5b] = 0;
  param_3[0x5c] = 1;
  param_3[0x5d] = 0;
  param_3[0x5e] = 0;
  param_3[0x5f] = 0;
  param_3[0x50] = 1;
  param_3[0x51] = 0;
  param_3[0x52] = 0;
  param_3[0x53] = 0;
  param_3[0x54] = 1;
  param_3[0x55] = 0;
  param_3[0x56] = 0;
  param_3[0x57] = 0;
  param_3[0x60] = 1;
  param_3[0x61] = 0;
  param_3[0x62] = 0;
  param_3[99] = 0;
  if ((int)uVar4 < 1) {
LAB_00266540:
    if (-1 < (int)uVar22) {
      pppppuVar15 = local_90;
      pppppuVar8 = local_b0;
      uVar11 = uVar3;
      pppppuVar2 = (uint *****)&local_b0;
      uVar6 = uVar4;
      if (bVar18 != 3) {
        pppppuVar15 = local_b0;
        pppppuVar8 = local_90;
        uVar11 = uVar4;
        pppppuVar2 = (uint *****)&local_90;
        uVar6 = uVar3;
      }
      if ((int)uVar6 < 6) {
        if ((int)uVar11 < 6) {
          iVar9 = 1;
          uVar21 = 1;
          do {
            if (*(uint *)((long)pppppuVar2 + uVar22 * 4) != 1) goto LAB_0026664c;
            lVar16 = uVar22 * 4;
            iVar12 = (int)uVar22;
            uVar22 = (ulong)(iVar12 - 1);
            iVar9 = iVar9 * *(uint *)((long)pppppuVar10 + lVar16);
            *(int *)(param_3 + 0x5c) = iVar9;
          } while (0 < iVar12);
        }
        else {
          iVar9 = 1;
          uVar21 = 1;
          do {
            if (*(uint *)((long)pppppuVar2 + uVar22 * 4) != 1) goto LAB_0026664c;
            lVar16 = uVar22 * 4;
            iVar12 = (int)uVar22;
            uVar22 = (ulong)(iVar12 - 1);
            iVar9 = iVar9 * *(uint *)((long)pppppuVar15 + lVar16);
            *(int *)(param_3 + 0x5c) = iVar9;
          } while (0 < iVar12);
        }
      }
      else if ((int)uVar11 < 6) {
        iVar9 = 1;
        uVar21 = 1;
        do {
          if (*(uint *)((long)pppppuVar8 + uVar22 * 4) != 1) goto LAB_0026664c;
          lVar16 = uVar22 * 4;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          iVar9 = iVar9 * *(uint *)((long)pppppuVar10 + lVar16);
          *(int *)(param_3 + 0x5c) = iVar9;
        } while (0 < iVar12);
      }
      else {
        iVar9 = 1;
        uVar21 = 1;
        do {
          if (*(uint *)((long)pppppuVar8 + uVar22 * 4) != 1) goto LAB_0026664c;
          lVar16 = uVar22 * 4;
          iVar12 = (int)uVar22;
          uVar22 = (ulong)(iVar12 - 1);
          iVar9 = iVar9 * *(uint *)((long)pppppuVar15 + lVar16);
          *(int *)(param_3 + 0x5c) = iVar9;
        } while (0 < iVar12);
      }
      goto LAB_00266964;
    }
  }
  else {
    pppppuVar15 = local_90;
    pppppuVar8 = local_b0;
    pppppuVar2 = (uint *****)&local_b0;
    uVar11 = uVar4;
    uVar6 = uVar3;
    if (bVar18 != 3) {
      pppppuVar15 = local_b0;
      pppppuVar8 = local_90;
      pppppuVar2 = (uint *****)&local_90;
      uVar11 = uVar3;
      uVar6 = uVar4;
    }
    if ((int)uVar6 < 6) {
      iVar9 = 1;
      uVar22 = (ulong)uVar4;
      do {
        uVar6 = (int)uVar22 - 1;
        uVar22 = (ulong)uVar6;
        pppppuVar15 = pppppuVar8;
        if ((int)uVar11 < 6) {
          pppppuVar15 = pppppuVar2;
        }
        uVar5 = *(uint *)((long)pppppuVar15 + uVar22 * 4);
        if (uVar5 != *(uint *)((long)pppppuVar10 + uVar22 * 4)) goto LAB_00266540;
        iVar9 = iVar9 * uVar5;
        *(int *)(param_3 + 0x60) = iVar9;
      } while (0 < (int)uVar6);
    }
    else {
      iVar9 = 1;
      uVar22 = (ulong)uVar4;
      do {
        uVar6 = (int)uVar22 - 1;
        uVar22 = (ulong)uVar6;
        pppppuVar1 = pppppuVar8;
        if ((int)uVar11 < 6) {
          pppppuVar1 = pppppuVar2;
        }
        uVar5 = *(uint *)((long)pppppuVar1 + uVar22 * 4);
        if (uVar5 != *(uint *)((long)pppppuVar15 + uVar22 * 4)) goto LAB_00266540;
        iVar9 = iVar9 * uVar5;
        *(int *)(param_3 + 0x60) = iVar9;
      } while (0 < (int)uVar6);
    }
  }
LAB_00266960:
  uVar21 = 1;
LAB_00266964:
  if ((5 < (int)uVar4) && (local_b0 != (uint *****)0x0)) {
    free(local_b0);
  }
  if ((5 < (int)uVar3) && (local_90 != (uint *****)0x0)) {
    free(local_90);
  }
  if ((5 < (int)uVar4) && (local_70 != (uint *****)0x0)) {
    free(local_70);
  }
  if ((uint *)*(long *)(lVar7 + 0x28) != apuStack_68[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar21;
}

