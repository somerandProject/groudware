// rea decompile_all
// name: FUN_0036d748
// address: 0x36d748
// body: available
// range: 0x36d748-0x36e83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x36e828 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e830 to 0x488a90 FUN_00488a90 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e834 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e838 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x36e83c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain e
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_0036d748(long param_1,undefined8 param_2)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 *******pppppppuVar7;
  undefined8 uVar8;
  char *pcVar9;
  code *pcVar10;
  ulong uVar11;
  uint *puVar12;
  size_t sVar13;
  undefined4 *puVar14;
  long lVar15;
  undefined4 *local_168;
  undefined4 *local_160;
  undefined4 *local_158;
  undefined4 *local_150;
  undefined4 *local_148;
  undefined4 *local_140;
  long local_138;
  undefined8 local_130;
  int *local_128;
  undefined4 *local_120;
  undefined8 local_118;
  long local_110;
  void *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 *local_f0;
  undefined4 *local_e8;
  undefined4 *puStack_e0;
  undefined8 local_d8;
  undefined8 *******local_d0 [3];
  uint local_b8;
  undefined4 local_b4;
  undefined8 *******local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  iVar4 = FUN_003d9114(param_1,param_2,0,&local_120);
  if (((((iVar4 != 0) || (iVar4 = FUN_003d9114(param_1,param_2,1,&local_128), iVar4 != 0)) ||
       (iVar4 = FUN_003d9114(param_1,param_2,2,&local_130), iVar4 != 0)) ||
      (iVar4 = FUN_003d9270(param_1,param_2,0,&local_138), iVar4 != 0)) ||
     ((*(int *)(local_138 + 0x20) == 4 &&
      (iVar4 = FUN_0036cf50(param_1,local_120,local_128,local_130), iVar4 != 0))))
  goto LAB_0036e240;
  puVar5 = (undefined4 *)FUN_004855e0(0x14);
  puVar14 = puVar5 + 5;
  local_150 = puVar5;
  local_148 = puVar5;
  local_140 = puVar14;
  local_168 = (undefined4 *)FUN_004855e0(0x14);
  local_158 = local_168 + 5;
  iVar4 = **(int **)(local_120 + 4) + -4;
  local_160 = local_168;
  if (iVar4 == 0 || **(int **)(local_120 + 4) < 4) {
    if (puVar5 < puVar14) goto LAB_0036d90c;
LAB_0036d85c:
    puVar6 = local_150;
    sVar13 = (long)puVar5 - (long)local_150;
    lVar15 = (long)sVar13 >> 2;
    uVar1 = lVar15 + 1;
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00488a90(&local_150);
    }
    uVar11 = (long)puVar14 - (long)local_150 >> 1;
    if (uVar1 <= uVar11) {
      uVar1 = uVar11;
    }
    if (0x1ffffffffffffffe < (ulong)((long)puVar14 - (long)local_150 >> 2)) {
      uVar1 = 0x3fffffffffffffff;
    }
    if (uVar1 == 0) {
      puVar5 = (undefined4 *)0x0;
      puVar14 = (undefined4 *)(lVar15 * 4);
      *puVar14 = 0;
    }
    else {
      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar5 = (undefined4 *)FUN_004855e0(uVar1 << 2);
      puVar14 = puVar5 + lVar15;
      *puVar14 = 0;
    }
    if (0 < (long)sVar13) {
      memcpy(puVar5,puVar6,sVar13);
    }
    local_140 = puVar5 + uVar1;
    local_150 = puVar5;
    local_148 = puVar14 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      free(puVar6);
    }
    if (local_158 <= local_160) goto LAB_0036d920;
    do {
      *local_160 = 1;
      local_160 = local_160 + 1;
      while( true ) {
        if (iVar4 == 0) goto LAB_0036d9d0;
        iVar4 = iVar4 + 1;
        puVar5 = local_148;
        puVar14 = local_140;
        if (local_140 <= local_148) goto LAB_0036d85c;
LAB_0036d90c:
        local_148 = puVar5 + 1;
        *puVar5 = 0;
        if (local_160 < local_158) break;
LAB_0036d920:
        puVar14 = local_168;
        sVar13 = (long)local_160 - (long)local_168;
        lVar15 = (long)sVar13 >> 2;
        uVar1 = lVar15 + 1;
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00488a90(&local_168);
        }
        uVar11 = (long)local_158 - (long)local_168 >> 1;
        if (uVar1 <= uVar11) {
          uVar1 = uVar11;
        }
        if (0x1ffffffffffffffe < (ulong)((long)local_158 - (long)local_168 >> 2)) {
          uVar1 = 0x3fffffffffffffff;
        }
        if (uVar1 == 0) {
          puVar6 = (undefined4 *)0x0;
          puVar5 = (undefined4 *)(lVar15 * 4);
          *puVar5 = 1;
        }
        else {
          if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar6 = (undefined4 *)FUN_004855e0(uVar1 << 2);
          puVar5 = puVar6 + lVar15;
          *puVar5 = 1;
        }
        if (0 < (long)sVar13) {
          memcpy(puVar6,puVar14,sVar13);
        }
        local_158 = puVar6 + uVar1;
        local_168 = puVar6;
        local_160 = puVar5 + 1;
        if (puVar14 != (undefined4 *)0x0) {
          free(puVar14);
        }
      }
    } while( true );
  }
LAB_0036d9d0:
  if (*local_128 == 2) {
    FUN_0036e840(**(undefined4 **)(local_120 + 4),local_128,local_130,&local_150,&local_168);
LAB_0036da24:
    switch(*local_120) {
    case 1:
      lVar15 = (long)local_148 - (long)local_150;
      if (lVar15 != 0x14) {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "begins.size()";
LAB_0036e0b4:
        lVar15 = lVar15 >> 2;
        uVar8 = 0xd8;
        break;
      }
      lVar15 = (long)local_160 - (long)local_168;
      if (lVar15 != 0x14) {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "sizes.size()";
        goto LAB_0036e0b4;
      }
      local_118 = (undefined4 *)CONCAT71(local_118._1_7_,5);
      local_100 = (void *)CONCAT71(local_100._1_7_,5);
      local_118 = (undefined4 *)CONCAT44(*local_150,(undefined4)local_118);
      local_100 = (void *)CONCAT44(*local_168,(undefined4)local_100);
      local_110 = *(long *)(local_150 + 1);
      local_f8 = *(undefined8 *)(local_168 + 1);
      local_108 = *(void **)(local_150 + 3);
      local_f0 = *(undefined4 **)(local_168 + 3);
      puVar12 = *(uint **)(local_120 + 4);
      uVar2 = *puVar12;
      local_b8 = uVar2;
      if ((int)uVar2 < 6) {
        pppppppuVar7 = &local_b0;
      }
      else {
        pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
        local_b0 = pppppppuVar7;
      }
      memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
      if (local_138 == 0) {
        local_88[0] = 0;
        local_d8 = *(long *)(local_120 + 2);
        local_d0[0] = (undefined8 *******)0x0;
      }
      else {
        puVar12 = *(uint **)(local_138 + 0x10);
        uVar2 = *puVar12;
        local_88[0] = uVar2;
        if ((int)uVar2 < 6) {
          pppppppuVar7 = local_80;
        }
        else {
          pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
          local_80[0] = pppppppuVar7;
        }
        memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
        local_d8 = *(long *)(local_120 + 2);
        local_d0[0] = *(undefined8 ********)(local_138 + 8);
      }
      FUN_0036eca0(&local_118,&local_b8,local_88,&local_d8);
joined_r0x0036e7ec:
      pppppppuVar7 = local_b0;
      uVar2 = local_b8;
      if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
        free(local_80[0]);
        pppppppuVar7 = local_b0;
        uVar2 = local_b8;
      }
joined_r0x0036e700:
      if ((5 < (int)uVar2) && (pppppppuVar7 != (undefined8 *******)0x0)) {
        free(pppppppuVar7);
      }
      iVar4 = 0;
      goto joined_r0x0036e81c;
    case 2:
      lVar15 = (long)local_148 - (long)local_150;
      if (lVar15 == 0x14) {
        lVar15 = (long)local_160 - (long)local_168;
        if (lVar15 == 0x14) {
          local_118 = (undefined4 *)CONCAT71(local_118._1_7_,5);
          local_100 = (void *)CONCAT71(local_100._1_7_,5);
          local_118 = (undefined4 *)CONCAT44(*local_150,(undefined4)local_118);
          local_100 = (void *)CONCAT44(*local_168,(undefined4)local_100);
          local_110 = *(long *)(local_150 + 1);
          local_f8 = *(undefined8 *)(local_168 + 1);
          local_108 = *(void **)(local_150 + 3);
          local_f0 = *(undefined4 **)(local_168 + 3);
          puVar12 = *(uint **)(local_120 + 4);
          uVar2 = *puVar12;
          local_b8 = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar7 = &local_b0;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_b0 = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
          if (local_138 == 0) {
            local_88[0] = 0;
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = (undefined8 *******)0x0;
          }
          else {
            puVar12 = *(uint **)(local_138 + 0x10);
            uVar2 = *puVar12;
            local_88[0] = uVar2;
            if ((int)uVar2 < 6) {
              pppppppuVar7 = local_80;
            }
            else {
              pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
              local_80[0] = pppppppuVar7;
            }
            memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = *(undefined8 ********)(local_138 + 8);
          }
          FUN_0036eca0(&local_118,&local_b8,local_88,&local_d8);
          goto joined_r0x0036e7ec;
        }
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "sizes.size()";
      }
      else {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "begins.size()";
      }
      lVar15 = lVar15 >> 2;
      uVar8 = 0xdb;
      break;
    case 3:
      lVar15 = (long)local_148 - (long)local_150;
      if (lVar15 == 0x14) {
        lVar15 = (long)local_160 - (long)local_168;
        if (lVar15 == 0x14) {
          local_118 = (undefined4 *)CONCAT71(local_118._1_7_,5);
          local_100 = (void *)CONCAT71(local_100._1_7_,5);
          local_118 = (undefined4 *)CONCAT44(*local_150,(undefined4)local_118);
          local_100 = (void *)CONCAT44(*local_168,(undefined4)local_100);
          local_110 = *(long *)(local_150 + 1);
          local_f8 = *(undefined8 *)(local_168 + 1);
          local_108 = *(void **)(local_150 + 3);
          local_f0 = *(undefined4 **)(local_168 + 3);
          puVar12 = *(uint **)(local_120 + 4);
          uVar2 = *puVar12;
          local_b8 = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar7 = &local_b0;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_b0 = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
          if (local_138 == 0) {
            local_88[0] = 0;
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = (undefined8 *******)0x0;
          }
          else {
            puVar12 = *(uint **)(local_138 + 0x10);
            uVar2 = *puVar12;
            local_88[0] = uVar2;
            if ((int)uVar2 < 6) {
              pppppppuVar7 = local_80;
            }
            else {
              pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
              local_80[0] = pppppppuVar7;
            }
            memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = *(undefined8 ********)(local_138 + 8);
          }
          FUN_0036f870(&local_118,&local_b8,local_88,&local_d8);
          goto joined_r0x0036e7ec;
        }
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "sizes.size()";
      }
      else {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "begins.size()";
      }
      lVar15 = lVar15 >> 2;
      uVar8 = 0xe7;
      break;
    case 4:
      lVar15 = (long)local_148 - (long)local_150;
      if (lVar15 == 0x14) {
        lVar15 = (long)local_160 - (long)local_168;
        if (lVar15 == 0x14) {
          local_118 = (undefined4 *)CONCAT71(local_118._1_7_,5);
          local_100 = (void *)CONCAT71(local_100._1_7_,5);
          local_118 = (undefined4 *)CONCAT44(*local_150,(undefined4)local_118);
          local_100 = (void *)CONCAT44(*local_168,(undefined4)local_100);
          local_110 = *(long *)(local_150 + 1);
          local_f8 = *(undefined8 *)(local_168 + 1);
          local_108 = *(void **)(local_150 + 3);
          local_f0 = *(undefined4 **)(local_168 + 3);
          puVar12 = *(uint **)(local_120 + 4);
          uVar2 = *puVar12;
          local_b8 = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar7 = &local_b0;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_b0 = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
          if (local_138 == 0) {
            local_88[0] = 0;
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = (undefined8 *******)0x0;
          }
          else {
            puVar12 = *(uint **)(local_138 + 0x10);
            uVar2 = *puVar12;
            local_88[0] = uVar2;
            if ((int)uVar2 < 6) {
              pppppppuVar7 = local_80;
            }
            else {
              pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
              local_80[0] = pppppppuVar7;
            }
            memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = *(undefined8 ********)(local_138 + 8);
          }
          FUN_0036f288(&local_118,&local_b8,local_88,&local_d8);
          goto joined_r0x0036e7ec;
        }
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "sizes.size()";
      }
      else {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "begins.size()";
      }
      lVar15 = lVar15 >> 2;
      uVar8 = 0xde;
      break;
    case 5:
      lVar15 = (long)local_148 - (long)local_150;
      if (lVar15 == 0x14) {
        lVar15 = (long)local_160 - (long)local_168;
        if (lVar15 == 0x14) {
          local_b8 = CONCAT31(local_b8._1_3_,5);
          local_a0 = 5;
          local_b4 = *local_150;
          local_9c = *local_168;
          local_98 = local_168[1];
          local_b0 = *(undefined8 ********)(local_150 + 1);
          local_94 = local_168[2];
          local_a8 = local_150[3];
          local_90 = local_168[3];
          local_a4 = local_150[4];
          local_8c = local_168[4];
          puVar12 = *(uint **)(local_120 + 4);
          uVar2 = *puVar12;
          local_88[0] = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar7 = local_80;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_80[0] = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
          if (local_138 == 0) {
            local_d8 = (ulong)local_d8._4_4_ << 0x20;
          }
          else {
            puVar12 = *(uint **)(local_138 + 0x10);
            uVar2 = *puVar12;
            local_d8 = CONCAT44(local_d8._4_4_,uVar2);
            if ((int)uVar2 < 6) {
              pppppppuVar7 = local_d0;
            }
            else {
              pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
              local_d0[0] = pppppppuVar7;
            }
            memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
          }
          local_118 = local_120;
          local_110 = local_138;
          local_100 = (void *)0x0;
          local_f8 = 0;
          local_108 = (void *)0x0;
          local_f0 = (undefined4 *)FUN_004855e0(4);
          local_e8 = local_f0 + 1;
          *local_f0 = 0;
          puStack_e0 = local_e8;
          FUN_0037041c(&local_b8,local_88,&local_d8,&local_118);
          FUN_00443130(&local_108,local_110,0);
          if (local_f0 != (undefined4 *)0x0) {
            local_e8 = local_f0;
            free(local_f0);
          }
          if (local_108 != (void *)0x0) {
            local_100 = local_108;
            free(local_108);
          }
          pppppppuVar7 = local_80[0];
          uVar2 = local_88[0];
          if ((5 < (int)local_d8) && (local_d0[0] != (undefined8 *******)0x0)) {
            free(local_d0[0]);
            pppppppuVar7 = local_80[0];
            uVar2 = local_88[0];
          }
          goto joined_r0x0036e700;
        }
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "sizes.size()";
      }
      else {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "begins.size()";
      }
      lVar15 = lVar15 >> 2;
      uVar8 = 0xed;
      break;
    case 6:
      lVar15 = (long)local_148 - (long)local_150;
      if (lVar15 == 0x14) {
        lVar15 = (long)local_160 - (long)local_168;
        if (lVar15 == 0x14) {
          local_118 = (undefined4 *)CONCAT71(local_118._1_7_,5);
          local_100 = (void *)CONCAT71(local_100._1_7_,5);
          local_118 = (undefined4 *)CONCAT44(*local_150,(undefined4)local_118);
          local_100 = (void *)CONCAT44(*local_168,(undefined4)local_100);
          local_110 = *(long *)(local_150 + 1);
          local_f8 = *(undefined8 *)(local_168 + 1);
          local_108 = *(void **)(local_150 + 3);
          local_f0 = *(undefined4 **)(local_168 + 3);
          puVar12 = *(uint **)(local_120 + 4);
          uVar2 = *puVar12;
          local_b8 = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar7 = &local_b0;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_b0 = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
          if (local_138 == 0) {
            local_88[0] = 0;
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = (undefined8 *******)0x0;
          }
          else {
            puVar12 = *(uint **)(local_138 + 0x10);
            uVar2 = *puVar12;
            local_88[0] = uVar2;
            if ((int)uVar2 < 6) {
              pppppppuVar7 = local_80;
            }
            else {
              pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
              local_80[0] = pppppppuVar7;
            }
            memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = *(undefined8 ********)(local_138 + 8);
          }
          FUN_0036f870(&local_118,&local_b8,local_88,&local_d8);
          goto joined_r0x0036e7ec;
        }
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "sizes.size()";
      }
      else {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "begins.size()";
      }
      lVar15 = lVar15 >> 2;
      uVar8 = 0xea;
      break;
    case 7:
      lVar15 = (long)local_148 - (long)local_150;
      if (lVar15 == 0x14) {
        lVar15 = (long)local_160 - (long)local_168;
        if (lVar15 == 0x14) {
          local_118 = (undefined4 *)CONCAT71(local_118._1_7_,5);
          local_100 = (void *)CONCAT71(local_100._1_7_,5);
          local_118 = (undefined4 *)CONCAT44(*local_150,(undefined4)local_118);
          local_100 = (void *)CONCAT44(*local_168,(undefined4)local_100);
          local_110 = *(long *)(local_150 + 1);
          local_f8 = *(undefined8 *)(local_168 + 1);
          local_108 = *(void **)(local_150 + 3);
          local_f0 = *(undefined4 **)(local_168 + 3);
          puVar12 = *(uint **)(local_120 + 4);
          uVar2 = *puVar12;
          local_b8 = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar7 = &local_b0;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_b0 = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
          if (local_138 == 0) {
            local_88[0] = 0;
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = (undefined8 *******)0x0;
          }
          else {
            puVar12 = *(uint **)(local_138 + 0x10);
            uVar2 = *puVar12;
            local_88[0] = uVar2;
            if ((int)uVar2 < 6) {
              pppppppuVar7 = local_80;
            }
            else {
              pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
              local_80[0] = pppppppuVar7;
            }
            memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = *(undefined8 ********)(local_138 + 8);
          }
          FUN_0036fe34(&local_118,&local_b8,local_88,&local_d8);
          goto joined_r0x0036e7ec;
        }
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "sizes.size()";
      }
      else {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "begins.size()";
      }
      lVar15 = lVar15 >> 2;
      uVar8 = 0xe4;
      break;
    default:
      goto switchD_0036da4c_caseD_8;
    case 9:
      lVar15 = (long)local_148 - (long)local_150;
      if (lVar15 == 0x14) {
        lVar15 = (long)local_160 - (long)local_168;
        if (lVar15 == 0x14) {
          local_118 = (undefined4 *)CONCAT71(local_118._1_7_,5);
          local_100 = (void *)CONCAT71(local_100._1_7_,5);
          local_118 = (undefined4 *)CONCAT44(*local_150,(undefined4)local_118);
          local_100 = (void *)CONCAT44(*local_168,(undefined4)local_100);
          local_110 = *(long *)(local_150 + 1);
          local_f8 = *(undefined8 *)(local_168 + 1);
          local_108 = *(void **)(local_150 + 3);
          local_f0 = *(undefined4 **)(local_168 + 3);
          puVar12 = *(uint **)(local_120 + 4);
          uVar2 = *puVar12;
          local_b8 = uVar2;
          if ((int)uVar2 < 6) {
            pppppppuVar7 = &local_b0;
          }
          else {
            pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
            local_b0 = pppppppuVar7;
          }
          memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
          if (local_138 == 0) {
            local_88[0] = 0;
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = (undefined8 *******)0x0;
          }
          else {
            puVar12 = *(uint **)(local_138 + 0x10);
            uVar2 = *puVar12;
            local_88[0] = uVar2;
            if ((int)uVar2 < 6) {
              pppppppuVar7 = local_80;
            }
            else {
              pppppppuVar7 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar2 << 2);
              local_80[0] = pppppppuVar7;
            }
            memcpy(pppppppuVar7,puVar12 + 1,(long)(int)uVar2 << 2);
            local_d8 = *(long *)(local_120 + 2);
            local_d0[0] = *(undefined8 ********)(local_138 + 8);
          }
          FUN_0036f870(&local_118,&local_b8,local_88,&local_d8);
          goto joined_r0x0036e7ec;
        }
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "sizes.size()";
      }
      else {
        pcVar10 = *(code **)(param_1 + 0x28);
        pcVar9 = "begins.size()";
      }
      lVar15 = lVar15 >> 2;
      uVar8 = 0xe1;
    }
    (*pcVar10)(param_1,"%s:%d %s != %s (%d != %d)","third_party/tensorflow/lite/kernels/slice.cc",
               uVar8,pcVar9,"kMaxDim",lVar15,5);
  }
  else {
    if (*local_128 == 4) {
      FUN_0036ea94(**(undefined4 **)(local_120 + 4),local_128,local_130,&local_150,&local_168);
      goto LAB_0036da24;
    }
switchD_0036da4c_caseD_8:
    (**(code **)(param_1 + 0x28))(param_1,"Type %d is currently not supported by Slice.");
  }
  iVar4 = 1;
joined_r0x0036e81c:
  if (local_168 != (undefined4 *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  if (local_150 != (undefined4 *)0x0) {
    local_148 = local_150;
    free(local_150);
  }
LAB_0036e240:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

