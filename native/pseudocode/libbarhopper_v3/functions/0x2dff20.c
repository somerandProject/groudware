// rea decompile_all
// name: FUN_002dff20
// address: 0x2dff20
// body: available
// range: 0x2dff20-0x2e0a93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2e0a90 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dff20(long param_1,int *param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,undefined8 *param_7,int *param_8,long param_9,int param_10,
                 int param_11,int param_12)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  short sVar15;
  short sVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  int *piVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  long lVar34;
  long lVar35;
  int *piVar36;
  int iVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  uint uVar42;
  long lVar43;
  code *pcVar44;
  int iVar45;
  code *pcVar46;
  long lVar47;
  int *piVar48;
  long lVar49;
  long lVar50;
  ulong uVar51;
  long lVar52;
  int iVar53;
  int iVar54;
  long lVar55;
  ulong uVar56;
  long lVar57;
  long lVar58;
  size_t __n;
  int iVar59;
  long lVar60;
  long lVar61;
  ulong uVar62;
  long lVar63;
  long lVar64;
  int local_1f74;
  long local_1f30;
  long local_1f00;
  int local_1ef4;
  undefined8 *local_1e80;
  long local_1e68;
  long local_1e50;
  int local_1e3c;
  undefined1 auStack_1e20 [768];
  undefined1 auStack_1b20 [256];
  undefined8 local_1a20;
  undefined8 uStack_1a18;
  undefined8 local_1a10;
  undefined8 uStack_1a08;
  long local_19f8;
  long local_19f0;
  int local_19e8;
  undefined4 local_19e4;
  undefined4 local_19e0;
  undefined8 local_19dc;
  undefined8 uStack_19d4;
  undefined4 local_19cc;
  int local_19c8;
  uint local_19c4;
  int local_19c0;
  int local_19bc;
  int local_19b8;
  uint local_19b4;
  uint local_19b0;
  uint local_19ac;
  int local_19a8;
  int local_19a4;
  int local_19a0;
  int local_199c;
  uint local_1998;
  int local_1994;
  int local_1990;
  uint local_198c;
  int local_1988;
  int local_1984;
  int local_1980;
  uint local_197c;
  long local_1978;
  long local_1970;
  undefined1 auStack_1968 [6400];
  long local_68;
  
  lVar26 = tpidr_el0;
  local_68 = *(long *)(lVar26 + 0x28);
  sVar13 = *(short *)(param_1 + 0x12);
  sVar14 = *(short *)(param_1 + 10);
  piVar48 = *(int **)(param_2 + 2);
  piVar9 = (int *)(*(long *)(param_4 + 2) + 0xc);
  if (*param_4 < 6) {
    piVar9 = param_4 + 5;
  }
  piVar36 = *(int **)(param_8 + 2);
  piVar10 = piVar36 + 3;
  if (*param_8 < 6) {
    piVar10 = param_8 + 5;
  }
  piVar8 = piVar36 + 2;
  piVar27 = piVar36 + 1;
  if (*param_8 < 6) {
    piVar8 = param_8 + 4;
    piVar27 = param_8 + 3;
    piVar36 = param_8 + 2;
  }
  iVar6 = *piVar10;
  if (*piVar9 <= *piVar10) {
    iVar6 = *piVar9;
  }
  piVar9 = piVar48;
  if (*param_2 < 6) {
    piVar9 = param_2 + 2;
  }
  iVar11 = *piVar27;
  piVar10 = piVar48 + 2;
  piVar27 = piVar48 + 1;
  piVar48 = piVar48 + 3;
  if (*param_2 < 6) {
    piVar10 = param_2 + 4;
    piVar27 = param_2 + 3;
    piVar48 = param_2 + 5;
  }
  local_1f74 = *piVar36;
  if (*piVar9 <= *piVar36) {
    local_1f74 = *piVar9;
  }
  if ((iVar11 == 0) || (iVar12 = *piVar8, iVar12 == 0)) goto LAB_002e0a5c;
  iVar17 = *piVar48;
  lVar43 = (long)iVar17;
  iVar18 = *piVar27;
  local_19f0 = (long)iVar6;
  local_19e0 = *(undefined4 *)(param_1 + 0x14);
  uStack_19d4 = *(undefined8 *)(param_1 + 0x24);
  local_19dc = *(undefined8 *)(param_1 + 0x1c);
  local_19cc = *(undefined4 *)(param_1 + 0x2c);
  local_19e8 = (int)sVar14;
  if (param_7 == (undefined8 *)0x0) {
    local_1e80 = &local_1a20;
    uStack_1a08 = 0;
    local_1a10 = 0;
    uStack_1a18 = 0;
    local_1a20 = 0;
    local_19e4 = 0;
    local_1e3c = 0;
    if (param_12 != 1) goto LAB_002e0088;
LAB_002e00c4:
    iVar30 = 0;
    iVar32 = param_10;
  }
  else {
    local_19e4 = 4;
    local_1e3c = 4;
    local_1e80 = param_7;
    if (param_12 == 1) goto LAB_002e00c4;
LAB_002e0088:
    iVar32 = 0;
    if (param_12 == 0) {
      local_1f74 = param_11;
      param_11 = iVar11;
      iVar30 = param_10;
    }
    else {
      iVar30 = 0;
      param_11 = iVar11;
    }
  }
  iVar23 = iVar12 + -1;
  iVar33 = iVar23 * local_19e8;
  sVar15 = *(short *)(param_1 + 4);
  sVar16 = *(short *)(param_1 + 2);
  iVar3 = iVar33 + 3;
  local_19c0 = (int)sVar15;
  iVar37 = (int)sVar16;
  uVar42 = (iVar3 - *piVar10) - iVar37;
  iVar53 = (int)sVar14;
  local_19c8 = (int)sVar16;
  local_19bc = ((iVar11 + -1) * iVar53 - (iVar18 + local_19c0)) + 3;
  if (iVar32 != 0) {
    local_19c0 = 0;
  }
  local_19c4 = uVar42 & ((int)uVar42 >> 0x1f ^ 0xffffffffU);
  if (local_19bc < 1 || param_11 != iVar11) {
    local_19bc = 0;
  }
  iVar54 = (int)sVar14;
  if (sVar13 < 2) {
    pcVar46 = (code *)&LAB_002e1cdc;
    if (((int)uVar42 < 1 && (iVar37 < 1 && local_19c0 < 1)) && local_19bc < 1) {
      pcVar46 = (code *)&LAB_002e1d34;
    }
    pcVar44 = (code *)&LAB_002e1d98;
    if (iVar53 != 1) {
      pcVar44 = (code *)&LAB_002e2808;
    }
    iVar37 = 0x1900;
  }
  else {
    pcVar46 = (code *)&LAB_002e0a94;
    if (((int)uVar42 < 1 && (iVar37 < 1 && local_19c0 < 1)) && local_19bc < 1) {
      pcVar46 = FUN_002e0aec;
    }
    pcVar44 = (code *)&LAB_002e0dc4;
    if (iVar54 != 1) {
      pcVar44 = FUN_002e16e0;
    }
    iVar37 = 0x18f0;
  }
  param_11 = param_11 - iVar32;
  iVar4 = iVar6 + 0x3f;
  uVar42 = 4;
  if (iVar54 != 1) {
    uVar42 = 2;
  }
  iVar45 = 5;
  if (iVar54 == 1) {
    iVar45 = 6;
  }
  iVar7 = iVar6 + 0x7e;
  if (-1 < iVar4) {
    iVar7 = iVar4;
  }
  iVar31 = iVar6 + 7;
  if (-1 < iVar6) {
    iVar31 = iVar6;
    iVar4 = iVar6;
  }
  iVar25 = (iVar31 >> 3) % 8;
  iVar31 = iVar25 << 3;
  if (0x3f < iVar6) {
    iVar31 = 0x40;
  }
  if (1 < sVar13) {
    iVar31 = 1;
  }
  iVar19 = iVar45 * iVar31 * 4;
  uVar29 = 0;
  if (iVar19 != 0) {
    uVar29 = iVar37 / iVar19;
  }
  if (1 < sVar13) {
    uVar29 = (int)(short)((short)uVar29 + ((ushort)((short)uVar29 >> 0xf) >> 0xd & 3)) & 0xfffffffc;
  }
  iVar24 = uVar29 - 1;
  lVar60 = *piVar10 * lVar43;
  iVar19 = iVar24 * 4;
  iVar59 = (int)lVar60;
  iVar12 = iVar12 * iVar6;
  local_19a8 = iVar3 % 4;
  iVar37 = iVar31 * iVar45 * (uVar29 * 4 + 0xc & 0xfffffff0);
  uVar21 = 0;
  if (iVar19 != 0) {
    uVar21 = ((iVar33 - local_19a8) + iVar19 + 2) / iVar19;
  }
  if (iVar33 <= (int)((uVar21 - 1) * iVar19 | 1)) {
    uVar21 = uVar21 - 1;
  }
  if ((int)uVar21 < 2) {
    uVar21 = 1;
  }
  iVar3 = iVar3 - (uVar21 - 1) * iVar19;
  iVar33 = iVar3 + 3;
  iVar45 = iVar33;
  if (-1 < iVar3) {
    iVar45 = iVar3;
  }
  iVar3 = iVar3 + 6;
  if (-1 < iVar33) {
    iVar3 = iVar33;
  }
  bVar1 = local_19a8 < 3;
  iVar33 = 3;
  if (iVar53 != 1) {
    iVar33 = 1;
  }
  iVar31 = 4;
  if (iVar53 != 1) {
    iVar31 = 2;
  }
  iVar22 = 0;
  if (iVar31 != 0) {
    iVar22 = (param_11 + iVar33) / iVar31;
  }
  if (0x18ef < iVar37) {
    iVar37 = 0x18f0;
  }
  local_19f8 = lVar43;
  local_19b4 = uVar21;
  local_1998 = uVar29;
  local_1994 = iVar22;
  local_1988 = iVar59;
  local_1984 = iVar12;
  local_197c = uVar42;
  FUN_002d6ff8(*(undefined4 *)(param_1 + 0x18),iVar37 + 0x10,auStack_1968);
  if (iVar30 < local_1f74) {
    lVar34 = lVar60 * iVar18;
    iVar18 = 0;
    if (uVar42 != 0) {
      iVar18 = iVar23 / (int)uVar42;
    }
    lVar40 = (long)(iVar19 * iVar17);
    iVar17 = (int)(3 - (long)iVar53);
    lVar52 = (long)iVar12 * (long)iVar11;
    lVar49 = (long)(iVar59 * sVar15);
    lVar35 = (long)iVar30;
    lVar47 = (long)iVar12 * (ulong)uVar42;
    uVar5 = iVar7 >> 6;
    iVar11 = 0;
    if (iVar31 != 0) {
      iVar11 = param_11 / iVar31;
    }
    lVar41 = (long)(iVar59 * iVar54 * iVar32);
    uVar20 = param_11 - iVar11 * iVar31;
    iVar30 = iVar6 * uVar42 * iVar24;
    iVar54 = uVar20 * iVar54;
    lVar55 = (ulong)(sVar13 < 2) * 0x40;
    if ((int)uVar5 < 2) {
      uVar5 = 1;
    }
    local_1f30 = param_9 + lVar47 + lVar35 * lVar52 + (long)iVar32 * (long)iVar12;
    lVar50 = lVar60 * (3 - (long)iVar53);
    lVar60 = lVar60 * 4;
    iVar33 = iVar54;
    if (iVar11 != 0) {
      iVar33 = 4;
    }
    lVar39 = param_3 + ((lVar41 + lVar35 * lVar34 + lVar50 + lVar60) - lVar49);
    uVar28 = uVar20;
    if (iVar11 != 0) {
      uVar28 = uVar42;
    }
    do {
      uVar51 = 0;
      local_1ef4 = 0;
      local_1f00 = lVar39;
      do {
        if (uVar51 == uVar21 - 1) {
          local_199c = (iVar23 - iVar18 * uVar42) + 1;
          local_19a0 = (iVar45 >> 2) - (uint)bVar1;
          local_19b0 = iVar3 >> 2;
          local_19ac = iVar45 >> 2;
        }
        else {
          local_199c = 0;
          local_19a0 = iVar24;
          local_19b0 = uVar29;
          local_19ac = uVar29;
        }
        local_19a4 = local_19a0;
        if (local_199c != 0) {
          local_19a4 = local_19a0 + 1;
        }
        if (0 < iVar6) {
          uVar56 = 0;
          local_1e50 = local_1f30 + local_1ef4;
          lVar38 = ((param_3 + lVar35 * lVar34 + lVar41) - lVar49) + uVar51 * lVar40;
          lVar2 = param_9 + (long)iVar32 * (long)iVar12 + lVar35 * lVar52 +
                  (long)(iVar30 * (int)uVar51);
          if (sVar13 < 2) {
            local_1e68 = local_1f00;
            do {
              local_1978 = *(long *)(param_1 + 0x38) + uVar56 * 0x100;
              local_1970 = *(long *)(param_1 + 0x40) + uVar56 * 0x100;
              local_19b8 = iVar25;
              if (uVar56 != (uint)(iVar4 >> 6)) {
                local_19b8 = 8;
              }
              FUN_002e3100(param_5 + uVar56 * 0x40,
                           (long)local_1e80 + uVar56 * (uint)(local_1e3c << 4) * 4,auStack_1e20,
                           auStack_1b20,&local_19f8);
              lVar57 = (long)(int)local_19b0;
              lVar61 = (long)local_19b8;
              lVar63 = (long)local_19c8;
              lVar64 = lVar57 * lVar61 * 0x20;
              lVar58 = (lVar38 + uVar56 * lVar55) - lVar63 * lVar43;
              local_1980 = (int)lVar64;
              local_1990 = iVar17;
              (*pcVar46)(0xffffffff,uVar51 & 0xffffffff,lVar58,auStack_1968,&local_19f8);
              if (0 < iVar22) {
                __n = lVar64 * iVar17;
                local_1990 = iVar33;
                local_198c = uVar28;
                (*pcVar46)(0,uVar51 & 0xffffffff,lVar58 + lVar50,auStack_1968 + __n,&local_19f8);
                (*pcVar44)(auStack_1968,auStack_1e20,auStack_1b20,lVar2 + uVar56 * 0x40,&local_19f8)
                ;
                if (iVar22 != 1) {
                  iVar37 = 1;
                  lVar58 = local_1e68 - lVar63 * lVar43;
                  lVar63 = local_1e50;
                  do {
                    local_198c = uVar20;
                    local_1990 = iVar54;
                    if (iVar11 != iVar37) {
                      local_1990 = 4;
                      local_198c = uVar42;
                    }
                    memcpy(auStack_1968,auStack_1968 + lVar57 * lVar61 * 0x80,__n);
                    (*pcVar46)(iVar37,uVar51 & 0xffffffff,lVar58,auStack_1968 + __n,&local_19f8);
                    (*pcVar44)(auStack_1968,auStack_1e20,auStack_1b20,lVar63,&local_19f8);
                    iVar37 = iVar37 + 1;
                    lVar63 = lVar63 + lVar47;
                    lVar58 = lVar58 + lVar60;
                  } while (iVar22 != iVar37);
                }
              }
              local_1e50 = local_1e50 + 0x40;
              uVar56 = uVar56 + 1;
              local_1e68 = local_1e68 + lVar55;
            } while (uVar56 != uVar5);
          }
          else {
            local_1e68 = local_1f00;
            do {
              local_1978 = *(long *)(param_1 + 0x38) + uVar56 * 0x100;
              local_1970 = *(long *)(param_1 + 0x40) + uVar56 * 0x100;
              local_19b8 = iVar25;
              if (uVar56 != (uint)(iVar4 >> 6)) {
                local_19b8 = 8;
              }
              FUN_002e3100(param_5 + uVar56 * 0x40,
                           (long)local_1e80 + uVar56 * (uint)(local_1e3c << 4) * 4,auStack_1e20,
                           auStack_1b20,&local_19f8);
              lVar61 = (long)local_19c8;
              uVar62 = (long)(int)(local_19b0 * 4 + 0xc) & 0xfffffffffffffff0;
              lVar57 = (lVar38 + uVar56 * lVar55) - lVar61 * lVar43;
              iVar37 = (int)uVar62;
              local_1990 = iVar17;
              local_1980 = iVar37;
              (*pcVar46)(0xffffffff,uVar51 & 0xffffffff,lVar57,auStack_1968,&local_19f8);
              if (0 < iVar22) {
                local_1990 = iVar33;
                local_198c = uVar28;
                (*pcVar46)(0,uVar51 & 0xffffffff,lVar57 + lVar50,
                           auStack_1968 + (long)iVar37 * (long)iVar17,&local_19f8);
                (*pcVar44)(auStack_1968,auStack_1e20,auStack_1b20,lVar2 + uVar56 * 0x40,&local_19f8)
                ;
                if (iVar22 != 1) {
                  iVar53 = 1;
                  lVar57 = local_1e68 - lVar61 * lVar43;
                  lVar61 = local_1e50;
                  do {
                    local_198c = uVar20;
                    local_1990 = iVar54;
                    if (iVar11 != iVar53) {
                      local_1990 = 4;
                      local_198c = uVar42;
                    }
                    memcpy(auStack_1968,auStack_1968 + uVar62 * 4,(long)iVar37 * (long)iVar17);
                    (*pcVar46)(iVar53,uVar51 & 0xffffffff,lVar57,
                               auStack_1968 + (long)iVar37 * (long)iVar17,&local_19f8);
                    (*pcVar44)(auStack_1968,auStack_1e20,auStack_1b20,lVar61,&local_19f8);
                    iVar53 = iVar53 + 1;
                    lVar61 = lVar61 + lVar47;
                    lVar57 = lVar57 + lVar60;
                  } while (iVar22 != iVar53);
                }
              }
              local_1e50 = local_1e50 + 0x40;
              uVar56 = uVar56 + 1;
              local_1e68 = local_1e68 + lVar55;
            } while (uVar56 != uVar5);
          }
        }
        uVar51 = uVar51 + 1;
        local_1ef4 = local_1ef4 + iVar30;
        local_1f00 = local_1f00 + lVar40;
      } while (uVar51 != uVar21);
      local_1f30 = local_1f30 + lVar52;
      lVar35 = lVar35 + 1;
      lVar39 = lVar39 + lVar34;
    } while (local_1f74 != (int)lVar35);
  }
LAB_002e0a5c:
  if (*(long *)(lVar26 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

