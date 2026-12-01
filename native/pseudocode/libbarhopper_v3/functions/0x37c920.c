// rea decompile_all
// name: FUN_0037c920
// address: 0x37c920
// body: available
// range: 0x37c920-0x37cffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x37cff8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0037c920(undefined1 *param_1,long *param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  ushort uVar8;
  bool bVar9;
  uint uVar10;
  uint *******pppppppuVar11;
  ulong extraout_x1;
  ulong extraout_x1_00;
  undefined4 *puVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ulong in_x16;
  ulong extraout_x16;
  ulong extraout_x16_00;
  uint uVar25;
  uint *puVar26;
  uint *__src;
  uint uVar27;
  ushort *puVar28;
  byte bVar29;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  uint uVar30;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  undefined8 uVar39;
  byte bVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  byte bVar63;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  undefined8 uVar64;
  byte bVar71;
  byte bVar72;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  undefined8 uVar73;
  byte bVar80;
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  int local_9c;
  long local_90;
  uint *******local_80 [3];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  puVar28 = (ushort *)(param_1 + 0x48);
  puVar28[0] = 0;
  puVar28[1] = 0;
  puVar28[2] = 0;
  puVar28[3] = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  if (param_2[2] != 0) {
    puVar26 = *(uint **)(param_2[2] + 0x10);
    __src = puVar26 + 1;
    uVar5 = *puVar26;
    if (5 < (int)uVar5) {
      pppppppuVar11 = (uint *******)thunk_FUN_004855e0((ulong)uVar5 << 2);
      local_80[0] = pppppppuVar11;
      memcpy(pppppppuVar11,__src,(ulong)uVar5 << 2);
      uVar5 = *(uint *)pppppppuVar11;
      free(pppppppuVar11);
      param_3 = extraout_x1;
      in_x16 = extraout_x16;
      goto joined_r0x0037c9d4;
    }
    memcpy(local_80,__src,(long)(int)uVar5 << 2);
    param_3 = extraout_x1_00;
    in_x16 = extraout_x16_00;
  }
  uVar5 = (uint)local_80[0];
joined_r0x0037c9d4:
  if ((int)uVar5 < 1) {
    iVar21 = 0;
  }
  else {
    lVar15 = *param_2;
    uVar1 = *(uint *)(lVar15 + 8);
    if (uVar5 != 1) {
      uVar25 = 0;
      iVar20 = 0;
      iVar21 = 0;
      uVar19 = uVar5 & 0xfffffffe;
      do {
        uVar24 = (uint)in_x16;
        uVar27 = 1 << (ulong)(uVar25 & 0x1f);
        uVar30 = uVar1 & uVar27;
        if (uVar30 == 0) {
          uVar24 = *(uint *)(lVar15 + 0xc);
        }
        uVar22 = 1 << (ulong)(uVar25 + 1 & 0x1f);
        uVar23 = uVar1 & uVar22;
        if (uVar23 == 0) {
          param_3 = (ulong)*(uint *)(lVar15 + 0xc);
        }
        bVar9 = ((uint)param_3 & uVar22) != 0;
        in_x16 = (ulong)bVar9;
        uVar25 = uVar25 + 2;
        iVar20 = iVar20 + (uint)(uVar30 == 0 && (uVar24 & uVar27) != 0);
        iVar21 = iVar21 + (uint)(uVar23 == 0 && bVar9);
      } while (uVar25 != uVar19);
      iVar21 = iVar21 + iVar20;
      goto joined_r0x0037ca7c;
    }
    iVar21 = 0;
    uVar19 = 0;
    do {
      uVar25 = 1 << (ulong)(uVar19 & 0x1f);
      if (((uVar1 & uVar25) == 0) && ((*(uint *)(lVar15 + 0xc) & uVar25) != 0)) {
        iVar21 = iVar21 + 1;
      }
      uVar19 = uVar19 + 1;
joined_r0x0037ca7c:
    } while (uVar5 != uVar19);
  }
  uVar1 = (int)param_2[10] + iVar21;
  uVar25 = uVar1;
  if ((int)uVar1 < 1) {
    uVar30 = 0;
    uVar19 = 0;
    lVar15 = param_2[2];
    local_9c = 0;
  }
  else {
    iVar20 = (iVar21 + (int)param_2[10]) - uVar5;
    uVar30 = 0;
    uVar19 = 0;
    local_9c = 0;
    uVar24 = 0;
    do {
      uVar27 = uVar24;
      uVar23 = iVar20 + 1 + uVar27;
      iVar21 = -uVar27;
      uVar22 = uVar27;
      while( true ) {
        uVar22 = uVar22 + 1;
        uVar24 = 1 << (ulong)(uVar27 & 0x1f);
        if ((*(uint *)(*param_2 + 8) & uVar24) != 0) break;
        uVar2 = uVar27 - local_9c;
        uVar27 = uVar27 + 1;
        uVar23 = uVar23 + 1;
        uVar19 = -(*(uint *)(*param_2 + 0xc) >> (ulong)(uVar2 & 0x1f) & 1) & uVar24 | uVar19;
        iVar21 = iVar21 + -1;
        if ((int)uVar1 <= (int)uVar27) {
          lVar15 = param_2[2];
          goto joined_r0x0037cd0c;
        }
      }
      iVar3 = iVar20 + uVar27;
      uVar24 = uVar1;
      if (iVar3 + 1 <= (int)uVar1) {
        uVar24 = iVar3 + 1;
      }
      if ((int)uVar24 <= (int)(uVar27 + 1)) {
        uVar24 = uVar27 + 1;
      }
      uVar25 = uVar23;
      if ((int)uVar1 <= (int)uVar23) {
        uVar25 = uVar1;
      }
      if ((int)uVar25 <= (int)uVar22) {
        uVar25 = uVar22;
      }
      if ((int)uVar27 < (int)uVar24) {
        uVar2 = uVar23;
        if ((int)uVar1 <= (int)uVar23) {
          uVar2 = uVar1;
        }
        if ((int)uVar2 <= (int)uVar22) {
          uVar2 = uVar22;
        }
        uVar2 = uVar2 - uVar27;
        if (uVar2 < 8) {
          uVar10 = uVar27;
        }
        else {
          uVar10 = uVar23;
          if ((int)uVar1 <= (int)uVar23) {
            uVar10 = uVar1;
          }
          if ((int)uVar10 <= (int)uVar22) {
            uVar10 = uVar22;
          }
          uVar39 = 0;
          uVar13 = uVar10 + iVar21 & 0xfffffff8;
          uVar18 = (ulong)uVar30;
          uVar47 = (undefined1)uVar27;
          uVar48 = (undefined1)(uVar27 >> 8);
          uVar49 = (undefined1)(uVar27 >> 0x10);
          uVar50 = (undefined1)(uVar27 >> 0x18);
          iVar21 = uVar27 + 1;
          uVar51 = (undefined1)iVar21;
          uVar52 = (undefined1)((uint)iVar21 >> 8);
          uVar53 = (undefined1)((uint)iVar21 >> 0x10);
          uVar54 = (undefined1)((uint)iVar21 >> 0x18);
          iVar21 = uVar27 + 2;
          uVar55 = (undefined1)iVar21;
          uVar56 = (undefined1)((uint)iVar21 >> 8);
          uVar57 = (undefined1)((uint)iVar21 >> 0x10);
          uVar58 = (undefined1)((uint)iVar21 >> 0x18);
          iVar21 = uVar27 + 3;
          uVar59 = (undefined1)iVar21;
          uVar60 = (undefined1)((uint)iVar21 >> 8);
          uVar61 = (undefined1)((uint)iVar21 >> 0x10);
          uVar62 = (undefined1)((uint)iVar21 >> 0x18);
          uVar10 = uVar13 + uVar27;
          uVar64 = 0;
          uVar73 = 0;
          do {
            auVar81._0_4_ = CONCAT13(uVar50,CONCAT12(uVar49,CONCAT11(uVar48,uVar47))) + 4;
            auVar81._4_4_ = CONCAT13(uVar54,CONCAT12(uVar53,CONCAT11(uVar52,uVar51))) + 4;
            auVar81._8_4_ = CONCAT13(uVar58,CONCAT12(uVar57,CONCAT11(uVar56,uVar55))) + 4;
            auVar81._12_4_ = CONCAT13(uVar62,CONCAT12(uVar61,CONCAT11(uVar60,uVar59))) + 4;
            auVar82._8_4_ = 1;
            auVar82._0_8_ = 0x100000001;
            auVar82._12_4_ = 1;
            auVar83[1] = uVar48;
            auVar83[0] = uVar47;
            auVar83[2] = uVar49;
            auVar83[3] = uVar50;
            auVar83[4] = uVar51;
            auVar83[5] = uVar52;
            auVar83[6] = uVar53;
            auVar83[7] = uVar54;
            auVar83[8] = uVar55;
            auVar83[9] = uVar56;
            auVar83[10] = uVar57;
            auVar83[0xb] = uVar58;
            auVar83[0xc] = uVar59;
            auVar83[0xd] = uVar60;
            auVar83[0xe] = uVar61;
            auVar83[0xf] = uVar62;
            auVar83 = NEON_ushl(auVar82,auVar83,4);
            auVar7._8_4_ = 1;
            auVar7._0_8_ = 0x100000001;
            auVar7._12_4_ = 1;
            auVar82 = NEON_ushl(auVar7,auVar81,4);
            uVar13 = uVar13 - 8;
            bVar29 = (byte)uVar18 | auVar83[0];
            bVar31 = (byte)(uVar18 >> 8) | auVar83[1];
            bVar32 = (byte)(uVar18 >> 0x10) | auVar83[2];
            bVar33 = (byte)(uVar18 >> 0x18) | auVar83[3];
            bVar34 = (byte)(uVar18 >> 0x20) | auVar83[4];
            bVar35 = (byte)(uVar18 >> 0x28) | auVar83[5];
            bVar36 = (byte)(uVar18 >> 0x30) | auVar83[6];
            bVar37 = (byte)(uVar18 >> 0x38) | auVar83[7];
            uVar18 = CONCAT17(bVar37,CONCAT16(bVar36,CONCAT15(bVar35,CONCAT14(bVar34,CONCAT13(bVar33
                                                  ,CONCAT12(bVar32,CONCAT11(bVar31,bVar29)))))));
            bVar38 = (byte)uVar39 | auVar83[8];
            bVar40 = (byte)((ulong)uVar39 >> 8) | auVar83[9];
            bVar41 = (byte)((ulong)uVar39 >> 0x10) | auVar83[10];
            bVar42 = (byte)((ulong)uVar39 >> 0x18) | auVar83[0xb];
            bVar43 = (byte)((ulong)uVar39 >> 0x20) | auVar83[0xc];
            bVar44 = (byte)((ulong)uVar39 >> 0x28) | auVar83[0xd];
            bVar45 = (byte)((ulong)uVar39 >> 0x30) | auVar83[0xe];
            bVar46 = (byte)((ulong)uVar39 >> 0x38) | auVar83[0xf];
            uVar39 = CONCAT17(bVar46,CONCAT16(bVar45,CONCAT15(bVar44,CONCAT14(bVar43,CONCAT13(bVar42
                                                  ,CONCAT12(bVar41,CONCAT11(bVar40,bVar38)))))));
            bVar63 = (byte)uVar64 | auVar82[0];
            bVar65 = (byte)((ulong)uVar64 >> 8) | auVar82[1];
            bVar66 = (byte)((ulong)uVar64 >> 0x10) | auVar82[2];
            bVar67 = (byte)((ulong)uVar64 >> 0x18) | auVar82[3];
            bVar68 = (byte)((ulong)uVar64 >> 0x20) | auVar82[4];
            bVar69 = (byte)((ulong)uVar64 >> 0x28) | auVar82[5];
            bVar70 = (byte)((ulong)uVar64 >> 0x30) | auVar82[6];
            bVar71 = (byte)((ulong)uVar64 >> 0x38) | auVar82[7];
            uVar64 = CONCAT17(bVar71,CONCAT16(bVar70,CONCAT15(bVar69,CONCAT14(bVar68,CONCAT13(bVar67
                                                  ,CONCAT12(bVar66,CONCAT11(bVar65,bVar63)))))));
            bVar72 = (byte)uVar73 | auVar82[8];
            bVar74 = (byte)((ulong)uVar73 >> 8) | auVar82[9];
            bVar75 = (byte)((ulong)uVar73 >> 0x10) | auVar82[10];
            bVar76 = (byte)((ulong)uVar73 >> 0x18) | auVar82[0xb];
            bVar77 = (byte)((ulong)uVar73 >> 0x20) | auVar82[0xc];
            bVar78 = (byte)((ulong)uVar73 >> 0x28) | auVar82[0xd];
            bVar79 = (byte)((ulong)uVar73 >> 0x30) | auVar82[0xe];
            bVar80 = (byte)((ulong)uVar73 >> 0x38) | auVar82[0xf];
            uVar73 = CONCAT17(bVar80,CONCAT16(bVar79,CONCAT15(bVar78,CONCAT14(bVar77,CONCAT13(bVar76
                                                  ,CONCAT12(bVar75,CONCAT11(bVar74,bVar72)))))));
            iVar21 = CONCAT13(uVar50,CONCAT12(uVar49,CONCAT11(uVar48,uVar47))) + 8;
            uVar47 = (undefined1)iVar21;
            uVar48 = (undefined1)((uint)iVar21 >> 8);
            uVar49 = (undefined1)((uint)iVar21 >> 0x10);
            uVar50 = (undefined1)((uint)iVar21 >> 0x18);
            iVar21 = CONCAT13(uVar54,CONCAT12(uVar53,CONCAT11(uVar52,uVar51))) + 8;
            uVar51 = (undefined1)iVar21;
            uVar52 = (undefined1)((uint)iVar21 >> 8);
            uVar53 = (undefined1)((uint)iVar21 >> 0x10);
            uVar54 = (undefined1)((uint)iVar21 >> 0x18);
            iVar21 = CONCAT13(uVar58,CONCAT12(uVar57,CONCAT11(uVar56,uVar55))) + 8;
            uVar55 = (undefined1)iVar21;
            uVar56 = (undefined1)((uint)iVar21 >> 8);
            uVar57 = (undefined1)((uint)iVar21 >> 0x10);
            uVar58 = (undefined1)((uint)iVar21 >> 0x18);
            iVar21 = CONCAT13(uVar62,CONCAT12(uVar61,CONCAT11(uVar60,uVar59))) + 8;
            uVar59 = (undefined1)iVar21;
            uVar60 = (undefined1)((uint)iVar21 >> 8);
            uVar61 = (undefined1)((uint)iVar21 >> 0x10);
            uVar62 = (undefined1)((uint)iVar21 >> 0x18);
          } while (uVar13 != 0);
          uVar30 = CONCAT13(bVar67 | bVar33 | bVar76 | bVar42 | bVar71 | bVar37 | bVar80 | bVar46,
                            CONCAT12(bVar66 | bVar32 | bVar75 | bVar41 |
                                     bVar70 | bVar36 | bVar79 | bVar45,
                                     CONCAT11(bVar65 | bVar31 | bVar74 | bVar40 |
                                              bVar69 | bVar35 | bVar78 | bVar44,
                                              bVar63 | bVar29 | bVar72 | bVar38 |
                                              bVar68 | bVar34 | bVar77 | bVar43)));
          if (uVar2 == (uVar2 & 0xfffffff8)) goto LAB_0037cc24;
        }
        uVar2 = uVar23;
        if ((int)uVar1 <= (int)uVar23) {
          uVar2 = uVar1;
        }
        if ((int)uVar2 <= (int)uVar22) {
          uVar2 = uVar22;
        }
        do {
          uVar13 = uVar10 & 0x1f;
          uVar10 = uVar10 + 1;
          uVar30 = uVar30 | 1 << (ulong)uVar13;
        } while (uVar2 != uVar10);
      }
      else {
        uVar24 = uVar27;
      }
LAB_0037cc24:
      local_9c = ~uVar27 + uVar25;
      uVar25 = uVar27;
    } while ((int)uVar24 < (int)uVar1);
    if ((int)uVar1 <= (int)uVar23) {
      uVar23 = uVar1;
    }
    if ((int)uVar23 <= (int)uVar22) {
      uVar23 = uVar22;
    }
    local_9c = ~uVar27 + uVar23;
    lVar15 = param_2[2];
  }
joined_r0x0037cd0c:
  if (lVar15 == 0) {
    lVar15 = 0;
    lVar16 = param_2[3];
  }
  else {
    lVar15 = *(long *)(lVar15 + 8);
    lVar16 = param_2[3];
  }
  if (lVar16 == 0) {
    lVar16 = 0;
    lVar17 = param_2[4];
  }
  else {
    lVar16 = *(long *)(lVar16 + 8);
    lVar17 = param_2[4];
  }
  if (lVar17 == 0) {
    local_90 = 0;
    lVar17 = param_2[1];
  }
  else {
    local_90 = *(long *)(lVar17 + 8);
    lVar17 = param_2[1];
  }
  if (lVar17 == 0) {
    uVar24 = 0;
    iVar20 = (int)param_2[6];
  }
  else {
    puVar26 = *(uint **)(lVar17 + 0x10);
    uVar24 = *puVar26;
    if ((int)uVar24 < 6) {
      pppppppuVar11 = (uint *******)local_80;
    }
    else {
      pppppppuVar11 = (uint *******)thunk_FUN_004855e0((ulong)uVar24 << 2);
      local_80[0] = pppppppuVar11;
    }
    memcpy(pppppppuVar11,puVar26 + 1,(long)(int)uVar24 << 2);
    iVar20 = (int)param_2[6];
  }
  if ((5 < iVar20) && ((void *)param_2[7] != (void *)0x0)) {
    free((void *)param_2[7]);
  }
  *(uint *)(param_2 + 6) = uVar1;
  if (5 < (int)uVar1) {
    lVar17 = thunk_FUN_004855e0((ulong)uVar1 << 2);
    param_2[7] = lVar17;
  }
  if (0 < (int)uVar1) {
    lVar17 = 0;
    uVar18 = 0;
    iVar20 = 0;
    uVar27 = 0;
    do {
      uVar22 = (uint)uVar18;
      uVar23 = 1 << (ulong)(uVar22 & 0x1f);
      uVar8 = (ushort)uVar23;
      if ((uVar23 & uVar30) == 0) {
        if ((uVar23 & uVar19) == 0) {
          if ((long)uVar18 < (long)(int)(local_9c + uVar5)) {
            lVar14 = (long)(int)(uVar22 - uVar27) * 4;
            puVar12 = (undefined4 *)(param_1 + lVar17 + 0x34);
            uVar23 = 1 << (ulong)(uVar22 - uVar27 & 0x1f);
            puVar12[-0xc] = *(undefined4 *)(lVar15 + lVar14);
            puVar12[-6] = *(undefined4 *)(lVar16 + lVar14);
            *puVar12 = *(undefined4 *)(local_90 + lVar14);
            puVar26 = (uint *)*param_2;
            if ((*puVar26 & uVar23) != 0) {
              *puVar28 = *puVar28 | uVar8;
            }
            if ((puVar26[1] & uVar23) != 0) {
              *(ushort *)(param_1 + 0x4c) = *(ushort *)(param_1 + 0x4c) | uVar8;
            }
            if ((puVar26[4] & uVar23) != 0) {
              *(ushort *)(param_1 + 0x50) = *(ushort *)(param_1 + 0x50) | uVar8;
            }
            iVar21 = (int)param_2[6];
            pppppppuVar11 = local_80[0];
            if ((int)uVar24 < 6) {
              pppppppuVar11 = (uint *******)local_80;
            }
            uVar4 = *(undefined4 *)
                     ((long)pppppppuVar11 +
                     (-(ulong)(uVar22 - iVar20 >> 0x1f) & 0xfffffffc00000000 |
                     (ulong)(uVar22 - iVar20) << 2));
          }
          else {
            puVar12 = (undefined4 *)(param_1 + lVar17 + 0x34);
            puVar12[-0xc] = 0;
            puVar12[-6] = 0;
            *puVar12 = 1;
            *(ushort *)(param_1 + 0x48) = *(ushort *)(param_1 + 0x48) | uVar8;
            *(ushort *)(param_1 + 0x4c) = *(ushort *)(param_1 + 0x4c) | uVar8;
            iVar21 = (int)param_2[6];
            pppppppuVar11 = local_80[0];
            if ((int)uVar24 < 6) {
              pppppppuVar11 = (uint *******)local_80;
            }
            uVar4 = *(undefined4 *)
                     ((long)pppppppuVar11 +
                     (-(ulong)(uVar22 - iVar20 >> 0x1f) & 0xfffffffc00000000 |
                     (ulong)(uVar22 - iVar20) << 2));
          }
          goto joined_r0x0037cf9c;
        }
        puVar12 = (undefined4 *)(param_1 + lVar17 + 0x34);
        puVar12[-0xc] = 0;
        puVar12[-6] = 1;
        *puVar12 = 1;
        if ((int)param_2[6] < 6) {
          puVar12 = (undefined4 *)((long)param_2 + lVar17 + 0x38);
        }
        else {
          puVar12 = (undefined4 *)(param_2[7] + uVar18 * 4);
        }
        *puVar12 = 1;
        iVar20 = iVar20 + 1;
      }
      else {
        *(ushort *)(param_1 + 0x48) = *(ushort *)(param_1 + 0x48) | uVar8;
        *(ushort *)(param_1 + 0x4c) = *(ushort *)(param_1 + 0x4c) | uVar8;
        *(undefined4 *)(param_1 + lVar17 + 0x34) = 1;
        iVar21 = (int)param_2[6];
        pppppppuVar11 = local_80[0];
        if ((int)uVar24 < 6) {
          pppppppuVar11 = (uint *******)local_80;
        }
        uVar4 = *(undefined4 *)
                 ((long)pppppppuVar11 +
                 (-(ulong)(uVar22 - iVar20 >> 0x1f) & 0xfffffffc00000000 |
                 (ulong)(uVar22 - iVar20) << 2));
        uVar27 = uVar22 - uVar25 & ((int)(uVar22 - uVar25) >> 0x1f ^ 0xffffffffU);
joined_r0x0037cf9c:
        if (iVar21 < 6) {
          *(undefined4 *)((long)param_2 + uVar18 * 4 + 0x38) = uVar4;
        }
        else {
          *(undefined4 *)(param_2[7] + uVar18 * 4) = uVar4;
        }
      }
      uVar18 = uVar18 + 1;
      lVar17 = lVar17 + 4;
    } while (uVar1 != uVar18);
  }
  uVar47 = (undefined1)uVar1;
  *param_1 = uVar47;
  param_1[0x18] = uVar47;
  param_1[0x30] = uVar47;
  if ((5 < (int)uVar24) && (local_80[0] != (uint *******)0x0)) {
    free(local_80[0]);
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

