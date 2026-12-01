// rea decompile_all
// name: FUN_002de918
// address: 0x2de918
// body: available
// range: 0x2de918-0x2dff1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2df3ec to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002de918(undefined8 *param_1,long param_2,long param_3,int *param_4,long param_5,
                 int *param_6,long param_7,undefined8 param_8,undefined8 param_9,uint *param_10,
                 long param_11,uint param_12,uint param_13,int param_14)

{
  uint uVar1;
  undefined1 (*pauVar2) [16];
  ulong uVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  ushort uVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  int iVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  int *piVar40;
  int *piVar41;
  uint *puVar42;
  uint *puVar43;
  uint *puVar44;
  long lVar45;
  bool bVar46;
  bool bVar47;
  bool bVar48;
  bool bVar49;
  bool bVar50;
  bool bVar51;
  bool bVar52;
  uint uVar53;
  uint uVar54;
  ulong uVar55;
  code *pcVar56;
  code *pcVar57;
  int iVar58;
  code *pcVar59;
  code *pcVar60;
  ushort uVar61;
  int iVar62;
  uint uVar63;
  uint *puVar64;
  long lVar65;
  int iVar66;
  long lVar67;
  long lVar68;
  int *piVar69;
  ulong uVar70;
  uint uVar71;
  uint uVar72;
  code *pcVar73;
  undefined1 (*pauVar74) [16];
  undefined1 *puVar75;
  ushort uVar76;
  code *pcVar77;
  undefined8 *puVar78;
  undefined1 (*pauVar79) [16];
  int iVar80;
  uint uVar81;
  long lVar82;
  ulong uVar83;
  undefined8 *puVar84;
  ulong uVar85;
  int iVar86;
  int iVar87;
  uint *puVar88;
  ulong uVar89;
  uint *puVar90;
  ulong uVar91;
  int iVar92;
  undefined8 uVar93;
  long lVar94;
  long lVar95;
  uint *puVar96;
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined8 uVar101;
  undefined1 auVar102 [16];
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  undefined1 *local_21b8;
  uint local_2190;
  uint local_218c;
  uint local_215c;
  undefined8 *local_20c8;
  int local_20c0;
  undefined1 *local_2070;
  uint local_2064;
  undefined1 auStack_2060 [1408];
  long *local_1ae0;
  undefined8 *local_1ad8;
  undefined1 *puStack_1ad0;
  long local_1ac0;
  long local_1ab8;
  long local_1ab0;
  uint local_1aa4;
  uint local_1aa0;
  uint local_1a9c;
  long local_1a98;
  long local_1a90;
  long local_1a88;
  long local_1a80;
  long local_1a78;
  long local_1a70;
  int local_1a68;
  int local_1a64;
  uint local_1a60;
  uint local_1a5c;
  long local_1a58;
  int local_1a4c;
  long local_1a48;
  uint local_1a3c;
  ulong local_1a38;
  int local_1a2c;
  long local_1a28;
  undefined8 local_1a20;
  int local_1a14;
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
  undefined4 local_19a8;
  undefined8 local_19a4;
  undefined8 local_1998;
  int local_198c;
  int local_1988;
  int local_1984;
  int local_1980;
  uint local_197c;
  uint local_1978;
  undefined1 auStack_1968 [6232];
  long local_110;
  uint local_108;
  uint local_100;
  int local_f8;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  local_d0 = param_9;
  local_dc = (uint)*(ushort *)((long)param_1 + 0xe);
  local_d8 = (uint)*(ushort *)(param_1 + 2);
  local_d4 = (uint)*(ushort *)((long)param_1 + 0x12);
  local_c8 = param_5;
  local_c0 = param_7;
  local_b8 = param_8;
  uVar55 = FUN_003cd224();
  lVar65 = local_c0;
  lVar68 = local_c8;
  uVar93 = local_d0;
  if ((uVar55 & 1) == 0) {
    uVar71 = (uint)*(ushort *)((long)param_1 + 10);
    uVar72 = (uint)*(ushort *)((long)param_1 + 0xc);
    uVar76 = *(ushort *)((long)param_1 + 2);
    uVar61 = *(ushort *)((long)param_1 + 4);
    iVar62 = *param_4;
    lVar67 = *(long *)(param_4 + 2);
    iVar58 = *param_6;
    lVar82 = *(long *)(param_6 + 2);
  }
  else {
    uVar76 = *(ushort *)((long)param_1 + 2);
    uVar61 = *(ushort *)((long)param_1 + 4);
    iVar62 = *param_4;
    lVar67 = *(long *)(param_4 + 2);
    iVar58 = *param_6;
    lVar82 = *(long *)(param_6 + 2);
    uVar19 = *(ushort *)((long)param_1 + 10);
    uVar71 = (uint)(short)uVar19;
    uVar72 = (uint)*(ushort *)((long)param_1 + 0xc);
    uVar20 = uVar61;
    if ((short)uVar61 <= (short)uVar76) {
      uVar20 = uVar76;
    }
    puVar64 = (uint *)(lVar67 + 0xc);
    if (iVar62 < 6) {
      puVar64 = (uint *)(param_4 + 5);
    }
    piVar69 = (int *)(lVar82 + 8);
    piVar40 = (int *)(lVar82 + 4);
    if (iVar58 < 6) {
      piVar69 = param_6 + 4;
      piVar40 = param_6 + 3;
    }
    if (((((*(short *)(param_1 + 2) == 1) && (*(short *)((long)param_1 + 0xe) == 1)) &&
         (*piVar40 == 3)) && ((*piVar69 == 3 && ((short)uVar20 < 2)))) && ((short)uVar19 < 3)) {
      if (*(ushort *)((long)param_1 + 0xc) == uVar19) {
        sVar21 = *(short *)((long)param_1 + 0x12);
        if (((((*puVar64 & 7) == 0) && (sVar21 == 1)) || ((*puVar64 == 1 && (1 < sVar21)))) &&
           ((param_3 != 0 && (*(int *)(param_1 + 3) == 0)))) {
          uVar72 = (uint)(short)uVar19;
          if (sVar21 == 1) {
            if (uVar72 == 1) goto LAB_002dec78;
            iVar80 = (uint)(uVar72 == 2) << 2;
          }
          else {
            iVar80 = 3;
            if ((int)(short)uVar19 != 2) {
              iVar80 = 0;
            }
            if (uVar72 == 1) goto LAB_002dec78;
          }
          if (iVar80 != 0) {
LAB_002dec78:
            uStack_88 = param_1[5];
            uStack_90 = param_1[4];
            uStack_a8 = param_1[1];
            local_b0 = *param_1;
            local_80 = param_1[6];
            uStack_98 = SUB168(*(undefined1 (*) [16])(param_1 + 2),8);
            local_a0 = SUB168(*(undefined1 (*) [16])(param_1 + 2),0);
            local_f8 = param_14;
            local_100 = param_13;
            local_108 = param_12;
            local_110 = param_11;
            local_78 = param_2;
            lStack_70 = param_3;
            FUN_002dff20(&local_b0,param_4,local_c8,param_6,local_c0,local_b8,local_d0,param_10);
            return;
          }
        }
        else {
          uVar72 = (int)(short)uVar19;
        }
      }
    }
  }
  piVar69 = (int *)(lVar67 + 4);
  piVar40 = (int *)(lVar67 + 8);
  if (iVar62 < 6) {
    piVar69 = param_4 + 3;
    piVar40 = param_4 + 4;
  }
  piVar5 = (int *)(lVar82 + 8);
  piVar41 = (int *)(lVar82 + 4);
  if (iVar58 < 6) {
    piVar5 = param_6 + 4;
    piVar41 = param_6 + 3;
  }
  puVar64 = (uint *)(*(long *)(param_10 + 2) + 8);
  puVar6 = (uint *)(*(long *)(param_10 + 2) + 4);
  if ((int)*param_10 < 6) {
    puVar64 = param_10 + 4;
    puVar6 = param_10 + 3;
  }
  if ((((uVar76 == uVar61) && ((uVar61 | uVar76) < 2)) && ((uVar71 & 0xffff) == (uVar72 & 0xffff)))
     && (((iVar58 = (int)(short)uVar71, ((int)(short)uVar72 - 1U | iVar58 - 1U) < 2 &&
          (local_d4 == 1)) && ((*piVar41 == 3 && (*piVar5 == 3)))))) {
    puVar90 = (uint *)(lVar67 + 0xc);
    if (iVar62 < 6) {
      puVar90 = (uint *)(param_4 + 5);
    }
    if (((local_d8 == 1) && (local_dc == 1)) && ((*puVar90 & 7) == 0)) {
      iVar62 = *piVar69;
      iVar80 = *piVar40;
      iVar30 = -(int)(short)uVar61;
      iVar28 = iVar30 + (*puVar64 - 1) * iVar58;
      iVar30 = iVar30 + (*puVar6 - 1) * iVar58;
      if ((short)uVar61 == 0) {
        if ((iVar30 + 3 <= iVar62) && (iVar28 + 3 <= iVar80)) goto LAB_002ded3c;
      }
      else if ((iVar30 + 2 <= iVar62) && (iVar28 + 2 <= iVar80)) {
        if (iVar80 == 1) {
          if (iVar62 == 1) goto LAB_002ded3c;
        }
        else if (iVar62 != 1) {
LAB_002ded3c:
          local_1a70 = local_c8;
          local_1ac0 = tpidr_el0;
          local_68 = *(long *)(local_1ac0 + 0x28);
          local_19a8 = *(undefined4 *)((long)param_1 + 0x14);
          local_1a4c = (int)*(short *)((long)param_1 + 10);
          sVar21 = *(short *)((long)param_1 + 0xc);
          local_1a58 = (long)sVar21;
          if (*param_4 < 6) {
            local_198c = param_4[4];
            iVar62 = param_4[5];
            piVar69 = param_4 + 3;
          }
          else {
            lVar68 = *(long *)(param_4 + 2);
            local_198c = *(int *)(lVar68 + 8);
            iVar62 = *(int *)(lVar68 + 0xc);
            piVar69 = (int *)(lVar68 + 4);
          }
          local_19d0 = (long)iVar62;
          local_1998 = param_1[5];
          local_1988 = *piVar69;
          local_1a68 = (int)*(short *)((long)param_1 + 4);
          local_1a64 = (int)*(short *)((long)param_1 + 2);
          lVar68 = local_19d0 * local_198c;
          local_1980 = (int)sVar21;
          uVar72 = *param_10;
          local_19a4 = NEON_rev64(param_1[3],4);
          puVar64 = (uint *)(*(long *)(param_6 + 2) + 0xc);
          if (*param_6 < 6) {
            puVar64 = (uint *)(param_6 + 5);
          }
          puVar90 = *(uint **)(param_10 + 2);
          puVar6 = puVar90 + 3;
          if ((int)uVar72 < 6) {
            puVar6 = param_10 + 5;
          }
          uVar71 = *puVar6;
          if ((int)*puVar64 <= (int)*puVar6) {
            uVar71 = *puVar64;
          }
          local_19c0 = (long)(int)uVar71;
          if ((int)uVar72 < 6) {
            local_197c = param_10[4];
            puVar64 = param_10 + 3;
          }
          else {
            local_197c = puVar90[2];
            puVar64 = puVar90 + 1;
          }
          local_1978 = *puVar64;
          lVar65 = (int)local_197c * local_19c0;
          piVar69 = (int *)(*(long *)(param_6 + 2) + 8);
          if (*param_6 < 6) {
            piVar69 = param_6 + 4;
          }
          local_19b0 = *piVar69 * local_19c0;
          puVar64 = *(uint **)(param_4 + 2);
          if (*param_4 < 6) {
            puVar64 = (uint *)(param_4 + 2);
          }
          if ((int)uVar72 < 6) {
            puVar90 = param_10 + 2;
          }
          local_1a5c = *puVar90;
          if ((int)*puVar64 <= (int)*puVar90) {
            local_1a5c = *puVar64;
          }
          local_1a60 = param_13;
          if (local_1a4c == 1) {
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
          pcVar77 = (code *)&LAB_002e44dc;
          if (local_1a4c != 2) {
            pcVar77 = FUN_002e41f4;
          }
          local_19fc = 4;
          uStack_1a0c = 8;
          local_19c8 = lVar68;
          local_19b8 = lVar65;
          local_1984 = local_1a4c;
          if (param_14 == 1) {
            local_1aa0 = param_12;
            param_12 = 0;
            if ((int)local_1a5c < 1) goto LAB_002df3b4;
          }
          else {
            if (param_14 == 0) {
              local_1a5c = param_13;
            }
            else {
              param_12 = 0;
            }
            local_1aa0 = 0;
            local_1a60 = local_1978;
            if ((int)local_1a5c <= (int)param_12) goto LAB_002df3b4;
          }
          local_1a80 = lVar68 * local_1988;
          local_1a78 = param_11;
          local_1a88 = lVar65 * (int)local_1978;
          local_1a98 = (long)(int)sVar21;
          local_1a90 = (long)(int)sVar21;
          lVar67 = (long)(int)param_12;
          local_1ab0 = local_1a98 << 3;
          local_1ab8 = local_1a98 << 2;
          local_1a98 = local_1a98 << 1;
          local_1a9c = (uint)(local_1a64 == 1 && local_1a68 == 1);
          local_1aa4 = local_1aa0;
          if ((int)local_1aa0 < 2) {
            local_1aa4 = 1;
          }
          local_1a28 = local_c0;
          local_1a20 = local_d0;
          lVar82 = local_c0;
          do {
            uVar93 = local_1a20;
            lVar94 = local_1a70 + local_1a80 * lVar67;
            lVar95 = local_1a78 + local_1a88 * lVar67;
            local_1a48 = lVar67;
            if (local_1a9c == 0) {
              lVar67 = 0;
              uVar72 = local_1aa0;
              local_1a3c = local_1a60;
              uVar71 = local_197c;
            }
            else {
              FUN_002e47c0(param_2,param_3,lVar94,lVar82,local_1a20,lVar95,&local_19d0);
              local_1a3c = local_1a60;
              if ((int)(local_1978 - 1) <= (int)local_1a60) {
                local_1a3c = local_1978 - 1;
              }
              lVar67 = 1;
              lVar68 = local_19c8;
              lVar65 = local_19b8;
              uVar72 = local_1aa4;
              uVar71 = local_197c - 1;
            }
            lVar45 = local_1ab0;
            uVar55 = (ulong)uVar71;
            local_1a2c = (int)lVar67;
            lVar94 = lVar94 + lVar68 * (int)(uVar72 * (int)local_1a58 - local_1a68) +
                              local_19d0 * (local_1a2c * local_1a4c - local_1a64);
            lVar95 = lVar95 + lVar65 * (int)uVar72 + local_19c0 * lVar67;
            if (local_198c < (int)local_19f8) {
              iVar62 = local_1a3c - 8;
              if ((int)uVar72 <= iVar62) {
                do {
                  local_1ae0 = &local_19d0;
                  puStack_1ad0 = auStack_1968;
                  local_1ad8 = (undefined8 *)&local_1a10;
                  (*pcVar77)(param_2,param_3,lVar94,lVar67,uVar55,lVar82,local_1a20,lVar95);
                  uVar72 = uVar72 + 8;
                  lVar94 = lVar94 + local_19c8 * lVar45;
                  lVar95 = lVar95 + local_19b8 * 8;
                } while ((int)uVar72 <= iVar62);
                lVar68 = local_19c8;
                lVar65 = local_19b8;
                uVar93 = local_1a20;
              }
            }
            iVar62 = local_1a2c;
            lVar67 = local_1ab8;
            local_1a38 = uVar55;
            if ((local_198c < (int)uStack_19e8) && (iVar58 = local_1a3c - 4, (int)uVar72 <= iVar58))
            {
              do {
                local_1ae0 = &local_19d0;
                puStack_1ad0 = auStack_1968;
                local_1ad8 = (undefined8 *)&local_1a00;
                (*pcVar77)(param_2,param_3,lVar94,iVar62,uVar55,local_1a28,uVar93,lVar95);
                uVar72 = uVar72 + 4;
                lVar94 = lVar94 + local_19c8 * lVar67;
                lVar95 = lVar95 + local_19b8 * 4;
              } while ((int)uVar72 <= iVar58);
              lVar68 = local_19c8;
              lVar65 = local_19b8;
              lVar82 = local_1a28;
            }
            else {
            }
            uVar93 = local_1a20;
            iVar62 = local_1a2c;
            uVar55 = local_1a38;
            lVar67 = local_1a98;
            local_1a14 = local_1a3c - 2;
            if ((int)uVar72 <= local_1a14) {
              do {
                local_1ae0 = &local_19d0;
                puStack_1ad0 = auStack_1968;
                local_1ad8 = &local_19f0;
                (*pcVar77)(param_2,param_3,lVar94,iVar62,uVar55 & 0xffffffff,lVar82,uVar93,lVar95);
                uVar72 = uVar72 + 2;
                lVar94 = lVar94 + local_19c8 * lVar67;
                lVar95 = lVar95 + local_19b8 * 2;
                lVar68 = local_19c8;
                lVar65 = local_19b8;
              } while ((int)uVar72 <= local_1a14);
            }
            uVar93 = local_1a20;
            iVar62 = local_1a2c;
            uVar55 = local_1a38;
            lVar67 = local_1a90;
            if ((int)uVar72 < (int)local_1a3c) {
              iVar58 = local_1a3c - uVar72;
              do {
                local_1ae0 = &local_19d0;
                puStack_1ad0 = auStack_1968;
                local_1ad8 = &uStack_19e0;
                (*pcVar77)(param_2,param_3,lVar94,iVar62,uVar55 & 0xffffffff,lVar82,uVar93,lVar95);
                iVar58 = iVar58 + -1;
                lVar94 = lVar94 + local_19c8 * lVar67;
                lVar95 = lVar95 + local_19b8;
                lVar68 = local_19c8;
                lVar65 = local_19b8;
              } while (iVar58 != 0);
            }
            lVar67 = local_1a48 + 1;
          } while (local_1a5c != (uint)lVar67);
LAB_002df3b4:
          if (*(long *)(local_1ac0 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return;
        }
      }
    }
  }
  local_2070 = auStack_2060;
  puVar64 = (uint *)(param_4 + 3);
  iVar62 = *param_4;
  uVar72 = *param_10;
  puVar88 = *(uint **)(param_4 + 2);
  puVar96 = param_10 + 2;
  puVar90 = *(uint **)puVar96;
  iVar58 = (int)*(short *)((long)param_1 + 0xc);
  sVar21 = *(short *)((long)param_1 + 2);
  puVar6 = puVar88 + 2;
  if (iVar62 < 6) {
    puVar6 = (uint *)(param_4 + 4);
  }
  puVar7 = puVar88 + 1;
  if (iVar62 < 6) {
    puVar7 = puVar64;
  }
  puVar8 = puVar90 + 1;
  puVar42 = puVar90 + 3;
  if ((int)uVar72 < 6) {
    puVar8 = param_10 + 3;
    puVar42 = param_10 + 5;
  }
  lVar67 = *(long *)(param_6 + 2);
  puVar9 = puVar90 + 2;
  if ((int)uVar72 < 6) {
    puVar9 = param_10 + 4;
  }
  sVar22 = *(short *)((long)param_1 + 4);
  if ((int)uVar72 < 6) {
    puVar90 = puVar96;
  }
  piVar69 = (int *)(lVar67 + 8);
  puVar43 = (uint *)(lVar67 + 0xc);
  puVar44 = (uint *)(lVar67 + 4);
  if (*param_6 < 6) {
    piVar69 = param_6 + 4;
    puVar43 = (uint *)(param_6 + 5);
    puVar44 = (uint *)(param_6 + 3);
  }
  puVar10 = puVar88;
  if (iVar62 < 6) {
    puVar10 = (uint *)(param_4 + 2);
  }
  uVar72 = *puVar44;
  iVar80 = (int)*(short *)((long)param_1 + 0x12);
  puVar88 = puVar88 + 3;
  if (iVar62 < 6) {
    puVar88 = (uint *)(param_4 + 5);
  }
  local_2190 = *puVar90;
  if ((int)*puVar10 <= (int)*puVar90) {
    local_2190 = *puVar10;
  }
  uVar12 = *(undefined4 *)((long)param_1 + 0x14);
  sVar23 = *(short *)((long)param_1 + 10);
  sVar24 = *(short *)((long)param_1 + 0xe);
  iVar86 = (int)*(short *)(param_1 + 2);
  iVar30 = *piVar69;
  iVar62 = *(int *)(param_1 + 5);
  iVar28 = *(int *)((long)param_1 + 0x2c);
  uVar13 = *puVar7;
  iVar14 = *(int *)((long)param_1 + 0x1c);
  uVar15 = *puVar88;
  uVar16 = *puVar6;
  uVar17 = *puVar9;
  uVar18 = *puVar8;
  uVar71 = *puVar42;
  if ((int)*puVar43 <= (int)*puVar42) {
    uVar71 = *puVar43;
  }
  if ((int)uVar71 < 0x801) {
    local_21b8 = (undefined1 *)0x0;
    uVar25 = 0x800;
  }
  else {
    local_21b8 = (undefined1 *)thunk_FUN_004855e0((ulong)uVar71 << 2);
    local_2070 = local_21b8;
    uVar25 = uVar71;
  }
  pcVar77 = FUN_002cfa90;
  pcVar73 = (code *)&LAB_002d1ce4;
  pcVar56 = (code *)&LAB_002d1a68;
  bVar46 = sVar23 != 1;
  bVar47 = uVar15 != 1;
  bVar48 = iVar80 != 2;
  if (bVar48) {
    pcVar73 = (code *)0x0;
  }
  if (bVar48 || (bVar46 || bVar47)) {
    pcVar77 = (code *)0x0;
  }
  bVar49 = uVar15 != 2;
  pcVar59 = (code *)&LAB_002cfc44;
  if (bVar48 || (bVar46 || bVar49)) {
    pcVar59 = pcVar77;
  }
  bVar50 = uVar15 != 4;
  pcVar77 = (code *)&LAB_002cfe18;
  if (bVar48 || (bVar50 || (bVar46 || pcVar59 != (code *)0x0))) {
    pcVar77 = pcVar59;
  }
  pcVar59 = (code *)&LAB_002cffec;
  if (iVar80 != 4 || (bVar47 || (bVar46 || pcVar77 != (code *)0x0))) {
    pcVar59 = pcVar77;
  }
  bVar51 = iVar80 != 1;
  if (bVar51) {
    pcVar56 = (code *)0x0;
  }
  pcVar77 = (code *)&LAB_002d00f0;
  if (bVar51 || (bVar50 || (bVar46 || pcVar59 != (code *)0x0))) {
    pcVar77 = pcVar59;
  }
  pcVar59 = (code *)&LAB_002d02cc;
  if (iVar80 != 4 || (bVar50 || (bVar46 || pcVar77 != (code *)0x0))) {
    pcVar59 = pcVar77;
  }
  bVar52 = uVar15 != 8;
  pcVar77 = (code *)&LAB_002d03d0;
  if (bVar51 || (bVar52 || (bVar46 || pcVar59 != (code *)0x0))) {
    pcVar77 = pcVar59;
  }
  pcVar59 = (code *)&LAB_002d0598;
  if (iVar80 != 8 || (bVar49 || (bVar46 || pcVar77 != (code *)0x0))) {
    pcVar59 = pcVar77;
  }
  pcVar77 = (code *)&LAB_002d07b8;
  if (bVar51 || (bVar49 || (bVar46 || pcVar59 != (code *)0x0))) {
    pcVar77 = pcVar59;
  }
  pcVar57 = (code *)&LAB_002d0b88;
  pcVar59 = (code *)&LAB_002d0a48;
  if (bVar51 || (uVar15 != 0xc || (bVar46 || pcVar77 != (code *)0x0))) {
    pcVar59 = pcVar77;
  }
  pcVar77 = (code *)&LAB_002d0d18;
  if (bVar48 || bVar52) {
    pcVar57 = (code *)0x0;
  }
  if (pcVar59 != (code *)0x0) {
    pcVar57 = pcVar59;
  }
  pcVar59 = (code *)&LAB_002d0eb8;
  if (bVar51 || uVar15 != 0x10) {
    pcVar77 = (code *)0x0;
  }
  if (pcVar57 != (code *)0x0) {
    pcVar77 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d1048;
  if (iVar80 != 0x10 || bVar47) {
    pcVar59 = (code *)0x0;
  }
  if (pcVar77 != (code *)0x0) {
    pcVar59 = pcVar77;
  }
  pcVar77 = (code *)&LAB_002d11e8;
  if (iVar80 != 0x14 || bVar47) {
    pcVar57 = (code *)0x0;
  }
  if (pcVar59 != (code *)0x0) {
    pcVar57 = pcVar59;
  }
  pcVar59 = (code *)&LAB_002d13a4;
  pcVar60 = (code *)&LAB_002d1520;
  if (iVar80 != 0x20 || bVar47) {
    pcVar77 = (code *)0x0;
  }
  if (pcVar57 != (code *)0x0) {
    pcVar77 = pcVar57;
  }
  pcVar57 = (code *)&LAB_002d1698;
  if (iVar80 != 8 || bVar47) {
    pcVar59 = (code *)0x0;
  }
  if (pcVar77 != (code *)0x0) {
    pcVar59 = pcVar77;
  }
  pcVar77 = (code *)&LAB_002d188c;
  if (bVar51 || bVar52) {
    pcVar60 = (code *)0x0;
  }
  if (pcVar59 != (code *)0x0) {
    pcVar60 = pcVar59;
  }
  if (bVar51 || bVar49) {
    pcVar57 = (code *)0x0;
  }
  if (pcVar60 != (code *)0x0) {
    pcVar57 = pcVar60;
  }
  if (bVar51 || bVar50) {
    pcVar77 = (code *)0x0;
  }
  pcVar59 = (code *)&LAB_002d1f44;
  if (pcVar57 != (code *)0x0) {
    pcVar77 = pcVar57;
  }
  if (pcVar77 != (code *)0x0) {
    pcVar56 = pcVar77;
  }
  if (pcVar56 != (code *)0x0) {
    pcVar73 = pcVar56;
  }
  if (iVar80 != 3) {
    pcVar59 = (code *)0x0;
  }
  if (pcVar73 != (code *)0x0) {
    pcVar59 = pcVar73;
  }
  pcVar77 = FUN_002d21f8;
  if (pcVar59 != (code *)0x0) {
    pcVar77 = pcVar59;
  }
  if (*param_4 < 6) {
    iVar29 = param_4[4] * param_4[5];
  }
  else {
    lVar67 = *(long *)(param_4 + 2);
    puVar64 = (uint *)(lVar67 + 4);
    iVar29 = *(int *)(lVar67 + 8) * *(int *)(lVar67 + 0xc);
  }
  piVar69 = (int *)(*(long *)(param_6 + 2) + 8);
  puVar6 = (uint *)(*(long *)(param_6 + 2) + 0xc);
  if (*param_6 < 6) {
    piVar69 = param_6 + 4;
    puVar6 = (uint *)(param_6 + 5);
  }
  if (param_14 == 1) {
    iVar66 = uVar17 * uVar71 * param_12;
    local_215c = param_13;
    local_218c = param_12;
joined_r0x002df968:
    param_12 = 0;
    if ((int)local_2190 < 1) goto LAB_002dfef0;
  }
  else {
    local_215c = uVar18;
    if (param_14 != 0) {
      iVar66 = 0;
      local_218c = 0;
      goto joined_r0x002df968;
    }
    uVar53 = *param_10;
    uVar55 = (ulong)uVar53;
    puVar90 = *(uint **)(param_10 + 2);
    if ((int)uVar53 < 6) {
      puVar90 = puVar96;
    }
    if ((int)uVar53 < 1) {
      iVar66 = 1;
    }
    else {
      if (uVar53 != 1) {
        uVar70 = 0;
        uVar83 = uVar55 & 0xfffffffe;
        iVar87 = 1;
        iVar66 = 1;
        do {
          if (uVar70 == 0) {
            uVar53 = 1;
          }
          else {
            uVar53 = puVar90[uVar70];
          }
          lVar67 = uVar70 + 1;
          uVar70 = uVar70 + 2;
          iVar87 = uVar53 * iVar87;
          iVar66 = puVar90[lVar67] * iVar66;
        } while (uVar83 != uVar70);
        iVar66 = iVar66 * iVar87;
        goto joined_r0x002df9ec;
      }
      uVar83 = 0;
      iVar66 = 1;
      do {
        while (uVar83 != 0) {
          puVar88 = puVar90 + uVar83;
          uVar83 = uVar83 + 1;
          iVar66 = *puVar88 * iVar66;
joined_r0x002df9ec:
          if (uVar83 == uVar55) goto LAB_002dfa20;
        }
        uVar83 = 1;
      } while (uVar55 != 1);
    }
LAB_002dfa20:
    local_2190 = param_13;
    local_218c = 0;
    iVar66 = iVar66 * param_12;
    if ((int)param_13 <= (int)param_12) goto LAB_002dfef0;
  }
  uVar53 = 0;
  if (uVar71 != 0) {
    uVar53 = (int)uVar25 / (int)uVar71;
  }
  uVar25 = *puVar64;
  lVar67 = (long)(int)param_12;
  uVar26 = *puVar6;
  iVar87 = *piVar69;
  uVar55 = (ulong)uVar71;
  local_20c8 = (undefined8 *)(param_11 + iVar66);
  do {
    if ((int)local_218c < (int)local_215c) {
      uVar81 = local_218c;
      iVar66 = local_218c * iVar58 - (int)sVar22;
      do {
        uVar63 = uVar81 * iVar58 - (int)sVar22;
        uVar31 = 0;
        if (iVar86 != 0) {
          uVar31 = (int)((iVar86 + uVar13 + -1) - uVar63) / iVar86;
        }
        if ((int)uVar72 <= (int)uVar31) {
          uVar31 = uVar72;
        }
        if (0 < (int)uVar17) {
          uVar32 = 0;
          if (iVar86 != 0) {
            uVar32 = (int)(~uVar63 + iVar86) / iVar86;
          }
          uVar32 = uVar32 & ((int)uVar32 >> 0x1f ^ 0xffffffffU);
          local_20c0 = 0;
          local_2064 = 0;
          uVar63 = uVar53;
          do {
            uVar1 = local_2064 + uVar53;
            uVar4 = uVar17;
            if ((int)uVar63 <= (int)uVar17) {
              uVar4 = uVar63;
            }
            uVar11 = uVar1;
            if ((int)uVar17 <= (int)uVar1) {
              uVar11 = uVar17;
            }
            iVar33 = uVar11 - local_2064;
            FUN_002dddd0(iVar33,(ulong)uVar71,uVar93);
            lVar94 = (ulong)uVar31 - (ulong)uVar32;
            lVar82 = lVar65 + (long)iVar87 * (long)(int)uVar26 * (ulong)uVar32;
            iVar92 = iVar29 * (iVar66 + iVar86 * uVar32);
            if ((int)uVar32 < (int)uVar31) {
              do {
                (*pcVar77)((int)sVar23,(int)sVar24,uVar15,uVar16,
                           lVar68 + lVar67 * (long)(int)uVar25 * (long)iVar29 + (long)iVar92,uVar12,
                           (int)sVar21,iVar80,iVar30,lVar82,local_2064,uVar11,uVar71,local_2070);
                lVar94 = lVar94 + -1;
                lVar82 = lVar82 + (long)iVar87 * (long)(int)uVar26;
                iVar92 = iVar92 + iVar29 * iVar86;
              } while (lVar94 != 0);
            }
            if ((int)uVar71 < 8) {
              uVar70 = 0;
LAB_002dfdfc:
              if ((0 < iVar33) && ((int)uVar70 < (int)uVar71)) {
                puVar75 = local_2070;
                puVar78 = local_20c8;
                uVar83 = uVar70 & 0xffffffff;
                do {
                  uVar85 = uVar70 & 0xffffffff;
                  uVar89 = (ulong)(uVar4 + local_20c0);
                  do {
                    uVar54 = *(uint *)(param_3 + uVar83 * 4);
                    iVar27 = *(int *)(param_2 + uVar83 * 4);
                    iVar92 = 1 << (ulong)(uVar54 & 0x1f);
                    uVar11 = 0;
                    if ((int)uVar54 < 1) {
                      uVar11 = -uVar54;
                    }
                    if ((int)uVar54 < 1) {
                      iVar92 = 1;
                    }
                    lVar82 = (long)iVar92 * (long)*(int *)(puVar75 + uVar85 * 4);
                    if (((int)((long)iVar92 * (long)*(int *)(puVar75 + uVar85 * 4)) == iVar27) &&
                       (lVar82 = (long)iVar27, iVar27 == -0x80000000)) {
                      uVar91 = 0x7fffffff;
                    }
                    else {
                      lVar82 = lVar82 * iVar27;
                      lVar94 = 0x40000000;
                      if (lVar82 < 0) {
                        lVar94 = -0x3fffffff;
                      }
                      uVar3 = lVar94 + lVar82;
                      uVar91 = uVar3 + 0x7fffffff;
                      if (-1 < (long)uVar3) {
                        uVar91 = uVar3;
                      }
                      uVar91 = uVar91 >> 0x1f;
                    }
                    uVar54 = (uint)(-1L << ((ulong)uVar11 & 0x3f));
                    iVar92 = ((int)(uint)uVar91 >> (uVar11 & 0x1f)) + iVar14;
                    if ((int)(((uint)(uVar91 >> 0x1f) & 1) + ((int)~uVar54 >> 1)) <
                        (int)((uint)uVar91 & (uVar54 ^ 0xffffffff))) {
                      iVar92 = iVar92 + 1;
                    }
                    iVar27 = iVar62;
                    if (iVar62 <= iVar92) {
                      iVar27 = iVar92;
                    }
                    iVar92 = iVar28;
                    if (iVar27 <= iVar28) {
                      iVar92 = iVar27;
                    }
                    uVar89 = uVar89 - 1;
                    *(char *)((long)puVar78 + uVar85) = (char)iVar92;
                    uVar85 = uVar85 + (long)(int)uVar71;
                  } while (uVar89 != 0);
                  uVar83 = uVar83 + 1;
                  puVar78 = (undefined8 *)((long)puVar78 + 1);
                  puVar75 = puVar75 + 4;
                } while (uVar83 != uVar55);
              }
            }
            else {
              auVar35._8_4_ = iVar62;
              auVar35._0_8_ = CONCAT44(iVar62,iVar62);
              auVar34._8_4_ = iVar62;
              auVar34._0_8_ = CONCAT44(iVar62,iVar62);
              auVar37._8_4_ = iVar28;
              auVar37._0_8_ = CONCAT44(iVar28,iVar28);
              auVar36._8_4_ = iVar28;
              auVar36._0_8_ = CONCAT44(iVar28,iVar28);
              if (0 < iVar33) {
                uVar70 = 0;
                pauVar74 = (undefined1 (*) [16])(local_2070 + 0x10);
                puVar78 = local_20c8;
                do {
                  pauVar79 = (undefined1 (*) [16])(param_3 + uVar70 * 4);
                  pauVar2 = (undefined1 (*) [16])(param_2 + uVar70 * 4);
                  auVar99 = *pauVar79;
                  auVar100 = pauVar79[1];
                  auVar38 = *pauVar2;
                  auVar39 = pauVar2[1];
                  auVar97 = NEON_smax(auVar99,ZEXT816(0),4);
                  auVar98 = NEON_smax(auVar100,ZEXT816(0),4);
                  auVar99 = NEON_smin(auVar99,ZEXT816(0),4);
                  auVar100 = NEON_smin(auVar100,ZEXT816(0),4);
                  pauVar79 = pauVar74;
                  puVar84 = puVar78;
                  uVar83 = (ulong)(uVar4 + local_20c0);
                  do {
                    pauVar2 = pauVar79 + -1;
                    auVar103 = *pauVar79;
                    uVar83 = uVar83 - 1;
                    pauVar79 = (undefined1 (*) [16])(*pauVar79 + uVar55 * 4);
                    auVar102 = NEON_sshl(*pauVar2,auVar97,4);
                    auVar104 = NEON_sshl(auVar103,auVar98,4);
                    auVar103 = NEON_sqrdmulh(auVar102,auVar38,4);
                    auVar102 = NEON_sqrdmulh(auVar104,auVar39,4);
                    auVar103 = NEON_srshl(auVar103,auVar99,4);
                    auVar104 = NEON_srshl(auVar102,auVar100,4);
                    auVar102._0_4_ = auVar103._0_4_ + iVar14;
                    auVar102._4_4_ = auVar103._4_4_ + iVar14;
                    auVar102._8_4_ = auVar103._8_4_ + iVar14;
                    auVar102._12_4_ = auVar103._12_4_ + iVar14;
                    auVar105._0_4_ = auVar104._0_4_ + iVar14;
                    auVar105._4_4_ = auVar104._4_4_ + iVar14;
                    auVar105._8_4_ = auVar104._8_4_ + iVar14;
                    auVar105._12_4_ = auVar104._12_4_ + iVar14;
                    auVar34._12_4_ = iVar62;
                    auVar103 = NEON_smax(auVar102,auVar34,4);
                    auVar35._12_4_ = iVar62;
                    auVar102 = NEON_smax(auVar105,auVar35,4);
                    auVar36._12_4_ = iVar28;
                    auVar103 = NEON_smin(auVar103,auVar36,4);
                    auVar37._12_4_ = iVar28;
                    auVar102 = NEON_smin(auVar102,auVar37,4);
                    auVar103._0_8_ = NEON_sqxtn(auVar103._0_8_,auVar103,4);
                    auVar103 = NEON_sqxtn2(auVar103,auVar102,4);
                    uVar101 = NEON_sqxtn(auVar103._0_8_,auVar103,2);
                    *puVar84 = uVar101;
                    puVar84 = (undefined8 *)((long)puVar84 + uVar55);
                  } while (uVar83 != 0);
                  uVar70 = uVar70 + 8;
                  puVar78 = puVar78 + 1;
                  pauVar74 = pauVar74 + 2;
                } while ((long)uVar70 <= (long)(int)(uVar71 - 8));
                goto LAB_002dfdfc;
              }
            }
            local_20c8 = (undefined8 *)((long)local_20c8 + (long)(int)(iVar33 * uVar71));
            uVar63 = uVar63 + uVar53;
            local_20c0 = local_20c0 - uVar53;
            local_2064 = uVar1;
          } while ((int)uVar1 < (int)uVar17);
        }
        uVar81 = uVar81 + 1;
        iVar66 = iVar66 + iVar58;
      } while (uVar81 != local_215c);
    }
    lVar67 = lVar67 + 1;
    local_20c8 = (undefined8 *)
                 ((long)local_20c8 +
                 (long)(int)(uVar17 * uVar71 * ((uVar18 - local_215c) + local_218c)));
  } while (local_2190 != (uint)lVar67);
LAB_002dfef0:
  if (local_21b8 != (undefined1 *)0x0) {
    free(local_21b8);
  }
  return;
}

