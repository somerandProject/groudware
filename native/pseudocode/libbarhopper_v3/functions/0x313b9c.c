// rea decompile_all
// name: FUN_00313b9c
// address: 0x313b9c
// body: available
// range: 0x313b9c-0x3145e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3145e0 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00313b9c(long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined8 uVar7;
  undefined8 ***pppuVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *pcVar11;
  code *pcVar12;
  uint *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 local_1f8;
  undefined4 local_1ec;
  undefined4 uStack_1e8;
  int local_1e4;
  int local_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  int *local_1d0;
  int *local_1c8;
  int *local_1c0;
  int *local_1b8;
  int *local_1b0;
  int *local_1a8;
  int *local_1a0;
  int *local_198;
  int *local_190;
  uint local_188 [2];
  undefined8 ***local_180 [3];
  uint local_168 [2];
  undefined8 ***local_160 [3];
  uint local_148 [2];
  undefined8 ***local_140 [3];
  uint local_128 [2];
  undefined8 ***local_120 [3];
  uint local_108 [2];
  undefined8 ***local_100 [3];
  uint local_e8 [2];
  undefined8 ***local_e0 [3];
  uint local_c8 [2];
  undefined8 ***local_c0 [3];
  uint local_a8 [2];
  undefined8 ***local_a0 [3];
  uint local_88 [2];
  undefined8 ***local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar7 = FUN_003d9114(param_1,param_2,0,&local_190);
  if (((((((int)uVar7 == 0) && (uVar7 = FUN_003d9114(param_1,param_2,1,&local_198), (int)uVar7 == 0)
         ) && (uVar7 = FUN_003d9114(param_1,param_2,2,&local_1a0), (int)uVar7 == 0)) &&
       ((uVar7 = FUN_003d9114(param_1,param_2,3,&local_1a8), (int)uVar7 == 0 &&
        (uVar7 = FUN_003d9114(param_1,param_2,4,&local_1b0), (int)uVar7 == 0)))) &&
      (uVar7 = FUN_003d9270(param_1,param_2,0,&local_1b8), (int)uVar7 == 0)) &&
     (((uVar7 = FUN_003d9270(param_1,param_2,1,&local_1c0), (int)uVar7 == 0 &&
       (uVar7 = FUN_003d9270(param_1,param_2,2,&local_1c8), (int)uVar7 == 0)) &&
      (uVar7 = FUN_003d9270(param_1,param_2,3,&local_1d0), piVar6 = local_198, piVar5 = local_1b0,
      piVar4 = local_1b8, piVar3 = local_1c0, (int)uVar7 == 0)))) {
    if (*local_190 == 3) {
      if (((((*local_198 == 3) && (*local_1a0 == 3)) && (*local_1a8 == 2)) &&
          ((*local_1b0 == 7 && (*local_1c0 == 7)))) &&
         ((*local_1b8 == 3 && ((*local_1c8 == 3 && (*local_1d0 == 7)))))) {
        uVar9 = FUN_003da4ec(local_1c0[6],&local_1e4);
        if ((uVar9 & 1) == 0) {
          pcVar12 = *(code **)(param_1 + 0x28);
          pcVar11 = "The internal state of a LSTM cell must have a power-of-two scale.";
        }
        else {
          if (local_1e4 == -0xb) {
            FUN_003da2e4((double)((float)local_1a8[6] * 4096.0),&uStack_1e8,&local_1ec);
            local_1e0 = local_1a0[7];
            local_1d8 = local_1ec;
            uStack_1dc = uStack_1e8;
            if (local_190 == (int *)0x0) {
              local_1f8 = 0;
              local_88[0] = 0;
            }
            else {
              puVar13 = *(uint **)(local_190 + 4);
              uVar1 = *puVar13;
              local_88[0] = uVar1;
              if ((int)uVar1 < 6) {
                pppuVar8 = local_80;
              }
              else {
                pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
                local_80[0] = pppuVar8;
              }
              memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
              local_1f8 = *(undefined8 *)(local_190 + 2);
            }
            piVar3 = local_198;
            if (local_198 == (int *)0x0) {
              uVar7 = 0;
              local_a8[0] = 0;
            }
            else {
              puVar13 = *(uint **)(local_198 + 4);
              uVar1 = *puVar13;
              local_a8[0] = uVar1;
              if ((int)uVar1 < 6) {
                pppuVar8 = local_a0;
              }
              else {
                pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
                local_a0[0] = pppuVar8;
              }
              memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
              uVar7 = *(undefined8 *)(piVar3 + 2);
            }
            puVar13 = *(uint **)(local_1a0 + 4);
            uVar1 = *puVar13;
            local_c8[0] = uVar1;
            if ((int)uVar1 < 6) {
              pppuVar8 = local_c0;
            }
            else {
              pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
              local_c0[0] = pppuVar8;
            }
            memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
            uVar14 = *(undefined8 *)(local_1a0 + 2);
            if (local_1a8 == (int *)0x0) {
              local_e8[0] = 0;
              uVar15 = 0;
            }
            else {
              puVar13 = *(uint **)(local_1a8 + 4);
              uVar1 = *puVar13;
              local_e8[0] = uVar1;
              if ((int)uVar1 < 6) {
                pppuVar8 = local_e0;
              }
              else {
                pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
                local_e0[0] = pppuVar8;
              }
              memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
              uVar15 = *(undefined8 *)(local_1a8 + 2);
            }
            piVar3 = local_1b0;
            if (local_1b0 == (int *)0x0) {
              local_108[0] = 0;
              uVar20 = 0;
            }
            else {
              puVar13 = *(uint **)(local_1b0 + 4);
              uVar1 = *puVar13;
              local_108[0] = uVar1;
              if ((int)uVar1 < 6) {
                pppuVar8 = local_100;
              }
              else {
                pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
                local_100[0] = pppuVar8;
              }
              memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
              uVar20 = *(undefined8 *)(piVar3 + 2);
            }
            piVar3 = local_1c0;
            if (local_1c0 == (int *)0x0) {
              local_128[0] = 0;
              uVar21 = 0;
            }
            else {
              puVar13 = *(uint **)(local_1c0 + 4);
              uVar1 = *puVar13;
              local_128[0] = uVar1;
              if ((int)uVar1 < 6) {
                pppuVar8 = local_120;
              }
              else {
                pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
                local_120[0] = pppuVar8;
              }
              memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
              uVar21 = *(undefined8 *)(piVar3 + 2);
            }
            piVar3 = local_1b8;
            if (local_1b8 == (int *)0x0) {
              local_148[0] = 0;
              uVar17 = 0;
            }
            else {
              puVar13 = *(uint **)(local_1b8 + 4);
              uVar1 = *puVar13;
              local_148[0] = uVar1;
              if ((int)uVar1 < 6) {
                pppuVar8 = local_140;
              }
              else {
                pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
                local_140[0] = pppuVar8;
              }
              memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
              uVar17 = *(undefined8 *)(piVar3 + 2);
            }
            if (local_1c8 == (int *)0x0) {
              local_168[0] = 0;
              uVar19 = 0;
            }
            else {
              puVar13 = *(uint **)(local_1c8 + 4);
              uVar1 = *puVar13;
              local_168[0] = uVar1;
              if ((int)uVar1 < 6) {
                pppuVar8 = local_160;
              }
              else {
                pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
                local_160[0] = pppuVar8;
              }
              memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
              uVar19 = *(undefined8 *)(local_1c8 + 2);
            }
            if (local_1d0 == (int *)0x0) {
              uVar18 = 0;
              local_188[0] = 0;
            }
            else {
              puVar13 = *(uint **)(local_1d0 + 4);
              uVar1 = *puVar13;
              local_188[0] = uVar1;
              if ((int)uVar1 < 6) {
                pppuVar8 = local_180;
              }
              else {
                pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
                local_180[0] = pppuVar8;
              }
              memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
              uVar18 = *(undefined8 *)(local_1d0 + 2);
            }
            uVar10 = FUN_003cd23c(param_1);
            FUN_00315ac0(&local_1e0,local_88,local_1f8,local_a8,uVar7,local_c8,uVar14,local_e8,
                         uVar15,local_108,uVar20,local_128,uVar21,local_148,uVar17,local_168,uVar19,
                         local_188,uVar18,uVar10);
            goto joined_r0x003144b4;
          }
          pcVar12 = *(code **)(param_1 + 0x28);
          pcVar11 = 
          "The only case of quantized LstmCell currently supported is with StateIntegerBits==4";
        }
        (*pcVar12)(param_1,pcVar11);
        uVar7 = 1;
        goto LAB_003145cc;
      }
    }
    else if ((((*local_190 == 1) && (*local_198 == 1)) && (*local_1a0 == 1)) &&
            (((*local_1a8 == 1 && (*local_1b0 == 1)) &&
             (((*local_1c0 == 1 && ((*local_1b8 == 1 && (*local_1c8 == 1)))) && (*local_1d0 == 1))))
            )) {
      puVar13 = *(uint **)(local_190 + 4);
      uVar1 = *puVar13;
      local_88[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_80;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_80[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      puVar13 = *(uint **)(piVar6 + 4);
      uVar7 = *(undefined8 *)(local_190 + 2);
      uVar1 = *puVar13;
      local_a8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_a0;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_a0[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      puVar13 = *(uint **)(local_1a0 + 4);
      uVar14 = *(undefined8 *)(piVar6 + 2);
      uVar1 = *puVar13;
      local_c8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_c0;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_c0[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      puVar13 = *(uint **)(local_1a8 + 4);
      uVar15 = *(undefined8 *)(local_1a0 + 2);
      uVar1 = *puVar13;
      local_e8[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_e0;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_e0[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      puVar13 = *(uint **)(piVar5 + 4);
      uVar20 = *(undefined8 *)(local_1a8 + 2);
      uVar1 = *puVar13;
      local_108[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_100;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_100[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      puVar13 = *(uint **)(piVar3 + 4);
      uVar21 = *(undefined8 *)(piVar5 + 2);
      uVar1 = *puVar13;
      local_128[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_120;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_120[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      puVar13 = *(uint **)(piVar4 + 4);
      uVar17 = *(undefined8 *)(piVar3 + 2);
      uVar1 = *puVar13;
      local_148[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_140;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_140[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      puVar13 = *(uint **)(local_1c8 + 4);
      uVar19 = *(undefined8 *)(piVar4 + 2);
      uVar1 = *puVar13;
      local_168[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_160;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_160[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      uVar18 = *(undefined8 *)(local_1c8 + 2);
      puVar13 = *(uint **)(local_1d0 + 4);
      uVar1 = *puVar13;
      local_188[0] = uVar1;
      if ((int)uVar1 < 6) {
        pppuVar8 = local_180;
      }
      else {
        pppuVar8 = (undefined8 ***)thunk_FUN_004855e0((ulong)uVar1 << 2);
        local_180[0] = pppuVar8;
      }
      memcpy(pppuVar8,puVar13 + 1,(long)(int)uVar1 << 2);
      uVar16 = *(undefined8 *)(local_1d0 + 2);
      uVar10 = FUN_003cd23c(param_1);
      FUN_003145e4(&local_1e0,local_88,uVar7,local_a8,uVar14,local_c8,uVar15,local_e8,uVar20,
                   local_108,uVar21,local_128,uVar17,local_148,uVar19,local_168,uVar18,local_188,
                   uVar16,uVar10);
joined_r0x003144b4:
      if ((5 < (int)local_188[0]) && (local_180[0] != (undefined8 ***)0x0)) {
        free(local_180[0]);
      }
      if ((5 < (int)local_168[0]) && (local_160[0] != (undefined8 ***)0x0)) {
        free(local_160[0]);
      }
      if ((5 < (int)local_148[0]) && (local_140[0] != (undefined8 ***)0x0)) {
        free(local_140[0]);
      }
      if ((5 < (int)local_128[0]) && (local_120[0] != (undefined8 ***)0x0)) {
        free(local_120[0]);
      }
      if ((5 < (int)local_108[0]) && (local_100[0] != (undefined8 ***)0x0)) {
        free(local_100[0]);
      }
      if ((5 < (int)local_e8[0]) && (local_e0[0] != (undefined8 ***)0x0)) {
        free(local_e0[0]);
      }
      if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 ***)0x0)) {
        free(local_c0[0]);
      }
      if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 ***)0x0)) {
        free(local_a0[0]);
      }
      if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 ***)0x0)) {
        free(local_80[0]);
      }
      memcpy(*(void **)(local_198 + 2),*(void **)(local_1b8 + 2),*(size_t *)(local_1b8 + 10));
      memcpy(*(void **)(local_1b0 + 2),*(void **)(local_1c0 + 2),*(size_t *)(local_1c0 + 10));
      uVar7 = 0;
LAB_003145cc:
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
      goto LAB_003145e0;
    }
    (**(code **)(param_1 + 0x28))(param_1,"Unsupported combination of data types for LstmCell");
    uVar7 = 1;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_003145e0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}

