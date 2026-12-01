// rea decompile_all
// name: FUN_0028d460
// address: 0x28d460
// body: available
// range: 0x28d460-0x28e0bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028d460(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  long lVar33;
  undefined8 uVar34;
  long lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  code *pcVar49;
  undefined8 in_stack_fffffffffffffbb0;
  ulong uVar50;
  undefined8 in_stack_fffffffffffffbc0;
  uint uVar51;
  undefined4 local_24c;
  undefined8 local_208;
  undefined8 local_1d8;
  long local_180;
  long local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_12c;
  undefined4 local_124;
  undefined1 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  int *local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70 [2];
  
  uVar51 = (uint)((ulong)in_stack_fffffffffffffbc0 >> 0x20);
  lVar3 = *(long *)(param_2 + 0x20);
  puVar4 = *(undefined4 **)(param_2 + 0x28);
  uVar12 = FUN_003d9114(param_1,param_2,0,local_70);
  if ((int)uVar12 == 0) {
    uVar13 = FUN_003d90c8(param_1,param_2,1);
    uVar12 = FUN_003d9114(param_1,param_2,2,&local_78);
    if ((((int)uVar12 == 0) &&
        (uVar12 = FUN_003d9114(param_1,param_2,3,&local_80), (int)uVar12 == 0)) &&
       (uVar12 = FUN_003d9114(param_1,param_2,4,&local_88), (int)uVar12 == 0)) {
      uVar14 = FUN_003d90c8(param_1,param_2,5);
      uVar12 = FUN_003d9114(param_1,param_2,6,&local_90);
      if ((((int)uVar12 == 0) &&
          (uVar12 = FUN_003d9114(param_1,param_2,7,&local_98), (int)uVar12 == 0)) &&
         (uVar12 = FUN_003d9114(param_1,param_2,8,&local_a0), (int)uVar12 == 0)) {
        uVar15 = FUN_003d90c8(param_1,param_2,9);
        uVar16 = FUN_003d90c8(param_1,param_2,10);
        uVar17 = FUN_003d90c8(param_1,param_2,0xb);
        uVar18 = FUN_003d90c8(param_1,param_2,0xc);
        uVar12 = FUN_003d9114(param_1,param_2,0xd,&local_a8);
        if ((((int)uVar12 == 0) &&
            (uVar12 = FUN_003d9114(param_1,param_2,0xe,&local_b0), (int)uVar12 == 0)) &&
           (uVar12 = FUN_003d9114(param_1,param_2,0xf,&local_b8), (int)uVar12 == 0)) {
          uVar19 = FUN_003d90c8(param_1,param_2,0x10);
          uVar20 = FUN_003d90c8(param_1,param_2,0x11);
          uVar21 = FUN_003d91b4(param_1,param_2,0x23);
          uVar22 = FUN_003d91b4(param_1,param_2,0x24);
          uVar12 = FUN_003d9270(param_1,param_2,0,&local_c0);
          if ((int)uVar12 == 0) {
            uVar23 = FUN_003d90c8(param_1,param_2,0x12);
            uVar12 = FUN_003d9114(param_1,param_2,0x13,&local_c8);
            if ((((int)uVar12 == 0) &&
                (uVar12 = FUN_003d9114(param_1,param_2,0x14,&local_d0), (int)uVar12 == 0)) &&
               (uVar12 = FUN_003d9114(param_1,param_2,0x15,&local_d8), (int)uVar12 == 0)) {
              uVar24 = FUN_003d90c8(param_1,param_2,0x16);
              uVar12 = FUN_003d9114(param_1,param_2,0x17,&local_e0);
              if ((((int)uVar12 == 0) &&
                  (uVar12 = FUN_003d9114(param_1,param_2,0x18,&local_e8), (int)uVar12 == 0)) &&
                 (uVar12 = FUN_003d9114(param_1,param_2,0x19,&local_f0), (int)uVar12 == 0)) {
                uVar25 = FUN_003d90c8(param_1,param_2,0x1a);
                uVar26 = FUN_003d90c8(param_1,param_2,0x1b);
                uVar27 = FUN_003d90c8(param_1,param_2,0x1c);
                uVar28 = FUN_003d90c8(param_1,param_2,0x1d);
                uVar12 = FUN_003d9114(param_1,param_2,0x1e,&local_f8);
                if ((((int)uVar12 == 0) &&
                    (uVar12 = FUN_003d9114(param_1,param_2,0x1f,&local_100), (int)uVar12 == 0)) &&
                   (uVar12 = FUN_003d9114(param_1,param_2,0x20,&local_108), (int)uVar12 == 0)) {
                  uVar29 = FUN_003d90c8(param_1,param_2,0x21);
                  uVar30 = FUN_003d90c8(param_1,param_2,0x22);
                  uVar31 = FUN_003d91b4(param_1,param_2,0x25);
                  uVar32 = FUN_003d91b4(param_1,param_2,0x26);
                  if (*(char *)(puVar4 + 3) == '\0') {
                    local_1d8 = FUN_003d9224(param_1,param_2,1);
                  }
                  else {
                    local_1d8 = 0;
                  }
                  uVar12 = FUN_003d935c(param_1,param_2,0,&local_110);
                  if (((int)uVar12 == 0) &&
                     (uVar12 = FUN_003d935c(param_1,param_2,1,&local_118), (int)uVar12 == 0)) {
                    lVar33 = FUN_003d90c8(param_1,param_2,0x27);
                    uVar34 = FUN_003d90c8(param_1,param_2,0x28);
                    lVar35 = FUN_003d90c8(param_1,param_2,0x29);
                    uVar36 = FUN_003d90c8(param_1,param_2,0x2a);
                    uVar37 = FUN_003d90c8(param_1,param_2,0x2b);
                    uVar38 = FUN_003d90c8(param_1,param_2,0x2c);
                    uVar39 = FUN_003d90c8(param_1,param_2,0x2d);
                    uVar40 = FUN_003d90c8(param_1,param_2,0x2e);
                    uVar41 = FUN_003d90c8(param_1,param_2,0x2f);
                    local_130 = *puVar4;
                    local_12c = *(undefined8 *)(puVar4 + 1);
                    local_124 = 0;
                    local_120 = *(undefined1 *)((long)puVar4 + 0xe);
                    if (*(char *)(puVar4 + 3) == '\0') {
                      local_24c = 0;
                    }
                    else {
                      local_24c = *(undefined4 *)(*(long *)(local_a0 + 0x10) + 8);
                    }
                    cVar8 = *(char *)((long)puVar4 + 0xd);
                    if (*(char *)(puVar4 + 3) != '\0') {
                      local_1d8 = local_c0;
                    }
                    iVar5 = *local_88;
                    lVar1 = lVar33;
                    if (lVar33 == 0 || lVar35 != 0) {
                      lVar1 = local_70[0];
                    }
                    lVar2 = 0;
                    if (lVar33 == 0 || lVar35 != 0) {
                      lVar2 = lVar33;
                    }
                    if ((iVar5 == 9) || (iVar5 == 3)) {
                      uVar12 = FUN_003d935c(param_1,param_2,2,&local_138);
                      if ((((int)uVar12 == 0) &&
                          ((((uVar12 = FUN_003d935c(param_1,param_2,3,&local_140), (int)uVar12 == 0
                             && (uVar12 = FUN_003d935c(param_1,param_2,4,&local_148),
                                (int)uVar12 == 0)) &&
                            (uVar12 = FUN_003d935c(param_1,param_2,5,&local_150), (int)uVar12 == 0))
                           && ((uVar12 = FUN_003d935c(param_1,param_2,6,&uStack_158),
                               (int)uVar12 == 0 &&
                               (uVar12 = FUN_003d935c(param_1,param_2,10,&local_160),
                               (int)uVar12 == 0)))))) &&
                         (uVar12 = FUN_003d935c(param_1,param_2,0xb,&local_168), (int)uVar12 == 0))
                      {
                        if (lVar35 == 0) {
                          local_208 = 0;
                        }
                        else {
                          local_208 = FUN_003d9310(param_1,param_2,0x12);
                        }
                        uVar12 = FUN_003d935c(param_1,param_2,0xc,&local_170);
                        if ((((int)uVar12 == 0) &&
                            (uVar12 = FUN_003d935c(param_1,param_2,0x10,&local_178),
                            (int)uVar12 == 0)) &&
                           (uVar12 = FUN_003d935c(param_1,param_2,0x11,&local_180), (int)uVar12 == 0
                           )) {
                          uVar6 = *(undefined4 *)(*(long *)(local_178 + 0x10) + 4);
                          uVar7 = *(undefined4 *)(*(long *)(local_180 + 0x10) + 4);
                          uVar42 = FUN_003d9310(param_1,param_2,7);
                          uVar43 = FUN_003d9310(param_1,param_2,8);
                          uVar44 = FUN_003d9310(param_1,param_2,9);
                          uVar11 = local_138;
                          uVar10 = local_160;
                          uVar9 = local_168;
                          uVar12 = local_170;
                          uVar45 = FUN_003d9310(param_1,param_2,0xd);
                          uVar46 = FUN_003d9310(param_1,param_2,0xe);
                          uVar47 = FUN_003d9310(param_1,param_2,0xf);
                          uVar48 = FUN_003cd23c(param_1);
                          uVar12 = FUN_003aacdc(local_70[0],uVar13,0,local_78,0,local_80,0,local_88,
                                                0,uVar14,0,local_90,0,local_98,0,local_a0,0,uVar15,
                                                uVar16,uVar17,0,0,0,0,lVar2,uVar34,lVar35,uVar36,
                                                uVar37,uVar18,local_a8,local_b0,local_b8,uVar19,0,
                                                uVar20,&local_130,1,cVar8 != '\0',0,local_110,uVar42
                                                ,uVar43,uVar44,uVar10,uVar9,uVar11,local_208,
                                                local_140,local_150,uVar21,uVar22,uVar12,local_c0,
                                                uVar45,uVar46,uVar47,local_178,uVar6,lVar3 + 4,
                                                uVar48);
                          if ((int)uVar12 == 0) {
                            uVar12 = FUN_003d9310(param_1,param_2,7);
                            uVar13 = FUN_003d9310(param_1,param_2,8);
                            uVar14 = FUN_003d9310(param_1,param_2,9);
                            uVar15 = FUN_003d9310(param_1,param_2,0xd);
                            uVar16 = FUN_003d9310(param_1,param_2,0xe);
                            uVar17 = FUN_003d9310(param_1,param_2,0xf);
                            uVar18 = FUN_003cd23c(param_1);
                            uVar12 = FUN_003aacdc(lVar1,uVar23,0,local_c8,0,local_d0,0,local_d8,0,
                                                  uVar24,0,local_e0,0,local_e8,0,local_f0,0,uVar25,
                                                  uVar26,uVar27,0,0,0,0,lVar2,uVar38,uVar39,uVar40,
                                                  uVar41,uVar28,local_f8,local_100,local_108,uVar29,
                                                  0,uVar30,&local_130,0,cVar8 != '\0',local_24c,
                                                  local_118,uVar12,uVar13,uVar14,local_160,local_168
                                                  ,local_138,local_208,local_148,uStack_158,uVar31,
                                                  uVar32,local_170,local_1d8,uVar15,uVar16,uVar17,
                                                  local_180,uVar7,lVar3 + 5,uVar18);
                          }
                        }
                      }
                    }
                    else if (iVar5 == 1) {
                      uVar50 = CONCAT71((int7)((ulong)in_stack_fffffffffffffbb0 >> 8),1);
                      uVar12 = FUN_003a9ce8(local_70[0],uVar13,local_78,local_80,local_88,uVar14,
                                            local_90,local_98,local_a0,uVar15,uVar16,uVar17,0,0,0,0,
                                            lVar2,uVar34,lVar35,uVar36,uVar37,uVar18,local_a8,
                                            local_b0,local_b8,uVar19,uVar20,&local_130,uVar50,
                                            cVar8 != '\0',(ulong)uVar51 << 0x20,local_110,uVar21,
                                            uVar22,local_c0);
                      if ((int)uVar12 == 0) {
                        uVar12 = FUN_003a9ce8(lVar1,uVar23,local_c8,local_d0,local_d8,uVar24,
                                              local_e0,local_e8,local_f0,uVar25,uVar26,uVar27,0,0,0,
                                              0,lVar2,uVar38,uVar39,uVar40,uVar41,uVar28,local_f8,
                                              local_100,local_108,uVar29,uVar30,&local_130,
                                              uVar50 & 0xffffffffffffff00,cVar8 != '\0',local_24c,
                                              local_118,uVar31,uVar32,local_1d8);
                      }
                    }
                    else {
                      pcVar49 = *(code **)(param_1 + 0x28);
                      uVar12 = FUN_004436ec(iVar5);
                      (*pcVar49)(param_1,"Type %s is not currently supported.",uVar12);
                      uVar12 = 1;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar12;
}

