// rea decompile_all
// name: FUN_002cb548
// address: 0x2cb548
// body: available
// range: 0x2cb548-0x2cc81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2cbe24 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cb548(long param_1,long param_2,int *param_3,long param_4,int *param_5,long param_6,
                 undefined8 param_7,long param_8,uint *param_9,long param_10,long param_11,
                 long param_12,uint param_13,uint param_14,int param_15)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  ushort uVar14;
  short sVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  undefined8 *puVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  int *piVar31;
  int *piVar32;
  uint *puVar33;
  uint *puVar34;
  uint *puVar35;
  long lVar36;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  bool bVar43;
  ulong uVar44;
  uint uVar45;
  uint *puVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  code *pcVar51;
  code *pcVar52;
  uint *puVar53;
  ulong uVar54;
  int *piVar55;
  code *pcVar56;
  code *pcVar57;
  undefined1 *puVar58;
  int iVar59;
  uint uVar60;
  long lVar61;
  uint uVar62;
  long lVar63;
  long lVar64;
  int iVar65;
  ulong uVar66;
  uint *puVar67;
  uint uVar68;
  uint *puVar69;
  int iVar70;
  long lVar71;
  long lVar72;
  uint uVar73;
  long lVar74;
  float fVar75;
  float fVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
  undefined8 uVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  float fVar83;
  float fVar84;
  float fVar85;
  uint local_21d0;
  long local_21c8;
  uint local_219c;
  undefined1 local_2060 [1408];
  long *local_1ae0;
  undefined8 *local_1ad8;
  undefined1 *puStack_1ad0;
  long local_1ab8;
  long local_1ab0;
  uint local_1aa4;
  long local_1aa0;
  uint local_1a94;
  long local_1a90;
  long local_1a88;
  long local_1a80;
  long local_1a78;
  long local_1a70;
  long local_1a68;
  uint local_1a60;
  int local_1a5c;
  int local_1a58;
  uint local_1a54;
  long local_1a50;
  int local_1a44;
  long local_1a40;
  uint local_1a38;
  uint local_1a34;
  long local_1a30;
  long local_1a28;
  code *local_1a20;
  uint local_1a14;
  undefined4 local_1a10;
  undefined4 uStack_1a0c;
  undefined8 local_1a08;
  undefined4 local_1a00;
  undefined4 local_19fc;
  undefined8 local_19f8;
  undefined8 local_19f0;
  undefined8 uStack_19e8;
  undefined8 uStack_19e0;
  undefined8 uStack_19d8;
  long local_19d0;
  long local_19c8;
  long local_19c0;
  long local_19b8;
  long local_19b0;
  int local_19a8;
  undefined4 local_19a0;
  int local_198c;
  int local_1988;
  int local_1984;
  int local_1980;
  uint local_197c;
  uint local_1978;
  undefined8 local_1974;
  undefined1 auStack_1968 [6400];
  long local_68;
  
  lVar71 = *(long *)(param_3 + 2);
  uVar13 = *(ushort *)(param_1 + 2);
  uVar14 = *(ushort *)(param_1 + 4);
  piVar55 = (int *)(lVar71 + 4);
  piVar31 = (int *)(lVar71 + 8);
  if (*param_3 < 6) {
    piVar55 = param_3 + 3;
    piVar31 = param_3 + 4;
  }
  piVar3 = (int *)(*(long *)(param_5 + 2) + 8);
  piVar32 = (int *)(*(long *)(param_5 + 2) + 4);
  if (*param_5 < 6) {
    piVar3 = param_5 + 4;
    piVar32 = param_5 + 3;
  }
  puVar53 = (uint *)(*(long *)(param_9 + 2) + 8);
  puVar46 = (uint *)(*(long *)(param_9 + 2) + 4);
  if ((int)*param_9 < 6) {
    puVar53 = param_9 + 4;
    puVar46 = param_9 + 3;
  }
  if ((uVar13 == uVar14) && ((uVar14 | uVar13) < 2)) {
    if ((*(short *)(param_1 + 10) == *(short *)(param_1 + 0xc)) &&
       ((((iVar49 = (int)*(short *)(param_1 + 10),
          ((int)*(short *)(param_1 + 0xc) - 1U | iVar49 - 1U) < 2 &&
          (*(short *)(param_1 + 0x12) == 1)) && (*piVar32 == 3)) && (*piVar3 == 3)))) {
      puVar67 = (uint *)(lVar71 + 0xc);
      if (*param_3 < 6) {
        puVar67 = (uint *)(param_3 + 5);
      }
      if (((*(short *)(param_1 + 0x10) == 1) && (*(short *)(param_1 + 0xe) == 1)) &&
         ((*puVar67 & 7) == 0)) {
        iVar59 = *piVar55;
        iVar47 = *piVar31;
        iVar65 = -(int)(short)uVar14 + (*puVar53 - 1) * iVar49;
        iVar49 = -(int)(short)uVar14 + (*puVar46 - 1) * iVar49;
        if (uVar13 == 0) {
          if ((iVar49 + 3 <= iVar59) && (iVar65 + 3 <= iVar47)) goto LAB_002cb74c;
        }
        else if ((iVar49 + 2 <= iVar59) && (iVar65 + 2 <= iVar47)) {
          if (iVar47 == 1) {
            if (iVar59 == 1) goto LAB_002cb74c;
          }
          else if (iVar59 != 1) {
LAB_002cb74c:
            local_1ab8 = tpidr_el0;
            local_68 = *(long *)(local_1ab8 + 0x28);
            local_1a44 = (int)*(short *)(param_1 + 10);
            sVar15 = *(short *)(param_1 + 0xc);
            local_1a50 = (long)sVar15;
            if (*param_3 < 6) {
              local_198c = param_3[4];
              iVar49 = param_3[5];
              piVar55 = param_3 + 3;
            }
            else {
              lVar71 = *(long *)(param_3 + 2);
              local_198c = *(int *)(lVar71 + 8);
              iVar49 = *(int *)(lVar71 + 0xc);
              piVar55 = (int *)(lVar71 + 4);
            }
            local_19d0 = (long)iVar49;
            local_1988 = *piVar55;
            lVar71 = local_19d0 * local_198c;
            local_1a5c = (int)*(short *)(param_1 + 4);
            local_1a58 = (int)*(short *)(param_1 + 2);
            local_1974 = *(undefined8 *)(param_1 + 0x30);
            local_19a0 = *(undefined4 *)(param_1 + 0x18);
            local_1980 = (int)sVar15;
            uVar68 = *param_9;
            puVar53 = (uint *)(*(long *)(param_5 + 2) + 0xc);
            if (*param_5 < 6) {
              puVar53 = (uint *)(param_5 + 5);
            }
            puVar67 = *(uint **)(param_9 + 2);
            puVar46 = puVar67 + 3;
            if ((int)uVar68 < 6) {
              puVar46 = param_9 + 5;
            }
            uVar45 = *puVar46;
            if ((int)*puVar53 <= (int)*puVar46) {
              uVar45 = *puVar53;
            }
            local_19c0 = (long)(int)uVar45;
            if ((int)uVar68 < 6) {
              local_197c = param_9[4];
              puVar53 = param_9 + 3;
            }
            else {
              local_197c = puVar67[2];
              puVar53 = puVar67 + 1;
            }
            local_1978 = *puVar53;
            lVar63 = (int)local_197c * local_19c0;
            piVar55 = (int *)(*(long *)(param_5 + 2) + 8);
            if (*param_5 < 6) {
              piVar55 = param_5 + 4;
            }
            local_19b0 = *piVar55 * local_19c0;
            puVar53 = *(uint **)(param_3 + 2);
            if (*param_3 < 6) {
              puVar53 = (uint *)(param_3 + 2);
            }
            if ((int)uVar68 < 6) {
              puVar67 = param_9 + 2;
            }
            local_1a54 = *puVar67;
            if ((int)*puVar53 <= (int)*puVar67) {
              local_1a54 = *puVar53;
            }
            local_1a38 = param_14;
            if (local_1a44 == 1) {
              local_19f8 = 0x600000010;
              local_1a08 = 0xa0000000a;
              local_1a00 = 0xe;
              uStack_19e8 = 0x400000018;
              local_19f0 = 0x200000016;
              uStack_19d8 = 0x300000020;
              uStack_19e0 = 0x10000001e;
              local_1a10 = 8;
            }
            else {
              local_1a08 = 0x1100000005;
              local_19f8 = 0x900000009;
              local_1a10 = 2;
              local_1a00 = 4;
              uStack_19e8 = 0x500000011;
              local_19f0 = 0x200000008;
              uStack_19d8 = 0x30000001d;
              uStack_19e0 = 0x10000000e;
            }
            pcVar51 = (code *)&LAB_002ccb00;
            if (local_1a44 != 2) {
              pcVar51 = FUN_002cc820;
            }
            local_19fc = 4;
            uStack_1a0c = 8;
            local_1a68 = param_4;
            local_1a30 = param_2;
            local_19c8 = lVar71;
            local_19b8 = lVar63;
            local_1984 = local_1a44;
            if (param_15 == 1) {
              local_1a60 = param_13;
              param_13 = 0;
              if ((int)local_1a54 < 1) goto LAB_002cbdec;
            }
            else {
              if (param_15 == 0) {
                local_1a54 = param_14;
              }
              else {
                param_13 = 0;
              }
              local_1a60 = 0;
              local_1a38 = local_1978;
              if ((int)local_1a54 <= (int)param_13) goto LAB_002cbdec;
            }
            local_1a80 = lVar71 * local_1988;
            local_1a88 = lVar63 * (int)local_1978;
            local_1a78 = param_10;
            local_1a70 = param_12;
            lVar72 = (long)(int)param_13;
            lVar64 = (long)(int)sVar15;
            local_1a90 = (long)(int)sVar15;
            local_1ab0 = lVar64 << 3;
            local_1aa0 = lVar64 << 1;
            local_1a94 = (uint)(local_1a58 == 1 && local_1a5c == 1);
            lVar64 = lVar64 << 2;
            local_1aa4 = local_1a60;
            if ((int)local_1a60 < 2) {
              local_1aa4 = 1;
            }
            local_1a40 = lVar64;
            local_1a20 = pcVar51;
            do {
              while( true ) {
                lVar61 = local_1a68 + local_1a80 * lVar72;
                local_19a8 = -*(int *)(local_1a70 + lVar72 * 4);
                uVar73 = 0;
                lVar74 = local_1a78 + local_1a88 * lVar72 * 4;
                uVar45 = local_1a38;
                uVar68 = local_1a60;
                uVar26 = local_197c;
                if (local_1a94 != 0) {
                  FUN_002ccde0(local_1a30 + lVar72 * 4,lVar61,param_6,param_8,lVar74,param_11,
                               &local_19d0);
                  uVar26 = local_197c - 1;
                  uVar45 = local_1a38;
                  if ((int)(local_1978 - 1) <= (int)local_1a38) {
                    uVar45 = local_1978 - 1;
                  }
                  uVar73 = 1;
                  lVar71 = local_19c8;
                  lVar63 = local_19b8;
                  uVar68 = local_1aa4;
                }
                lVar36 = local_1ab0;
                lVar61 = lVar61 + lVar71 * (int)(uVar68 * (int)local_1a50 - local_1a5c) +
                                  local_19d0 * (int)(uVar73 * local_1a44 - local_1a58);
                lVar74 = lVar74 + (lVar63 * (int)uVar68 + local_19c0 * (ulong)uVar73) * 4;
                local_1a34 = uVar45;
                local_1a28 = lVar72;
                if (local_198c < (int)local_19f8) {
                  if ((int)uVar68 <= (int)(uVar45 - 8)) {
                    lVar71 = local_1a30 + lVar72 * 4;
                    do {
                      local_1ae0 = &local_19d0;
                      puStack_1ad0 = auStack_1968;
                      local_1ad8 = (undefined8 *)&local_1a10;
                      (*local_1a20)(lVar71,lVar61,uVar73,uVar26,param_6,param_8,lVar74,param_11);
                      uVar68 = uVar68 + 8;
                      lVar61 = lVar61 + local_19c8 * lVar36;
                      lVar74 = lVar74 + local_19b8 * 0x20;
                    } while ((int)uVar68 <= (int)(uVar45 - 8));
                    lVar71 = local_19c8;
                    lVar63 = local_19b8;
                    lVar64 = local_1a40;
                    pcVar51 = local_1a20;
                  }
                }
                if (local_198c < (int)uStack_19e8) {
                  iVar49 = local_1a34 - 4;
                  if ((int)uVar68 <= iVar49) {
                    lVar71 = local_1a30 + local_1a28 * 4;
                    do {
                      local_1ae0 = &local_19d0;
                      puStack_1ad0 = auStack_1968;
                      local_1ad8 = (undefined8 *)&local_1a00;
                      (*local_1a20)(lVar71,lVar61,uVar73,uVar26,param_6,param_8,lVar74,param_11);
                      uVar68 = uVar68 + 4;
                      lVar61 = lVar61 + local_19c8 * lVar64;
                      lVar74 = lVar74 + local_19b8 * 0x10;
                    } while ((int)uVar68 <= iVar49);
                    lVar71 = local_19c8;
                    lVar63 = local_19b8;
                    pcVar51 = local_1a20;
                  }
                }
                lVar72 = local_1aa0;
                iVar49 = local_1a34 - 2;
                if ((int)uVar68 <= iVar49) break;
                if ((int)local_1a34 <= (int)uVar68) goto LAB_002cbdd4;
LAB_002cbca8:
                lVar63 = local_1a90;
                iVar49 = local_1a34 - uVar68;
                lVar71 = local_1a30 + local_1a28 * 4;
                do {
                  local_1ae0 = &local_19d0;
                  puStack_1ad0 = auStack_1968;
                  local_1ad8 = &uStack_19e0;
                  (*pcVar51)(lVar71,lVar61,uVar73,uVar26,param_6,param_8,lVar74,param_11);
                  iVar49 = iVar49 + -1;
                  lVar61 = lVar61 + local_19c8 * lVar63;
                  lVar74 = lVar74 + local_19b8 * 4;
                } while (iVar49 != 0);
                lVar72 = local_1a28 + 1;
                lVar71 = local_19c8;
                lVar63 = local_19b8;
                lVar64 = local_1a40;
                if (local_1a54 == (uint)lVar72) goto LAB_002cbdec;
              }
              lVar71 = local_1a30 + local_1a28 * 4;
              local_1a14 = uVar73;
              do {
                local_1ae0 = &local_19d0;
                puStack_1ad0 = auStack_1968;
                local_1ad8 = &local_19f0;
                (*pcVar51)(lVar71,lVar61,local_1a14,uVar26,param_6,param_8,lVar74,param_11);
                uVar68 = uVar68 + 2;
                lVar61 = lVar61 + local_19c8 * lVar72;
                lVar74 = lVar74 + local_19b8 * 8;
              } while ((int)uVar68 <= iVar49);
              lVar71 = local_19c8;
              lVar63 = local_19b8;
              lVar64 = local_1a40;
              uVar73 = local_1a14;
              if ((int)uVar68 < (int)local_1a34) goto LAB_002cbca8;
LAB_002cbdd4:
              lVar72 = local_1a28 + 1;
            } while (local_1a54 != (uint)lVar72);
LAB_002cbdec:
            if (*(long *)(local_1ab8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
        }
      }
    }
  }
  sVar15 = *(short *)(param_1 + 2);
  sVar16 = *(short *)(param_1 + 10);
  sVar17 = *(short *)(param_1 + 4);
  sVar18 = *(short *)(param_1 + 0x12);
  iVar59 = (int)*(short *)(param_1 + 0xc);
  bVar37 = sVar16 != 1;
  puVar67 = (uint *)(param_3 + 3);
  iVar49 = *param_3;
  uVar68 = *param_9;
  uVar66 = (ulong)uVar68;
  puVar69 = *(uint **)(param_3 + 2);
  puVar46 = *(uint **)(param_9 + 2);
  puVar53 = puVar46 + 3;
  if ((int)uVar68 < 6) {
    puVar53 = param_9 + 5;
  }
  puVar4 = puVar46 + 1;
  if ((int)uVar68 < 6) {
    puVar4 = param_9 + 3;
  }
  lVar71 = *(long *)(param_5 + 2);
  puVar5 = puVar46 + 2;
  if ((int)uVar68 < 6) {
    puVar5 = param_9 + 4;
    puVar46 = param_9 + 2;
  }
  piVar55 = (int *)(lVar71 + 8);
  puVar34 = (uint *)(lVar71 + 4);
  puVar35 = (uint *)(lVar71 + 0xc);
  if (*param_5 < 6) {
    piVar55 = param_5 + 4;
    puVar34 = (uint *)(param_5 + 3);
    puVar35 = (uint *)(param_5 + 5);
  }
  puVar6 = puVar69 + 3;
  puVar33 = puVar69;
  if (iVar49 < 6) {
    puVar6 = (uint *)(param_3 + 5);
    puVar33 = (uint *)(param_3 + 2);
  }
  uVar45 = *puVar6;
  puVar6 = puVar69 + 2;
  if (iVar49 < 6) {
    puVar6 = (uint *)(param_3 + 4);
  }
  puVar7 = puVar69 + 1;
  if (iVar49 < 6) {
    puVar7 = puVar67;
  }
  local_21d0 = *puVar46;
  if ((int)*puVar33 <= (int)*puVar46) {
    local_21d0 = *puVar33;
  }
  pcVar51 = (code *)&LAB_002d1ce4;
  uVar26 = *puVar53;
  if ((int)*puVar35 <= (int)*puVar53) {
    uVar26 = *puVar35;
  }
  bVar38 = uVar45 != 1;
  bVar39 = sVar18 != 2;
  if (bVar39) {
    pcVar51 = (code *)0x0;
  }
  pcVar52 = FUN_002cfa90;
  if (bVar39 || (bVar37 || bVar38)) {
    pcVar52 = (code *)0x0;
  }
  bVar40 = uVar45 != 2;
  pcVar57 = (code *)&LAB_002cfc44;
  if (bVar39 || (bVar37 || bVar40)) {
    pcVar57 = pcVar52;
  }
  bVar41 = uVar45 != 4;
  pcVar52 = (code *)&LAB_002cfe18;
  if (bVar39 || (bVar41 || (bVar37 || pcVar57 != (code *)0x0))) {
    pcVar52 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002cffec;
  if (sVar18 != 4 || (bVar38 || (bVar37 || pcVar52 != (code *)0x0))) {
    pcVar57 = pcVar52;
  }
  pcVar52 = (code *)&LAB_002d1a68;
  iVar47 = (int)sVar18;
  bVar42 = iVar47 != 1;
  if (bVar42) {
    pcVar52 = (code *)0x0;
  }
  pcVar56 = (code *)&LAB_002d00f0;
  if (bVar42 || (bVar41 || (bVar37 || pcVar57 != (code *)0x0))) {
    pcVar56 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d02cc;
  if (sVar18 != 4 || (bVar41 || (bVar37 || pcVar56 != (code *)0x0))) {
    pcVar57 = pcVar56;
  }
  bVar43 = uVar45 != 8;
  pcVar56 = (code *)&LAB_002d03d0;
  if (bVar42 || (bVar43 || (bVar37 || pcVar57 != (code *)0x0))) {
    pcVar56 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d0598;
  if (sVar18 != 8 || (bVar40 || (bVar37 || pcVar56 != (code *)0x0))) {
    pcVar57 = pcVar56;
  }
  pcVar56 = (code *)&LAB_002d07b8;
  if (bVar42 || (bVar40 || (bVar37 || pcVar57 != (code *)0x0))) {
    pcVar56 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d0a48;
  if (bVar42 || (uVar45 != 0xc || (bVar37 || pcVar56 != (code *)0x0))) {
    pcVar57 = pcVar56;
  }
  pcVar56 = (code *)&LAB_002d0b88;
  if (bVar39 || bVar43) {
    pcVar56 = (code *)0x0;
  }
  if (pcVar57 != (code *)0x0) {
    pcVar56 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d0d18;
  if (bVar42 || uVar45 != 0x10) {
    pcVar57 = (code *)0x0;
  }
  if (pcVar56 != (code *)0x0) {
    pcVar57 = pcVar56;
  }
  pcVar56 = (code *)&LAB_002d0eb8;
  if (sVar18 != 0x10 || bVar38) {
    pcVar56 = (code *)0x0;
  }
  if (pcVar57 != (code *)0x0) {
    pcVar56 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d1048;
  if (sVar18 != 0x14 || bVar38) {
    pcVar57 = (code *)0x0;
  }
  if (pcVar56 != (code *)0x0) {
    pcVar57 = pcVar56;
  }
  pcVar56 = (code *)&LAB_002d11e8;
  if (sVar18 != 0x20 || bVar38) {
    pcVar56 = (code *)0x0;
  }
  if (pcVar57 != (code *)0x0) {
    pcVar56 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d13a4;
  if (sVar18 != 8 || bVar38) {
    pcVar57 = (code *)0x0;
  }
  if (pcVar56 != (code *)0x0) {
    pcVar57 = pcVar56;
  }
  pcVar56 = (code *)&LAB_002d1520;
  if (bVar42 || bVar43) {
    pcVar56 = (code *)0x0;
  }
  if (pcVar57 != (code *)0x0) {
    pcVar56 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d1698;
  if (bVar42 || bVar40) {
    pcVar57 = (code *)0x0;
  }
  if (pcVar56 != (code *)0x0) {
    pcVar57 = pcVar56;
  }
  pcVar56 = (code *)&LAB_002d188c;
  if (bVar42 || bVar41) {
    pcVar56 = (code *)0x0;
  }
  if (pcVar57 != (code *)0x0) {
    pcVar56 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d1f44;
  if (pcVar56 != (code *)0x0) {
    pcVar52 = pcVar56;
  }
  if (pcVar52 != (code *)0x0) {
    pcVar51 = pcVar52;
  }
  if (iVar47 != 3) {
    pcVar57 = (code *)0x0;
  }
  if (pcVar51 != (code *)0x0) {
    pcVar57 = pcVar51;
  }
  pcVar51 = FUN_002d21f8;
  if (pcVar57 != (code *)0x0) {
    pcVar51 = pcVar57;
  }
  if (iVar49 < 6) {
    iVar49 = param_3[4] * param_3[5];
  }
  else {
    iVar49 = puVar69[2] * puVar69[3];
    puVar67 = puVar69 + 1;
  }
  uVar73 = *puVar5;
  uVar8 = *puVar4;
  if (param_15 == 1) {
    iVar65 = uVar73 * uVar26 * param_13;
    local_219c = param_14;
    uVar68 = param_13;
  }
  else {
    local_219c = uVar8;
    if (param_15 == 0) {
      if ((int)uVar68 < 1) {
        iVar65 = 1;
      }
      else {
        if (uVar68 != 1) {
          uVar54 = 0;
          uVar44 = uVar66 & 0xfffffffe;
          iVar50 = 1;
          iVar65 = 1;
          do {
            if (uVar54 == 0) {
              uVar68 = 1;
            }
            else {
              uVar68 = puVar46[uVar54];
            }
            lVar71 = uVar54 + 1;
            uVar54 = uVar54 + 2;
            iVar50 = uVar68 * iVar50;
            iVar65 = puVar46[lVar71] * iVar65;
          } while (uVar44 != uVar54);
          iVar65 = iVar65 * iVar50;
          goto joined_r0x002cc33c;
        }
        uVar44 = 0;
        iVar65 = 1;
        do {
          while (uVar44 == 0) {
            uVar44 = 1;
            if (uVar66 == 1) goto LAB_002cc370;
          }
          puVar53 = puVar46 + uVar44;
          uVar44 = uVar44 + 1;
          iVar65 = *puVar53 * iVar65;
joined_r0x002cc33c:
        } while (uVar44 != uVar66);
      }
LAB_002cc370:
      uVar68 = 0;
      iVar65 = iVar65 * param_13;
      local_21d0 = param_14;
      if ((int)param_14 <= (int)param_13) {
        return;
      }
      goto LAB_002cc384;
    }
    iVar65 = 0;
    uVar68 = 0;
  }
  param_13 = 0;
  if ((int)local_21d0 < 1) {
    return;
  }
LAB_002cc384:
  fVar83 = *(float *)(param_1 + 0x30);
  fVar84 = *(float *)(param_1 + 0x34);
  sVar18 = *(short *)(param_1 + 0x10);
  sVar19 = *(short *)(param_1 + 0xe);
  iVar20 = *piVar55;
  uVar9 = *puVar34;
  uVar21 = *puVar67;
  iVar50 = *piVar55;
  uVar10 = *puVar6;
  iVar23 = 0;
  if (uVar26 != 0) {
    iVar23 = 0x800 / (int)uVar26;
  }
  uVar22 = *puVar35;
  uVar11 = *puVar7;
  local_21c8 = (long)(int)param_13;
  uVar66 = -(ulong)(uVar26 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar26 << 2;
  param_10 = param_10 + (long)iVar65 * 4;
  auVar30._4_4_ = fVar84;
  auVar30._0_4_ = fVar84;
  auVar29._4_4_ = fVar83;
  auVar29._0_4_ = fVar83;
  do {
    if ((int)uVar68 < (int)local_219c) {
      iVar12 = *(int *)(param_12 + local_21c8 * 4);
      fVar85 = *(float *)(param_2 + local_21c8 * 4);
      uVar62 = uVar68;
      iVar65 = uVar68 * iVar59 - (int)sVar17;
      do {
        iVar48 = (int)sVar18;
        uVar60 = uVar62 * iVar59 - (int)sVar17;
        uVar24 = 0;
        if (iVar48 != 0) {
          uVar24 = (int)(((int)sVar18 + uVar11 + -1) - uVar60) / iVar48;
        }
        if ((int)uVar9 <= (int)uVar24) {
          uVar24 = uVar9;
        }
        if (0 < (int)uVar73) {
          uVar25 = 0;
          if (iVar48 != 0) {
            uVar25 = (int)(~uVar60 + iVar48) / iVar48;
          }
          uVar25 = uVar25 & ((int)uVar25 >> 0x1f ^ 0xffffffffU);
          uVar60 = 0;
          do {
            uVar2 = uVar60 + iVar23;
            uVar1 = uVar2;
            if ((int)uVar73 <= (int)uVar2) {
              uVar1 = uVar73;
            }
            iVar27 = uVar1 - uVar60;
            lVar72 = (long)iVar27;
            memset(local_2060,0,uVar66 * lVar72);
            lVar63 = (ulong)uVar24 - (ulong)uVar25;
            lVar71 = param_6 + (long)iVar20 * (long)(int)uVar22 * (ulong)uVar25;
            iVar70 = iVar49 * (iVar65 + iVar48 * uVar25);
            if ((int)uVar25 < (int)uVar24) {
              do {
                (*pcVar51)((int)sVar16,(int)sVar19,uVar45,uVar10,
                           param_4 + local_21c8 * (long)(int)uVar21 * (long)iVar49 + (long)iVar70,
                           -iVar12,(int)sVar15,iVar47,iVar50,lVar71,uVar60,uVar1,uVar26,local_2060);
                lVar71 = lVar71 + (long)iVar20 * (long)(int)uVar22;
                lVar63 = lVar63 + -1;
                iVar70 = iVar70 + iVar49 * sVar18;
              } while (lVar63 != 0);
            }
            auVar30._8_4_ = fVar84;
            auVar29._8_4_ = fVar83;
            if (0 < (int)uVar26) {
              if ((int)uVar26 < 4) {
                uVar54 = 0;
              }
              else if (iVar27 < 1) {
                uVar60 = 0;
                do {
                  uVar1 = uVar60 + 4;
                  uVar54 = (ulong)uVar60;
                  if ((int)uVar26 < (int)uVar1) break;
                  uVar54 = (ulong)uVar1;
                  uVar60 = uVar1;
                } while ((int)uVar1 <= (int)(uVar26 - 4));
              }
              else {
                puVar58 = local_2060;
                lVar71 = param_10;
                uVar44 = 0;
                do {
                  uVar54 = uVar44 + 4;
                  if ((long)(int)uVar26 < (long)uVar54) {
                    uVar54 = uVar44 & 0xffffffff;
                    break;
                  }
                  puVar28 = (undefined8 *)(param_11 + uVar44 * 4);
                  uVar78 = puVar28[1];
                  uVar77 = *puVar28;
                  puVar28 = (undefined8 *)(param_8 + uVar44 * 4);
                  uVar80 = puVar28[1];
                  uVar79 = *puVar28;
                  lVar64 = 0;
                  lVar63 = 0;
                  do {
                    lVar63 = lVar63 + 1;
                    auVar81 = NEON_scvtf(*(undefined1 (*) [16])(puVar58 + lVar64),4);
                    auVar82._0_4_ = (float)uVar79 + fVar85 * (float)uVar77 * auVar81._0_4_;
                    auVar82._4_4_ =
                         (float)((ulong)uVar79 >> 0x20) +
                         fVar85 * (float)((ulong)uVar77 >> 0x20) * auVar81._4_4_;
                    auVar82._8_4_ = (float)uVar80 + fVar85 * (float)uVar78 * auVar81._8_4_;
                    auVar82._12_4_ =
                         (float)((ulong)uVar80 >> 0x20) +
                         fVar85 * (float)((ulong)uVar78 >> 0x20) * auVar81._12_4_;
                    auVar29._12_4_ = fVar83;
                    auVar81 = NEON_fmax(auVar82,auVar29,4);
                    auVar30._12_4_ = fVar84;
                    auVar81 = NEON_fmin(auVar81,auVar30,4);
                    ((undefined8 *)(lVar71 + lVar64))[1] = auVar81._8_8_;
                    *(undefined8 *)(lVar71 + lVar64) = auVar81._0_8_;
                    lVar64 = lVar64 + uVar66;
                  } while (lVar63 < lVar72);
                  puVar58 = puVar58 + 0x10;
                  lVar71 = lVar71 + 0x10;
                  uVar44 = uVar54;
                } while ((long)uVar54 <= (long)(int)(uVar26 - 4));
              }
              if (((int)uVar54 < (int)uVar26) && (0 < iVar27)) {
                uVar44 = -((uVar54 & 0xffffffff) >> 0x1f) & 0xfffffffc00000000 |
                         (uVar54 & 0xffffffff) << 2;
                lVar71 = (long)(int)uVar54;
                puVar58 = local_2060 + uVar44;
                lVar63 = param_10 + uVar44;
                do {
                  lVar61 = 0;
                  lVar64 = 0;
                  do {
                    fVar75 = *(float *)(param_8 + lVar71 * 4) +
                             *(float *)(param_11 + lVar71 * 4) *
                             fVar85 * (float)*(int *)(puVar58 + lVar61);
                    fVar76 = fVar83;
                    if (fVar83 <= fVar75) {
                      fVar76 = fVar75;
                    }
                    lVar64 = lVar64 + 1;
                    fVar75 = fVar84;
                    if (fVar76 <= fVar84) {
                      fVar75 = fVar76;
                    }
                    *(float *)(lVar63 + lVar61) = fVar75;
                    lVar61 = lVar61 + uVar66;
                  } while (lVar64 < lVar72);
                  lVar71 = lVar71 + 1;
                  puVar58 = puVar58 + 4;
                  lVar63 = lVar63 + 4;
                } while (lVar71 != (int)uVar26);
              }
            }
            param_10 = param_10 + (long)(int)(iVar27 * uVar26) * 4;
            uVar60 = uVar2;
          } while ((int)uVar2 < (int)uVar73);
        }
        uVar62 = uVar62 + 1;
        iVar65 = iVar65 + iVar59;
      } while (uVar62 != local_219c);
    }
    local_21c8 = local_21c8 + 1;
    param_10 = param_10 + (long)(int)(uVar73 * uVar26 * ((uVar8 - local_219c) + uVar68)) * 4;
    if (local_21d0 == (uint)local_21c8) {
      return;
    }
  } while( true );
}

