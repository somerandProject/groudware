// rea decompile_all
// name: FUN_0025cabc
// address: 0x25cabc
// body: available
// range: 0x25cabc-0x25dcab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25dca0 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25dca4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x25dca8 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025cabc(long param_1,long param_2)

{
  undefined8 *****pppppuVar1;
  long lVar2;
  undefined1 (*pauVar3) [16];
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  undefined8 *****pppppuVar28;
  undefined8 *****pppppuVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int *piVar37;
  bool bVar38;
  undefined8 uVar39;
  undefined4 *puVar40;
  undefined8 *****pppppuVar41;
  ulong uVar42;
  float *pfVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  ulong uVar48;
  undefined8 *puVar49;
  long lVar50;
  int *piVar51;
  undefined8 *****pppppuVar52;
  ulong uVar53;
  float *pfVar54;
  float *pfVar55;
  ulong uVar56;
  long lVar57;
  ulong uVar58;
  long lVar59;
  long lVar60;
  uint *puVar61;
  long lVar62;
  long lVar63;
  ulong uVar64;
  long lVar65;
  undefined1 (*pauVar66) [16];
  uint *puVar67;
  long lVar68;
  long lVar69;
  uint uVar70;
  code *pcVar71;
  undefined8 uVar72;
  uint uVar73;
  uint uVar74;
  long lVar75;
  undefined1 (*pauVar76) [16];
  undefined8 *puVar77;
  float fVar78;
  uint uVar79;
  uint uVar80;
  int iVar81;
  uint uVar82;
  int iVar84;
  int iVar85;
  undefined1 auVar83 [16];
  int iVar86;
  int iVar87;
  int iVar92;
  int iVar93;
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  int iVar94;
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  float fVar113;
  float fVar114;
  long local_1b0;
  long local_1a8;
  int *local_1a0;
  uint local_198 [2];
  undefined8 *****local_190 [3];
  uint local_178;
  int local_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined8 uStack_164;
  uint local_158 [2];
  undefined8 *****local_150 [3];
  uint local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined4 uStack_11c;
  undefined1 auStack_118 [12];
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined8 local_d8;
  uint local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar39 = FUN_003d9114(param_1,param_2,0,&local_1a0);
  if ((((int)uVar39 != 0) || (uVar39 = FUN_003d9114(param_1,param_2,1,&local_1a8), (int)uVar39 != 0)
      ) || (uVar39 = FUN_003d9270(param_1,param_2,0,&local_1b0), (int)uVar39 != 0))
  goto LAB_0025dc70;
  lVar50 = *(long *)(param_2 + 0x20);
  iVar81 = *local_1a0;
  if (iVar81 == 9) {
    local_178 = -local_1a0[7];
    local_174 = -*(int *)(local_1a8 + 0x1c);
    local_170 = *(undefined4 *)(local_1b0 + 0x1c);
    auVar83 = *(undefined1 (*) [16])(lVar50 + 0x110);
    uStack_164 = auVar83._8_8_;
    uStack_16c = auVar83._0_4_;
    uStack_168 = auVar83._4_4_;
    if (*(char *)(lVar50 + 0x120) == '\0') {
      puVar67 = *(uint **)(local_1a0 + 4);
      uVar70 = *puVar67;
      local_d0 = uVar70;
      if ((int)uVar70 < 6) {
        puVar40 = &uStack_c8;
      }
      else {
        puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
        uStack_c8 = SUB84(puVar40,0);
        uStack_c4 = (undefined4)((ulong)puVar40 >> 0x20);
      }
      memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
      puVar67 = *(uint **)(local_1a8 + 0x10);
      uVar39 = *(undefined8 *)(local_1a0 + 2);
      uVar70 = *puVar67;
      local_138 = uVar70;
      if ((int)uVar70 < 6) {
        puVar40 = &uStack_130;
      }
      else {
        puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
        uStack_130 = SUB84(puVar40,0);
        uStack_12c = (undefined4)((ulong)puVar40 >> 0x20);
      }
      memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
      puVar67 = *(uint **)(local_1b0 + 0x10);
      uVar72 = *(undefined8 *)(local_1a8 + 8);
      uVar70 = *puVar67;
      local_158[0] = uVar70;
      if ((int)uVar70 < 6) {
        pppppuVar41 = local_150;
      }
      else {
        pppppuVar41 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar70 << 2);
        local_150[0] = pppppuVar41;
      }
      memcpy(pppppuVar41,puVar67 + 1,(long)(int)uVar70 << 2);
      FUN_00265574(&local_178,&local_d0,uVar39,&local_138,uVar72,local_158,
                   *(undefined8 *)(local_1b0 + 8));
    }
    else {
      puVar67 = *(uint **)(local_1a0 + 4);
      uVar70 = *puVar67;
      local_d0 = uVar70;
      if ((int)uVar70 < 6) {
        puVar40 = &uStack_c8;
      }
      else {
        puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
        uStack_c8 = SUB84(puVar40,0);
        uStack_c4 = (undefined4)((ulong)puVar40 >> 0x20);
      }
      memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
      puVar67 = *(uint **)(local_1a8 + 0x10);
      uVar39 = *(undefined8 *)(local_1a0 + 2);
      uVar70 = *puVar67;
      local_138 = uVar70;
      if ((int)uVar70 < 6) {
        puVar40 = &uStack_130;
      }
      else {
        puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
        uStack_130 = SUB84(puVar40,0);
        uStack_12c = (undefined4)((ulong)puVar40 >> 0x20);
      }
      memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
      puVar67 = *(uint **)(local_1b0 + 0x10);
      uVar72 = *(undefined8 *)(local_1a8 + 8);
      uVar70 = *puVar67;
      local_158[0] = uVar70;
      if ((int)uVar70 < 6) {
        pppppuVar41 = local_150;
      }
      else {
        pppppuVar41 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar70 << 2);
        local_150[0] = pppppuVar41;
      }
      memcpy(pppppuVar41,puVar67 + 1,(long)(int)uVar70 << 2);
      FUN_0026513c(&local_178,&local_d0,uVar39,&local_138,uVar72,local_158,
                   *(undefined8 *)(local_1b0 + 8));
    }
LAB_0025d0a0:
    if ((5 < (int)local_158[0]) && (local_150[0] != (undefined8 *****)0x0)) {
      free(local_150[0]);
    }
    if ((5 < (int)local_138) && ((void *)CONCAT44(uStack_12c,uStack_130) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_12c,uStack_130));
    }
    if ((5 < (int)local_d0) && ((void *)CONCAT44(uStack_c4,uStack_c8) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_c4,uStack_c8));
    }
  }
  else {
    if (iVar81 == 3) {
      local_178 = -local_1a0[7];
      local_174 = -*(int *)(local_1a8 + 0x1c);
      local_170 = *(undefined4 *)(local_1b0 + 0x1c);
      auVar83 = *(undefined1 (*) [16])(lVar50 + 0x110);
      uStack_164 = auVar83._8_8_;
      uStack_16c = auVar83._0_4_;
      uStack_168 = auVar83._4_4_;
      if (*(char *)(lVar50 + 0x120) == '\0') {
        puVar67 = *(uint **)(local_1a0 + 4);
        uVar70 = *puVar67;
        local_d0 = uVar70;
        if ((int)uVar70 < 6) {
          puVar40 = &uStack_c8;
        }
        else {
          puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
          uStack_c8 = SUB84(puVar40,0);
          uStack_c4 = (undefined4)((ulong)puVar40 >> 0x20);
        }
        memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
        puVar67 = *(uint **)(local_1a8 + 0x10);
        uVar39 = *(undefined8 *)(local_1a0 + 2);
        uVar70 = *puVar67;
        local_138 = uVar70;
        if ((int)uVar70 < 6) {
          puVar40 = &uStack_130;
        }
        else {
          puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
          uStack_130 = SUB84(puVar40,0);
          uStack_12c = (undefined4)((ulong)puVar40 >> 0x20);
        }
        memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
        puVar67 = *(uint **)(local_1b0 + 0x10);
        uVar72 = *(undefined8 *)(local_1a8 + 8);
        uVar70 = *puVar67;
        local_158[0] = uVar70;
        if ((int)uVar70 < 6) {
          pppppuVar41 = local_150;
        }
        else {
          pppppuVar41 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar70 << 2);
          local_150[0] = pppppuVar41;
        }
        memcpy(pppppuVar41,puVar67 + 1,(long)(int)uVar70 << 2);
        FUN_00264e04(&local_178,&local_d0,uVar39,&local_138,uVar72,local_158,
                     *(undefined8 *)(local_1b0 + 8));
      }
      else {
        puVar67 = *(uint **)(local_1a0 + 4);
        uVar70 = *puVar67;
        local_d0 = uVar70;
        if ((int)uVar70 < 6) {
          puVar40 = &uStack_c8;
        }
        else {
          puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
          uStack_c8 = SUB84(puVar40,0);
          uStack_c4 = (undefined4)((ulong)puVar40 >> 0x20);
        }
        memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
        puVar67 = *(uint **)(local_1a8 + 0x10);
        uVar39 = *(undefined8 *)(local_1a0 + 2);
        uVar70 = *puVar67;
        local_138 = uVar70;
        if ((int)uVar70 < 6) {
          puVar40 = &uStack_130;
        }
        else {
          puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
          uStack_130 = SUB84(puVar40,0);
          uStack_12c = (undefined4)((ulong)puVar40 >> 0x20);
        }
        memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
        puVar67 = *(uint **)(local_1b0 + 0x10);
        uVar72 = *(undefined8 *)(local_1a8 + 8);
        uVar70 = *puVar67;
        local_158[0] = uVar70;
        if ((int)uVar70 < 6) {
          pppppuVar41 = local_150;
        }
        else {
          pppppuVar41 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar70 << 2);
          local_150[0] = pppppuVar41;
        }
        memcpy(pppppuVar41,puVar67 + 1,(long)(int)uVar70 << 2);
        FUN_002649e0(&local_178,&local_d0,uVar39,&local_138,uVar72,local_158,
                     *(undefined8 *)(local_1b0 + 8));
      }
      goto LAB_0025d0a0;
    }
    if (iVar81 != 1) {
      pcVar71 = *(code **)(param_1 + 0x28);
      uVar39 = FUN_004436ec();
      (*pcVar71)(param_1,"Only float32 and uint8 and int8 are supported currently, got %d.",uVar39);
      uVar39 = 1;
      goto LAB_0025dc70;
    }
    puVar67 = *(uint **)(local_1a0 + 4);
    uVar70 = *puVar67;
    local_d0 = uVar70;
    if ((int)uVar70 < 6) {
      puVar40 = &uStack_c8;
    }
    else {
      puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
      uStack_c8 = SUB84(puVar40,0);
      uStack_c4 = (undefined4)((ulong)puVar40 >> 0x20);
    }
    memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
    if (local_1a8 == 0) {
      local_158[0] = 0;
    }
    else {
      puVar67 = *(uint **)(local_1a8 + 0x10);
      uVar70 = *puVar67;
      local_158[0] = uVar70;
      if ((int)uVar70 < 6) {
        pppppuVar41 = local_150;
      }
      else {
        pppppuVar41 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar70 << 2);
        local_150[0] = pppppuVar41;
      }
      memcpy(pppppuVar41,puVar67 + 1,(long)(int)uVar70 << 2);
    }
    uVar42 = FUN_00265f94(&local_d0,local_158,&local_138);
    if ((5 < (int)local_158[0]) && (local_150[0] != (undefined8 *****)0x0)) {
      free(local_150[0]);
    }
    if ((5 < (int)local_d0) && ((void *)CONCAT44(uStack_c4,uStack_c8) != (void *)0x0)) {
      free((void *)CONCAT44(uStack_c4,uStack_c8));
    }
    if ((uVar42 & 1) == 0) {
      if (local_1a0 == (int *)0x0) {
        uVar70 = 0;
        local_d0 = 0;
      }
      else {
        puVar67 = *(uint **)(local_1a0 + 4);
        uVar70 = *puVar67;
        local_d0 = uVar70;
        if ((int)uVar70 < 6) {
          puVar40 = &uStack_c8;
        }
        else {
          puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
          uStack_c8 = SUB84(puVar40,0);
          uStack_c4 = (undefined4)((ulong)puVar40 >> 0x20);
        }
        memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
      }
      if (local_1a8 == 0) {
        uVar73 = 0;
        local_158[0] = 0;
      }
      else {
        puVar67 = *(uint **)(local_1a8 + 0x10);
        uVar73 = *puVar67;
        local_158[0] = uVar73;
        if ((int)uVar73 < 6) {
          pppppuVar41 = local_150;
        }
        else {
          pppppuVar41 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar73 << 2);
          local_150[0] = pppppuVar41;
        }
        memcpy(pppppuVar41,puVar67 + 1,(long)(int)uVar73 << 2);
      }
      if (local_1b0 == 0) {
        uVar74 = 0;
        local_178 = 0;
      }
      else {
        puVar67 = *(uint **)(local_1b0 + 0x10);
        uVar74 = *puVar67;
        local_178 = uVar74;
        if ((int)uVar74 < 6) {
          puVar40 = &local_170;
        }
        else {
          puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar74 << 2);
          local_170 = SUB84(puVar40,0);
          uStack_16c = (undefined4)((ulong)puVar40 >> 0x20);
        }
        memcpy(puVar40,puVar67 + 1,(long)(int)uVar74 << 2);
      }
      if ((int)uVar70 < 6) {
        if (0 < (int)uVar70) {
          puVar40 = &uStack_c8;
          goto LAB_0025d7a8;
        }
        uVar79 = 1;
      }
      else {
        puVar40 = (undefined4 *)CONCAT44(uStack_c4,uStack_c8);
LAB_0025d7a8:
        uVar42 = (ulong)uVar70;
        if (uVar70 < 8) {
          uVar53 = 0;
          uVar79 = 1;
        }
        else {
          uVar53 = uVar42 & 0xfffffff8;
          piVar51 = puVar40 + 4;
          iVar85 = 1;
          iVar81 = 1;
          iVar84 = 1;
          iVar86 = 1;
          iVar93 = 1;
          iVar87 = 1;
          iVar92 = 1;
          iVar94 = 1;
          uVar56 = uVar53;
          do {
            piVar37 = piVar51 + -4;
            piVar21 = piVar51 + -3;
            piVar22 = piVar51 + -2;
            piVar23 = piVar51 + -1;
            iVar24 = *piVar51;
            piVar25 = piVar51 + 1;
            piVar26 = piVar51 + 2;
            piVar27 = piVar51 + 3;
            uVar56 = uVar56 - 8;
            piVar51 = piVar51 + 8;
            iVar81 = *piVar37 * iVar81;
            iVar84 = *piVar21 * iVar84;
            iVar85 = *piVar22 * iVar85;
            iVar86 = *piVar23 * iVar86;
            iVar87 = iVar24 * iVar87;
            iVar92 = *piVar25 * iVar92;
            iVar93 = *piVar26 * iVar93;
            iVar94 = *piVar27 * iVar94;
          } while (uVar56 != 0);
          uVar79 = iVar87 * iVar81 * iVar93 * iVar85 * iVar92 * iVar84 * iVar94 * iVar86;
          if (uVar53 == uVar42) goto LAB_0025d914;
        }
        lVar50 = uVar42 - uVar53;
        piVar51 = puVar40 + uVar53;
        do {
          lVar50 = lVar50 + -1;
          uVar79 = *piVar51 * uVar79;
          piVar51 = piVar51 + 1;
        } while (lVar50 != 0);
      }
LAB_0025d914:
      if ((int)uVar73 < 6) {
        if (0 < (int)uVar73) {
          pppppuVar41 = local_150;
          goto LAB_0025d934;
        }
        uVar80 = 1;
      }
      else {
        pppppuVar41 = local_150[0];
LAB_0025d934:
        uVar42 = (ulong)uVar73;
        if (uVar73 < 8) {
          uVar53 = 0;
          uVar80 = 1;
        }
        else {
          uVar53 = uVar42 & 0xfffffff8;
          pppppuVar52 = pppppuVar41 + 2;
          iVar85 = 1;
          iVar81 = 1;
          iVar84 = 1;
          iVar86 = 1;
          iVar93 = 1;
          iVar87 = 1;
          iVar92 = 1;
          iVar94 = 1;
          uVar56 = uVar53;
          do {
            pppppuVar1 = pppppuVar52 + -2;
            piVar51 = (int *)((long)pppppuVar52 + -0xc);
            pppppuVar28 = pppppuVar52 + -1;
            piVar37 = (int *)((long)pppppuVar52 + -4);
            iVar24 = *(int *)pppppuVar52;
            piVar21 = (int *)((long)pppppuVar52 + 4);
            pppppuVar29 = pppppuVar52 + 1;
            piVar22 = (int *)((long)pppppuVar52 + 0xc);
            uVar56 = uVar56 - 8;
            pppppuVar52 = pppppuVar52 + 4;
            iVar81 = *(int *)pppppuVar1 * iVar81;
            iVar84 = *piVar51 * iVar84;
            iVar85 = *(int *)pppppuVar28 * iVar85;
            iVar86 = *piVar37 * iVar86;
            iVar87 = iVar24 * iVar87;
            iVar92 = *piVar21 * iVar92;
            iVar93 = *(int *)pppppuVar29 * iVar93;
            iVar94 = *piVar22 * iVar94;
          } while (uVar56 != 0);
          uVar80 = iVar87 * iVar81 * iVar93 * iVar85 * iVar92 * iVar84 * iVar94 * iVar86;
          if (uVar53 == uVar42) goto LAB_0025d9b4;
        }
        lVar50 = uVar42 - uVar53;
        piVar51 = (int *)((long)pppppuVar41 + uVar53 * 4);
        do {
          lVar50 = lVar50 + -1;
          uVar80 = *piVar51 * uVar80;
          piVar51 = piVar51 + 1;
        } while (lVar50 != 0);
      }
LAB_0025d9b4:
      if ((int)uVar74 < 6) {
        if (0 < (int)uVar74) {
          puVar40 = &local_170;
          goto LAB_0025d9d4;
        }
        uVar82 = 1;
      }
      else {
        puVar40 = (undefined4 *)CONCAT44(uStack_16c,local_170);
LAB_0025d9d4:
        uVar42 = (ulong)uVar74;
        if (uVar74 < 8) {
          uVar53 = 0;
          uVar82 = 1;
        }
        else {
          uVar53 = uVar42 & 0xfffffff8;
          piVar51 = puVar40 + 4;
          iVar85 = 1;
          iVar81 = 1;
          iVar84 = 1;
          iVar86 = 1;
          iVar93 = 1;
          iVar87 = 1;
          iVar92 = 1;
          iVar94 = 1;
          uVar56 = uVar53;
          do {
            piVar37 = piVar51 + -4;
            piVar21 = piVar51 + -3;
            piVar22 = piVar51 + -2;
            piVar23 = piVar51 + -1;
            iVar24 = *piVar51;
            piVar25 = piVar51 + 1;
            piVar26 = piVar51 + 2;
            piVar27 = piVar51 + 3;
            uVar56 = uVar56 - 8;
            piVar51 = piVar51 + 8;
            iVar81 = *piVar37 * iVar81;
            iVar84 = *piVar21 * iVar84;
            iVar85 = *piVar22 * iVar85;
            iVar86 = *piVar23 * iVar86;
            iVar87 = iVar24 * iVar87;
            iVar92 = *piVar25 * iVar92;
            iVar93 = *piVar26 * iVar93;
            iVar94 = *piVar27 * iVar94;
          } while (uVar56 != 0);
          uVar82 = iVar87 * iVar81 * iVar93 * iVar85 * iVar92 * iVar84 * iVar94 * iVar86;
          if (uVar53 == uVar42) goto LAB_0025da54;
        }
        lVar50 = uVar42 - uVar53;
        piVar51 = puVar40 + uVar53;
        do {
          lVar50 = lVar50 + -1;
          uVar82 = *piVar51 * uVar82;
          piVar51 = piVar51 + 1;
        } while (lVar50 != 0);
      }
LAB_0025da54:
      if (uVar79 != uVar80) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (uVar79 != uVar82) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((5 < (int)uVar74) && ((void *)CONCAT44(uStack_16c,local_170) != (void *)0x0)) {
        free((void *)CONCAT44(uStack_16c,local_170));
      }
      if ((5 < (int)uVar73) && (local_150[0] != (undefined8 *****)0x0)) {
        free(local_150[0]);
      }
      if ((5 < (int)uVar70) && ((void *)CONCAT44(uStack_c4,uStack_c8) != (void *)0x0)) {
        free((void *)CONCAT44(uStack_c4,uStack_c8));
      }
      lVar50 = 0;
      if (local_1a8 != 0) {
        lVar50 = *(long *)(local_1a8 + 8);
      }
      lVar75 = 0;
      if (local_1a0 != (int *)0x0) {
        lVar75 = *(long *)(local_1a0 + 2);
      }
      lVar68 = 0;
      if (local_1b0 != 0) {
        lVar68 = *(long *)(local_1b0 + 8);
      }
      if ((int)uVar79 < 0x10) {
        uVar42 = 0;
      }
      else {
        uVar42 = 0;
        puVar67 = (uint *)(lVar75 + 0x20);
        puVar49 = (undefined8 *)(lVar50 + 0x20);
        puVar61 = (uint *)(lVar68 + 0x20);
        do {
          fVar78 = (float)puVar67[-8];
          fVar14 = (float)puVar67[-7];
          fVar15 = (float)puVar67[-6];
          fVar16 = (float)puVar67[-5];
          fVar17 = (float)puVar67[-4];
          fVar18 = (float)puVar67[-3];
          fVar19 = (float)puVar67[-2];
          fVar20 = (float)puVar67[-1];
          fVar30 = *(float *)(puVar49 + -4);
          fVar31 = *(float *)((long)puVar49 + -0x1c);
          fVar32 = *(float *)((long)puVar49 + -0x14);
          fVar33 = *(float *)(puVar49 + -2);
          fVar34 = *(float *)((long)puVar49 + -0xc);
          fVar35 = *(float *)(puVar49 + -1);
          fVar36 = *(float *)((long)puVar49 + -4);
          fVar101 = (float)*(undefined8 *)(puVar67 + 2);
          fVar102 = (float)((ulong)*(undefined8 *)(puVar67 + 2) >> 0x20);
          uVar70 = *puVar67;
          uVar73 = puVar67[1];
          uVar74 = puVar67[2];
          fVar99 = (float)*(undefined8 *)puVar67;
          fVar100 = (float)((ulong)*(undefined8 *)puVar67 >> 0x20);
          fVar105 = (float)*(undefined8 *)(puVar67 + 6);
          fVar106 = (float)((ulong)*(undefined8 *)(puVar67 + 6) >> 0x20);
          uVar39 = *(undefined8 *)(puVar67 + 4);
          uVar80 = puVar67[4];
          uVar82 = puVar67[5];
          uVar13 = puVar67[6];
          fVar103 = (float)uVar39;
          fVar104 = (float)((ulong)uVar39 >> 0x20);
          fVar107 = fVar99 * (float)*puVar49;
          fVar108 = fVar100 * (float)((ulong)*puVar49 >> 0x20);
          fVar109 = fVar101 * (float)puVar49[1];
          fVar110 = fVar102 * (float)((ulong)puVar49[1] >> 0x20);
          fVar111 = fVar103 * (float)puVar49[2];
          fVar112 = fVar104 * (float)((ulong)puVar49[2] >> 0x20);
          fVar113 = fVar105 * (float)puVar49[3];
          fVar114 = fVar106 * (float)((ulong)puVar49[3] >> 0x20);
          uVar42 = uVar42 + 0x10;
          puVar61[-6] = (uint)fVar15 ^
                        ((uint)fVar15 ^ (uint)(fVar15 * *(float *)(puVar49 + -3))) &
                        ~-(uint)(0.0 <= fVar15);
          puVar61[-5] = (uint)fVar16 ^
                        ((uint)fVar16 ^ (uint)(fVar16 * fVar32)) & ~-(uint)(0.0 <= fVar16);
          puVar61[-8] = (uint)fVar78 ^
                        ((uint)fVar78 ^ (uint)(fVar78 * fVar30)) & ~-(uint)(0.0 <= fVar78);
          puVar61[-7] = (uint)fVar14 ^
                        ((uint)fVar14 ^ (uint)(fVar14 * fVar31)) & ~-(uint)(0.0 <= fVar14);
          puVar61[-2] = (uint)fVar19 ^
                        ((uint)fVar19 ^ (uint)(fVar19 * fVar35)) & ~-(uint)(0.0 <= fVar19);
          puVar61[-1] = (uint)fVar20 ^
                        ((uint)fVar20 ^ (uint)(fVar20 * fVar36)) & ~-(uint)(0.0 <= fVar20);
          puVar61[-4] = (uint)fVar17 ^
                        ((uint)fVar17 ^ (uint)(fVar17 * fVar33)) & ~-(uint)(0.0 <= fVar17);
          puVar61[-3] = (uint)fVar18 ^
                        ((uint)fVar18 ^ (uint)(fVar18 * fVar34)) & ~-(uint)(0.0 <= fVar18);
          puVar61[2] = (uint)fVar109 ^ ((uint)fVar109 ^ uVar74) & -(uint)(0.0 <= fVar101);
          puVar61[3] = (uint)fVar110 ^ ((uint)fVar110 ^ (uint)fVar102) & -(uint)(0.0 <= fVar102);
          *puVar61 = (uint)fVar107 ^ ((uint)fVar107 ^ uVar70) & -(uint)(0.0 <= fVar99);
          puVar61[1] = (uint)fVar108 ^ ((uint)fVar108 ^ uVar73) & -(uint)(0.0 <= fVar100);
          puVar61[6] = (uint)fVar113 ^ ((uint)fVar113 ^ uVar13) & -(uint)(0.0 <= fVar105);
          puVar61[7] = (uint)fVar114 ^ ((uint)fVar114 ^ (uint)fVar106) & -(uint)(0.0 <= fVar106);
          puVar61[4] = (uint)fVar111 ^ ((uint)fVar111 ^ uVar80) & -(uint)(0.0 <= fVar103);
          puVar61[5] = (uint)fVar112 ^ ((uint)fVar112 ^ uVar82) & -(uint)(0.0 <= fVar104);
          puVar67 = puVar67 + 0x10;
          puVar49 = puVar49 + 8;
          puVar61 = puVar61 + 0x10;
        } while ((long)uVar42 <= (long)(int)(uVar79 - 0x10));
      }
      if ((int)uVar42 <= (int)(uVar79 - 4)) {
        uVar42 = uVar42 & 0xffffffff;
        lVar62 = uVar42 * 4;
        puVar67 = (uint *)(lVar68 + lVar62);
        pfVar43 = (float *)(lVar50 + lVar62);
        pfVar54 = (float *)(lVar75 + lVar62);
        do {
          fVar78 = *pfVar54;
          fVar14 = pfVar54[1];
          fVar15 = pfVar54[2];
          fVar16 = pfVar54[3];
          fVar17 = *pfVar43;
          fVar18 = pfVar43[1];
          fVar19 = pfVar43[3];
          uVar42 = uVar42 + 4;
          puVar67[2] = (uint)fVar15 ^
                       ((uint)fVar15 ^ (uint)(fVar15 * pfVar43[2])) & ~-(uint)(0.0 <= fVar15);
          puVar67[3] = (uint)fVar16 ^
                       ((uint)fVar16 ^ (uint)(fVar16 * fVar19)) & ~-(uint)(0.0 <= fVar16);
          *puVar67 = (uint)fVar78 ^
                     ((uint)fVar78 ^ (uint)(fVar78 * fVar17)) & ~-(uint)(0.0 <= fVar78);
          puVar67[1] = (uint)fVar14 ^
                       ((uint)fVar14 ^ (uint)(fVar14 * fVar18)) & ~-(uint)(0.0 <= fVar14);
          puVar67 = puVar67 + 4;
          pfVar43 = pfVar43 + 4;
          pfVar54 = pfVar54 + 4;
        } while ((long)uVar42 <= (long)(int)(uVar79 - 4));
      }
      if ((int)uVar42 < (int)uVar79) {
        uVar42 = uVar42 & 0xffffffff;
        uVar56 = (ulong)uVar79;
        uVar53 = uVar56 - uVar42;
        if (3 < uVar53) {
          lVar60 = uVar42 * 4;
          lVar62 = uVar56 * 4;
          if (((ulong)(lVar75 + lVar62) <= (ulong)(lVar68 + lVar60) ||
               (ulong)(lVar68 + lVar62) <= (ulong)(lVar75 + lVar60)) &&
             ((ulong)(lVar50 + lVar62) <= (ulong)(lVar68 + lVar60) ||
              (ulong)(lVar68 + lVar62) <= (ulong)(lVar50 + lVar60))) {
            uVar64 = uVar53 & 0xfffffffffffffffc;
            uVar42 = uVar64 + uVar42;
            uVar58 = uVar64;
            pfVar43 = (float *)(lVar75 + lVar60);
            pfVar54 = (float *)(lVar50 + lVar60);
            puVar67 = (uint *)(lVar68 + lVar60);
            do {
              fVar78 = *pfVar43;
              fVar14 = pfVar43[1];
              fVar15 = pfVar43[2];
              fVar16 = pfVar43[3];
              fVar17 = *pfVar54;
              fVar18 = pfVar54[1];
              fVar19 = pfVar54[3];
              uVar58 = uVar58 - 4;
              puVar67[2] = (uint)fVar15 ^
                           ((uint)fVar15 ^ (uint)(fVar15 * pfVar54[2])) & ~-(uint)(0.0 <= fVar15);
              puVar67[3] = (uint)fVar16 ^
                           ((uint)fVar16 ^ (uint)(fVar16 * fVar19)) & ~-(uint)(0.0 <= fVar16);
              *puVar67 = (uint)fVar78 ^
                         ((uint)fVar78 ^ (uint)(fVar78 * fVar17)) & ~-(uint)(0.0 <= fVar78);
              puVar67[1] = (uint)fVar14 ^
                           ((uint)fVar14 ^ (uint)(fVar14 * fVar18)) & ~-(uint)(0.0 <= fVar14);
              pfVar43 = pfVar43 + 4;
              pfVar54 = pfVar54 + 4;
              puVar67 = puVar67 + 4;
            } while (uVar58 != 0);
            if (uVar53 == uVar64) goto LAB_0025dc6c;
          }
        }
        lVar62 = uVar56 - uVar42;
        lVar60 = uVar42 * 4;
        pfVar43 = (float *)(lVar50 + lVar60);
        pfVar54 = (float *)(lVar75 + lVar60);
        pfVar55 = (float *)(lVar68 + lVar60);
        do {
          fVar78 = *pfVar54;
          if (fVar78 < 0.0) {
            fVar78 = fVar78 * *pfVar43;
          }
          lVar62 = lVar62 + -1;
          *pfVar55 = fVar78;
          pfVar43 = pfVar43 + 1;
          pfVar54 = pfVar54 + 1;
          pfVar55 = pfVar55 + 1;
        } while (lVar62 != 0);
      }
    }
    else {
      if (local_1a0 == (int *)0x0) {
        lVar50 = 0;
        local_158[0] = 0;
      }
      else {
        puVar67 = *(uint **)(local_1a0 + 4);
        uVar70 = *puVar67;
        local_158[0] = uVar70;
        if ((int)uVar70 < 6) {
          pppppuVar41 = local_150;
        }
        else {
          pppppuVar41 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar70 << 2);
          local_150[0] = pppppuVar41;
        }
        memcpy(pppppuVar41,puVar67 + 1,(long)(int)uVar70 << 2);
        lVar50 = *(long *)(local_1a0 + 2);
      }
      if (local_1a8 == 0) {
        lVar75 = 0;
        local_178 = 0;
      }
      else {
        puVar67 = *(uint **)(local_1a8 + 0x10);
        uVar70 = *puVar67;
        local_178 = uVar70;
        if ((int)uVar70 < 6) {
          puVar40 = &local_170;
        }
        else {
          puVar40 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar70 << 2);
          local_170 = SUB84(puVar40,0);
          uStack_16c = (undefined4)((ulong)puVar40 >> 0x20);
        }
        memcpy(puVar40,puVar67 + 1,(long)(int)uVar70 << 2);
        lVar75 = *(long *)(local_1a8 + 8);
      }
      if (local_1b0 == 0) {
        lVar68 = 0;
        local_198[0] = 0;
      }
      else {
        puVar67 = *(uint **)(local_1b0 + 0x10);
        uVar70 = *puVar67;
        local_198[0] = uVar70;
        if ((int)uVar70 < 6) {
          pppppuVar41 = local_190;
        }
        else {
          pppppuVar41 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar70 << 2);
          local_190[0] = pppppuVar41;
        }
        memcpy(pppppuVar41,puVar67 + 1,(long)(int)uVar70 << 2);
        lVar68 = *(long *)(local_1b0 + 8);
      }
      if ((local_138 & 0xff) == 4) {
        FUN_002645a4(local_158,lVar50,&local_178,lVar75,local_198,lVar68,&LAB_002649d0);
      }
      else {
        uStack_c4 = uStack_12c;
        local_d0 = local_138;
        uStack_c0 = local_128;
        uStack_98 = uStack_100;
        uStack_94 = uStack_fc;
        uStack_a0 = local_108;
        uStack_9c = uStack_104;
        local_70 = local_d8;
        uStack_88 = uStack_f0;
        local_90 = local_f8;
        local_78 = iStack_e8._8_8_;
        local_80 = (long)iStack_e8;
        bVar38 = (local_138 & 0xff) != 2;
        uVar39 = NEON_rev64(CONCAT44(uStack_130,uStack_134),4);
        uStack_cc = (undefined4)uVar39;
        uStack_c8 = (undefined4)((ulong)uVar39 >> 0x20);
        auVar83._4_12_ = auStack_118;
        auVar83._0_4_ = uStack_11c;
        piVar51 = &iStack_e4;
        if (bVar38) {
          piVar51 = (int *)((long)&local_80 + 4);
        }
        auVar83 = NEON_ext(auVar83,auVar83,8,1);
        uStack_ac = auVar83._8_4_;
        uStack_a8 = auVar83._12_4_;
        uStack_b4 = auVar83._0_4_;
        local_b0 = auVar83._4_4_;
        iVar81 = *piVar51;
        puVar67 = (uint *)&local_d8;
        piVar51 = &iStack_e0;
        piVar37 = &iStack_e8;
        if (bVar38) {
          puVar67 = (uint *)&local_70;
          piVar51 = (int *)&local_78;
          piVar37 = (int *)&local_80;
        }
        iVar84 = *piVar37;
        iVar85 = *piVar51;
        puVar61 = &local_138;
        if (bVar38) {
          puVar61 = &local_d0;
        }
        uVar70 = *puVar67;
        piVar51 = &iStack_dc;
        if (bVar38) {
          piVar51 = (int *)((long)&local_78 + 4);
        }
        iVar86 = *piVar51;
        lVar62 = lVar75;
        if (bVar38) {
          lVar62 = lVar50;
          lVar50 = lVar75;
        }
        if ((int)uVar70 < 2) {
          if ((((lVar50 != 0) && (0 < iVar84)) && (0 < iVar81)) && (0 < iVar85)) {
            iVar87 = 0;
            do {
              iVar92 = 0;
              do {
                lVar50 = 0;
                iVar93 = iVar85;
                do {
                  FUN_002669dc(iVar86,puVar61,lVar62 + lVar50,lVar68 + lVar50);
                  iVar93 = iVar93 + -1;
                  lVar50 = lVar50 + (long)iVar86 * 4;
                } while (iVar93 != 0);
                iVar92 = iVar92 + 1;
                lVar68 = lVar68 + lVar50;
              } while (iVar92 != iVar81);
              iVar87 = iVar87 + 1;
              lVar62 = lVar62 + lVar50;
            } while (iVar87 != iVar84);
          }
        }
        else if ((0 < iVar84) && (0 < iVar81)) {
          iVar92 = uVar70 - 4;
          uVar42 = (ulong)uVar70;
          lVar75 = (ulong)(iVar85 - 1) * 4 + 4;
          iVar87 = 0;
          lVar60 = uVar42 * 4;
          do {
            if (iVar85 < 1) {
LAB_0025d3a0:
              lVar44 = lVar62;
            }
            else {
              if (iVar86 < 1) {
                lVar50 = lVar50 + (lVar75 + lVar75 * (ulong)(iVar81 - 1)) * uVar42;
                goto LAB_0025d3a0;
              }
              iVar93 = 0;
              lVar63 = lVar50;
              do {
                lVar57 = 0;
                pfVar43 = (float *)(lVar63 + 0x40);
                lVar45 = lVar62;
                lVar50 = lVar63;
                do {
                  lVar2 = lVar63 + lVar57 * uVar42 * 4;
                  uVar56 = lVar63 + (lVar57 * uVar42 + uVar42) * 4;
                  lVar46 = 0;
                  lVar44 = lVar45;
                  lVar69 = lVar68;
                  if ((int)uVar70 < 0x10) {
                    do {
                      if ((int)uVar70 < 4) {
                        uVar53 = 0;
                      }
                      else {
                        lVar59 = 0;
                        uVar53 = 0;
                        do {
                          auVar83 = *(undefined1 (*) [16])(lVar44 + lVar59);
                          pfVar54 = (float *)(lVar50 + lVar59);
                          uVar53 = uVar53 + 4;
                          auVar95._0_4_ = -(uint)(0.0 <= auVar83._0_4_);
                          auVar95._4_4_ = -(uint)(0.0 <= auVar83._4_4_);
                          auVar95._8_4_ = -(uint)(0.0 <= auVar83._8_4_);
                          auVar95._12_4_ = -(uint)(0.0 <= auVar83._12_4_);
                          auVar88._0_4_ = auVar83._0_4_ * *pfVar54;
                          auVar88._4_4_ = auVar83._4_4_ * pfVar54[1];
                          auVar88._8_4_ = auVar83._8_4_ * pfVar54[2];
                          auVar88._12_4_ = auVar83._12_4_ * pfVar54[3];
                          auVar83 = auVar83 ^ (auVar83 ^ auVar88) & ~auVar95;
                          ((undefined8 *)(lVar69 + lVar59))[1] = auVar83._8_8_;
                          *(undefined8 *)(lVar69 + lVar59) = auVar83._0_8_;
                          lVar59 = lVar59 + 0x10;
                        } while ((long)uVar53 <= (long)iVar92);
                      }
                      if ((int)uVar53 < (int)uVar70) {
                        uVar53 = uVar53 & 0xffffffff;
                        uVar58 = uVar42 - uVar53;
                        if (3 < uVar58) {
                          lVar47 = lVar46 * uVar42 * 4;
                          lVar59 = uVar53 * 4;
                          lVar65 = (lVar46 * uVar42 + uVar42) * 4;
                          uVar64 = lVar68 + lVar47 + lVar59;
                          uVar48 = lVar68 + lVar65;
                          if ((uVar56 <= uVar64 || uVar48 <= (ulong)(lVar2 + lVar59)) &&
                             ((ulong)(lVar45 + lVar65) <= uVar64 ||
                              uVar48 <= (ulong)(lVar45 + lVar47 + lVar59))) {
                            uVar48 = uVar58 & 0xfffffffffffffffc;
                            uVar53 = uVar48 + uVar53;
                            uVar64 = uVar48;
                            do {
                              auVar83 = *(undefined1 (*) [16])(lVar44 + lVar59);
                              pfVar54 = (float *)(lVar50 + lVar59);
                              uVar64 = uVar64 - 4;
                              auVar96._0_4_ = -(uint)(0.0 <= auVar83._0_4_);
                              auVar96._4_4_ = -(uint)(0.0 <= auVar83._4_4_);
                              auVar96._8_4_ = -(uint)(0.0 <= auVar83._8_4_);
                              auVar96._12_4_ = -(uint)(0.0 <= auVar83._12_4_);
                              auVar89._0_4_ = auVar83._0_4_ * *pfVar54;
                              auVar89._4_4_ = auVar83._4_4_ * pfVar54[1];
                              auVar89._8_4_ = auVar83._8_4_ * pfVar54[2];
                              auVar89._12_4_ = auVar83._12_4_ * pfVar54[3];
                              auVar83 = auVar83 ^ (auVar83 ^ auVar89) & ~auVar96;
                              ((undefined8 *)(lVar69 + lVar59))[1] = auVar83._8_8_;
                              *(undefined8 *)(lVar69 + lVar59) = auVar83._0_8_;
                              lVar59 = lVar59 + 0x10;
                            } while (uVar64 != 0);
                            if (uVar58 == uVar48) goto LAB_0025d468;
                          }
                        }
                        do {
                          lVar59 = uVar53 * 4;
                          fVar78 = *(float *)(lVar44 + lVar59);
                          uVar53 = uVar53 + 1;
                          if (fVar78 < 0.0) {
                            fVar78 = fVar78 * *(float *)(lVar50 + lVar59);
                          }
                          *(float *)(lVar69 + lVar59) = fVar78;
                        } while (uVar42 != uVar53);
                      }
LAB_0025d468:
                      lVar46 = lVar46 + 1;
                      lVar44 = lVar44 + lVar60;
                      lVar69 = lVar69 + lVar60;
                    } while ((int)lVar46 != iVar86);
                  }
                  else {
                    puVar49 = (undefined8 *)(lVar68 + 0x40);
                    pauVar76 = (undefined1 (*) [16])(lVar45 + 0x40);
                    do {
                      lVar65 = lVar46 * uVar42 * 4;
                      lVar47 = (lVar46 * uVar42 + uVar42) * 4;
                      lVar59 = 0;
                      uVar53 = 0;
                      uVar58 = lVar68 + lVar47;
                      puVar4 = puVar49;
                      pauVar3 = pauVar76;
                      pfVar54 = pfVar43;
                      do {
                        pfVar55 = pfVar54;
                        pauVar66 = pauVar3;
                        puVar77 = puVar4;
                        pauVar3 = (undefined1 (*) [16])(lVar44 + lVar59);
                        puVar4 = (undefined8 *)(lVar50 + lVar59);
                        auVar83 = *pauVar3;
                        auVar90 = pauVar3[1];
                        auVar97 = pauVar3[2];
                        fVar78 = *(float *)pauVar3[3];
                        fVar14 = *(float *)(pauVar3[3] + 4);
                        fVar15 = *(float *)(pauVar3[3] + 8);
                        fVar16 = *(float *)(pauVar3[3] + 0xc);
                        uVar72 = puVar4[7];
                        uVar39 = puVar4[6];
                        uVar53 = uVar53 + 0x10;
                        puVar5 = (undefined8 *)(lVar69 + lVar59);
                        lVar59 = lVar59 + 0x40;
                        auVar7._4_4_ = auVar83._4_4_ * (float)((ulong)*puVar4 >> 0x20);
                        auVar7._0_4_ = auVar83._0_4_ * (float)*puVar4;
                        auVar7._8_4_ = auVar83._8_4_ * (float)puVar4[1];
                        auVar7._12_4_ = auVar83._12_4_ * (float)((ulong)puVar4[1] >> 0x20);
                        auVar10._4_4_ = -(uint)(0.0 <= auVar83._4_4_);
                        auVar10._0_4_ = -(uint)(0.0 <= auVar83._0_4_);
                        auVar10._8_4_ = -(uint)(0.0 <= auVar83._8_4_);
                        auVar10._12_4_ = -(uint)(0.0 <= auVar83._12_4_);
                        auVar83 = auVar83 ^ (auVar83 ^ auVar7) & ~auVar10;
                        auVar8._4_4_ = auVar90._4_4_ * (float)((ulong)puVar4[2] >> 0x20);
                        auVar8._0_4_ = auVar90._0_4_ * (float)puVar4[2];
                        auVar8._8_4_ = auVar90._8_4_ * (float)puVar4[3];
                        auVar8._12_4_ = auVar90._12_4_ * (float)((ulong)puVar4[3] >> 0x20);
                        auVar11._4_4_ = -(uint)(0.0 <= auVar90._4_4_);
                        auVar11._0_4_ = -(uint)(0.0 <= auVar90._0_4_);
                        auVar11._8_4_ = -(uint)(0.0 <= auVar90._8_4_);
                        auVar11._12_4_ = -(uint)(0.0 <= auVar90._12_4_);
                        auVar90 = auVar90 ^ (auVar90 ^ auVar8) & ~auVar11;
                        auVar9._4_4_ = auVar97._4_4_ * (float)((ulong)puVar4[4] >> 0x20);
                        auVar9._0_4_ = auVar97._0_4_ * (float)puVar4[4];
                        auVar9._8_4_ = auVar97._8_4_ * (float)puVar4[5];
                        auVar9._12_4_ = auVar97._12_4_ * (float)((ulong)puVar4[5] >> 0x20);
                        auVar12._4_4_ = -(uint)(0.0 <= auVar97._4_4_);
                        auVar12._0_4_ = -(uint)(0.0 <= auVar97._0_4_);
                        auVar12._8_4_ = -(uint)(0.0 <= auVar97._8_4_);
                        auVar12._12_4_ = -(uint)(0.0 <= auVar97._12_4_);
                        auVar97 = auVar97 ^ (auVar97 ^ auVar9) & ~auVar12;
                        puVar5[1] = auVar83._8_8_;
                        *puVar5 = auVar83._0_8_;
                        puVar5[3] = auVar90._8_8_;
                        puVar5[2] = auVar90._0_8_;
                        puVar5[5] = auVar97._8_8_;
                        puVar5[4] = auVar97._0_8_;
                        *(uint *)(puVar5 + 7) =
                             (uint)fVar15 ^
                             ((uint)fVar15 ^ (uint)(fVar15 * (float)uVar72)) &
                             ~-(uint)(0.0 <= fVar15);
                        *(uint *)((long)puVar5 + 0x3c) =
                             (uint)fVar16 ^
                             ((uint)fVar16 ^ (uint)(fVar16 * (float)((ulong)uVar72 >> 0x20))) &
                             ~-(uint)(0.0 <= fVar16);
                        *(uint *)(puVar5 + 6) =
                             (uint)fVar78 ^
                             ((uint)fVar78 ^ (uint)(fVar78 * (float)uVar39)) &
                             ~-(uint)(0.0 <= fVar78);
                        *(uint *)((long)puVar5 + 0x34) =
                             (uint)fVar14 ^
                             ((uint)fVar14 ^ (uint)(fVar14 * (float)((ulong)uVar39 >> 0x20))) &
                             ~-(uint)(0.0 <= fVar14);
                        puVar4 = puVar77 + 8;
                        pauVar3 = pauVar66 + 4;
                        pfVar54 = pfVar55 + 0x10;
                      } while ((long)uVar53 <= (long)(int)(uVar70 - 0x10));
                      if ((int)uVar53 <= iVar92) {
                        do {
                          auVar83 = *pauVar66;
                          uVar53 = uVar53 + 4;
                          auVar97._0_4_ = -(uint)(0.0 <= auVar83._0_4_);
                          auVar97._4_4_ = -(uint)(0.0 <= auVar83._4_4_);
                          auVar97._8_4_ = -(uint)(0.0 <= auVar83._8_4_);
                          auVar97._12_4_ = -(uint)(0.0 <= auVar83._12_4_);
                          auVar90._0_4_ = auVar83._0_4_ * *pfVar55;
                          auVar90._4_4_ = auVar83._4_4_ * pfVar55[1];
                          auVar90._8_4_ = auVar83._8_4_ * pfVar55[2];
                          auVar90._12_4_ = auVar83._12_4_ * pfVar55[3];
                          auVar83 = auVar83 ^ (auVar83 ^ auVar90) & ~auVar97;
                          puVar77[1] = auVar83._8_8_;
                          *puVar77 = auVar83._0_8_;
                          pauVar66 = pauVar66 + 1;
                          pfVar55 = pfVar55 + 4;
                          puVar77 = puVar77 + 2;
                        } while ((long)uVar53 <= (long)iVar92);
                      }
                      if ((int)uVar53 < (int)uVar70) {
                        uVar53 = uVar53 & 0xffffffff;
                        uVar64 = uVar42 - uVar53;
                        if (3 < uVar64) {
                          lVar59 = uVar53 * 4;
                          uVar48 = lVar68 + lVar65 + lVar59;
                          if ((uVar56 <= uVar48 || uVar58 <= (ulong)(lVar2 + lVar59)) &&
                             ((ulong)(lVar45 + lVar47) <= uVar48 ||
                              uVar58 <= (ulong)(lVar45 + lVar65 + lVar59))) {
                            uVar48 = uVar64 & 0xfffffffffffffffc;
                            uVar53 = uVar48 + uVar53;
                            uVar58 = uVar48;
                            do {
                              auVar83 = *(undefined1 (*) [16])(lVar44 + lVar59);
                              pfVar54 = (float *)(lVar50 + lVar59);
                              uVar58 = uVar58 - 4;
                              auVar98._0_4_ = -(uint)(0.0 <= auVar83._0_4_);
                              auVar98._4_4_ = -(uint)(0.0 <= auVar83._4_4_);
                              auVar98._8_4_ = -(uint)(0.0 <= auVar83._8_4_);
                              auVar98._12_4_ = -(uint)(0.0 <= auVar83._12_4_);
                              auVar91._0_4_ = auVar83._0_4_ * *pfVar54;
                              auVar91._4_4_ = auVar83._4_4_ * pfVar54[1];
                              auVar91._8_4_ = auVar83._8_4_ * pfVar54[2];
                              auVar91._12_4_ = auVar83._12_4_ * pfVar54[3];
                              auVar83 = auVar83 ^ (auVar83 ^ auVar91) & ~auVar98;
                              ((undefined8 *)(lVar69 + lVar59))[1] = auVar83._8_8_;
                              *(undefined8 *)(lVar69 + lVar59) = auVar83._0_8_;
                              lVar59 = lVar59 + 0x10;
                            } while (uVar58 != 0);
                            if (uVar64 == uVar48) goto LAB_0025d5b0;
                          }
                        }
                        do {
                          lVar59 = uVar53 * 4;
                          fVar78 = *(float *)(lVar44 + lVar59);
                          uVar53 = uVar53 + 1;
                          if (fVar78 < 0.0) {
                            fVar78 = fVar78 * *(float *)(lVar50 + lVar59);
                          }
                          *(float *)(lVar69 + lVar59) = fVar78;
                        } while (uVar42 != uVar53);
                      }
LAB_0025d5b0:
                      lVar46 = lVar46 + 1;
                      lVar44 = lVar44 + lVar60;
                      lVar69 = lVar69 + lVar60;
                      puVar49 = (undefined8 *)((long)puVar49 + lVar60);
                      pauVar76 = (undefined1 (*) [16])(*pauVar76 + lVar60);
                    } while ((int)lVar46 != iVar86);
                  }
                  lVar68 = lVar69;
                  lVar50 = lVar50 + lVar60;
                  lVar57 = lVar57 + 1;
                  pfVar43 = pfVar43 + uVar42;
                  lVar45 = lVar44;
                } while ((int)lVar57 != iVar85);
                iVar93 = iVar93 + 1;
                lVar63 = lVar50;
              } while (iVar93 != iVar81);
            }
            iVar87 = iVar87 + 1;
            lVar62 = lVar44;
          } while (iVar87 != iVar84);
        }
      }
      if ((5 < (int)local_198[0]) && (local_190[0] != (undefined8 *****)0x0)) {
        free(local_190[0]);
      }
      if ((5 < (int)local_178) && ((void *)CONCAT44(uStack_16c,local_170) != (void *)0x0)) {
        free((void *)CONCAT44(uStack_16c,local_170));
      }
      if ((5 < (int)local_158[0]) && (local_150[0] != (undefined8 *****)0x0)) {
        free(local_150[0]);
        uVar39 = 0;
        goto LAB_0025dc70;
      }
    }
  }
LAB_0025dc6c:
  uVar39 = 0;
LAB_0025dc70:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar39);
  }
  return;
}

