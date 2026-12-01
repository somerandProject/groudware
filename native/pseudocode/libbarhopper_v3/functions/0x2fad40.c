// rea decompile_all
// name: FUN_002fad40
// address: 0x2fad40
// body: available
// range: 0x2fad40-0x2fb307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fb304 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_002fad40(long param_1,long param_2,long param_3,long param_4,undefined8 param_5,long param_6,
            undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
            long param_11,undefined8 param_12,long param_13)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *******pppppppuVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  ulong uVar19;
  int iVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  byte *pbVar26;
  int *piVar27;
  ulong uVar28;
  undefined8 *puVar29;
  undefined1 *puVar30;
  uint *puVar31;
  uint uVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  int local_e8;
  int local_e4;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined8 uStack_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long lStack_90;
  uint local_88;
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar14 = param_13;
  uVar6 = param_12;
  lVar12 = param_11;
  uVar33 = param_10;
  uVar8 = param_9;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_c8 = param_8;
  uStack_c0 = param_7;
  local_b8 = param_6;
  uStack_b0 = param_5;
  local_a8 = param_4;
  local_a0 = param_3;
  local_98 = param_2;
  lStack_90 = param_1;
  if (param_13 == 0) {
    uVar32 = 0;
    local_88 = 0;
    auVar34 = FUN_003cd23c(param_1);
    lVar17 = *(long *)(param_6 + 0x60);
  }
  else {
    puVar31 = *(uint **)(param_13 + 0x10);
    uVar32 = *puVar31;
    local_88 = uVar32;
    if ((int)uVar32 < 6) {
      pppppppuVar7 = local_80;
    }
    else {
      pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar32 << 2);
      local_80[0] = pppppppuVar7;
    }
    memcpy(pppppppuVar7,puVar31 + 1,(long)(int)uVar32 << 2);
    auVar34 = FUN_003cd23c(param_1);
    lVar17 = *(long *)(param_6 + 0x60);
  }
  if (lVar17 == 0) {
    FUN_002fa240(param_1,auVar34._8_8_,param_3,param_4,param_5,param_6,param_7,param_8,uVar8,uVar33,
                 lVar12,uVar6,lVar14);
    goto joined_r0x002fb2a4;
  }
  lVar12 = *(long *)(param_1 + 0x10);
  lVar14 = (long)*(int *)(*(long *)(param_2 + 0x18) + 0x18);
  if (*(char *)(param_4 + 0x15) == '\0') {
    if (lVar12 == 0) {
      lVar16 = 0;
    }
    else {
      lVar16 = *(long *)(lVar12 + lVar14 * 0x70 + 8);
    }
    piVar18 = *(int **)(*(long *)(lVar17 + 0x10) + 0x20);
    if (1 < *piVar18) {
      lVar23 = *(long *)(*(long *)(lVar17 + 0x10) + 0x28);
      iVar20 = 0;
      lVar17 = 0;
      while( true ) {
        iVar9 = piVar18[lVar17 + 1];
        lVar1 = lVar17 + 1;
        iVar25 = piVar18[lVar17 + 2];
        if (0xff < iVar25 - iVar9) break;
        *(char *)(lVar16 + iVar20) = (char)(iVar25 - iVar9);
        iVar20 = iVar20 + 1;
        if (iVar9 < iVar25) {
          iVar25 = iVar25 - iVar9;
          piVar27 = (int *)(lVar23 + 4 + (long)iVar9 * 4);
          puVar30 = (undefined1 *)(lVar16 + iVar20);
          do {
            if (0xff < *piVar27) goto LAB_002faf2c;
            *puVar30 = (char)*piVar27;
            iVar25 = iVar25 + -1;
            piVar27 = piVar27 + 1;
            iVar20 = iVar20 + 1;
            puVar30 = puVar30 + 1;
          } while (iVar25 != 0);
        }
        lVar17 = lVar1;
        if ((long)*piVar18 + -1 <= lVar1) break;
      }
    }
LAB_002faf2c:
    *(undefined1 *)(local_a8 + 0x15) = 1;
    param_4 = local_a8;
  }
  uVar2 = *(uint *)(auVar34._0_8_ + 0x1c);
  pppppppuVar7 = local_80[0];
  if ((int)uVar32 < 6) {
    pppppppuVar7 = local_80;
  }
  uVar19 = (ulong)(uVar32 - 1);
  if ((int)uVar32 < 1) {
    uVar32 = 1;
  }
  else {
    uVar21 = (ulong)uVar32;
    if (uVar32 - 1 == 0) {
      uVar24 = 0;
      uVar32 = 1;
    }
    else {
      uVar28 = 0;
      uVar24 = uVar21 & 0xfffffffe;
      piVar18 = (int *)((long)pppppppuVar7 + 4);
      iVar20 = 1;
      iVar25 = 1;
      uVar11 = uVar19;
      do {
        if (uVar11 == 0) {
          iVar9 = 1;
          if ((uVar28 | 1) == uVar19) goto LAB_002fafd8;
LAB_002faf90:
          iVar10 = *piVar18;
        }
        else {
          iVar9 = piVar18[-1];
          if ((uVar28 | 1) != uVar19) goto LAB_002faf90;
LAB_002fafd8:
          iVar10 = 1;
        }
        uVar28 = uVar28 + 2;
        iVar20 = iVar9 * iVar20;
        iVar25 = iVar10 * iVar25;
        piVar18 = piVar18 + 2;
        uVar11 = uVar11 - 2;
      } while (uVar28 != uVar24);
      uVar32 = iVar25 * iVar20;
      if (uVar24 == uVar21) goto LAB_002fafec;
    }
    lVar16 = uVar21 - uVar24;
    piVar18 = (int *)((long)pppppppuVar7 + uVar24 * 4);
    lVar17 = uVar19 - uVar24;
    do {
      if (lVar17 == 0) {
        iVar20 = 1;
      }
      else {
        iVar20 = *piVar18;
      }
      uVar32 = iVar20 * uVar32;
      lVar16 = lVar16 + -1;
      piVar18 = piVar18 + 1;
      lVar17 = lVar17 + -1;
    } while (lVar16 != 0);
  }
LAB_002fafec:
  if ((int)uVar32 <= (int)uVar2) {
    uVar2 = uVar32;
  }
  if ((int)uVar2 < 2) {
    uVar2 = 1;
  }
  if ((*(char *)(local_a0 + 9) != '\0') && (*(char *)(param_4 + 0x14) != '\0')) {
    pbVar13 = (byte *)0x0;
    if (lVar12 != 0) {
      pbVar13 = *(byte **)(lVar12 + lVar14 * 0x70 + 8);
    }
    if (local_b8 == 0) {
      puVar15 = (undefined8 *)0x0;
      uVar3 = *(uint *)(_DAT_00000010 + 4);
    }
    else {
      puVar15 = *(undefined8 **)(local_b8 + 8);
      uVar3 = *(uint *)(*(long *)(local_b8 + 0x10) + 4);
    }
    lVar12 = 0;
    if (param_11 != 0) {
      lVar12 = *(long *)(param_11 + 8);
    }
    if (0 < (int)uVar3) {
      uVar19 = 0;
      do {
        pbVar26 = pbVar13 + 1;
        bVar4 = *pbVar13;
        uVar22 = (uint)bVar4;
        if (bVar4 == 0) {
          iVar20 = 0;
        }
        else {
          uVar21 = (ulong)(bVar4 - 1);
          iVar20 = 0;
          pbVar26 = pbVar13 + uVar21 + 2;
          puVar29 = puVar15;
          do {
            uVar33 = puVar29[1];
            uVar8 = *puVar29;
            uVar22 = uVar22 - 1;
            iVar20 = (int)(short)(char)uVar8 + (int)(short)(char)uVar33 +
                     (int)(short)(char)((ulong)uVar8 >> 0x20) +
                     (int)(short)(char)((ulong)uVar33 >> 0x20) +
                     (int)(short)(char)((ulong)uVar8 >> 8) + (int)(short)(char)((ulong)uVar33 >> 8)
                     + (int)(short)(char)((ulong)uVar8 >> 0x28) +
                       (int)(short)(char)((ulong)uVar33 >> 0x28) +
                     (int)(short)(char)((ulong)uVar8 >> 0x10) +
                     (int)(short)(char)((ulong)uVar33 >> 0x10) +
                     (int)(short)(char)((ulong)uVar8 >> 0x30) +
                     (int)(short)(char)((ulong)uVar33 >> 0x30) +
                     (int)(short)(char)((ulong)uVar8 >> 0x18) +
                     (int)(short)(char)((ulong)uVar33 >> 0x18) +
                     (int)(short)(char)((ulong)uVar8 >> 0x38) +
                     (int)(short)(char)((ulong)uVar33 >> 0x38) + iVar20;
            puVar29 = puVar29 + 2;
          } while (uVar22 != 0);
          puVar15 = puVar15 + uVar21 * 2 + 2;
        }
        *(int *)(lVar12 + uVar19 * 4) = iVar20;
        uVar19 = uVar19 + 1;
        pbVar13 = pbVar26;
      } while (uVar19 != uVar3);
      param_4 = local_a8;
    }
    *(undefined1 *)(param_4 + 0x14) = 0;
  }
  local_d8 = (undefined8 *)FUN_004855e0((ulong)uVar2 * 0x78);
  local_e4 = 0;
  iVar20 = 0;
  if (uVar2 != 0) {
    iVar20 = (int)uVar32 / (int)uVar2;
  }
  iVar25 = 0;
  local_d0 = local_d8 + (ulong)uVar2 * 0xf;
  local_e0 = local_d8;
  while( true ) {
    local_e8 = iVar20 + local_e4;
    if (iVar25 < (int)(uVar32 - iVar20 * uVar2)) {
      local_e8 = local_e8 + 1;
    }
    if (local_d8 < local_d0) {
      *(int *)(local_d8 + 8) = local_e4;
      *(int *)((long)local_d8 + 0x44) = local_e8;
      *local_d8 = &PTR_FUN_00496080;
      local_d8[1] = lStack_90;
      local_d8[2] = local_98;
      local_d8[3] = local_a0;
      local_d8[4] = local_a8;
      local_d8[5] = uStack_b0;
      local_d8[6] = local_b8;
      local_d8[7] = uStack_c0;
      local_d8[9] = local_c8;
      local_d8[0xb] = param_10;
      local_d8[10] = param_9;
      local_d8[0xd] = param_12;
      local_d8[0xc] = param_11;
      local_d8[0xe] = param_13;
      puVar15 = local_e0;
      local_d8 = local_d8 + 0xf;
    }
    else {
      FUN_002fb964(&local_e0,&lStack_90,&local_98,&local_a0,&local_a8,&uStack_b0,&local_b8,
                   &uStack_c0,&local_e4,&local_e8,&local_c8,&param_9,&param_10,&param_11,&param_12,
                   &param_13);
      puVar15 = local_e0;
    }
    local_e4 = local_e8;
    local_e0 = puVar15;
    if (uVar2 - 1 == iVar25) break;
    iVar25 = iVar25 + 1;
  }
  uVar19 = (long)local_d8 - (long)puVar15;
  uVar8 = FUN_003cd6d8(*(undefined8 *)(auVar34._0_8_ + 8));
  FUN_003d83ec(uVar8,(int)(uVar19 >> 3) * -0x11111111,0x78,puVar15);
  puVar29 = local_e0;
  uVar32 = local_88;
  puVar15 = local_d8;
  if (local_e0 != (undefined8 *)0x0) {
    while (puVar15 != puVar29) {
      puVar15 = puVar15 + -0xf;
      (**(code **)*puVar15)(puVar15);
    }
    local_d8 = puVar29;
    free(local_e0);
    uVar32 = local_88;
  }
joined_r0x002fb2a4:
  if ((5 < (int)uVar32) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

