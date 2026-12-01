// rea decompile_all
// name: FUN_00237ecc
// address: 0x237ecc
// body: available
// range: 0x237ecc-0x23836b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2381a4 to 0x2371e0 FUN_002371e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00237ecc(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 *puVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined **extraout_x8;
  long *plVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined **local_188;
  char *local_180;
  long *local_178 [20];
  undefined8 local_d8 [3];
  undefined8 local_c0;
  int local_b8;
  undefined1 auStack_a8 [8];
  undefined8 local_a0 [10];
  
  lVar1 = param_2 + 0xa0;
  FUN_00222324(lVar1,param_4);
  if (1 < *(int *)(param_2 + 0x204)) {
    bVar5 = *(byte *)(param_2 + 0xd0);
    if ((bVar5 & 1) == 0) {
      if (bVar5 >> 1 == 0) goto LAB_00237f44;
LAB_00237f2c:
      uVar9 = FUN_001c5e54(param_3,(byte *)(param_2 + 0xd0));
      if ((uVar9 & 1) == 0) {
        FUN_00237cd0(param_2);
        goto LAB_00237f44;
      }
    }
    else {
      if (*(long *)(param_2 + 0xd8) != 0) goto LAB_00237f2c;
LAB_00237f44:
      uVar6 = FUN_00237e0c(param_2,param_3);
      if ((int)uVar6 < 0) {
        lVar13 = *(long *)(param_2 + 0x1f8);
        FUN_00238d30();
        if (lVar13 == 0) {
          FUN_00238cf4(param_1,param_2);
          FUN_002371e0();
          return;
        }
        goto LAB_00237f84;
      }
      FUN_00237e78(param_2 + 0x1f8,*(long *)(param_2 + 0x208) + (ulong)uVar6 * 0x28 + 0x18);
      FUN_00238d30();
    }
    *param_1 = 0;
    goto LAB_00238180;
  }
LAB_00237f84:
  uVar10 = FUN_00238d68();
  local_a0[0] = 0;
  local_188 = extraout_x8;
  lVar13 = FUN_00237a88(uVar10,local_a0);
  if (lVar13 == 0) {
    puVar2 = (undefined8 *)(param_2 + 0x1f8);
    FUN_00237ab4(local_a0,lVar1,*puVar2);
    local_188 = (undefined **)0x240;
    local_180 = "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc";
    FUN_001bc6d4(local_a0);
    FUN_00238b98(local_a0[0]);
    if ((local_178[0] == (long *)0x0) || (*local_178[0] == 0)) {
      FUN_001c0b6c(&local_188);
      plVar12 = (long *)(param_2 + 0x10);
      lVar13 = param_2 + 0x120;
      if (*plVar12 != 0) {
        lVar13 = param_2 + 0xe8;
      }
      local_188 = (undefined **)((ulong)*(uint *)(param_2 + 0x1b8) | 0x100000000);
      local_180 = (char *)CONCAT44(local_180._4_4_,0xffffffff);
      FUN_0023a330(local_a0,lVar13,&local_188);
      uVar10 = *(undefined8 *)(param_2 + 0x220);
      FUN_0023a624(local_a0);
      FUN_00238d3c(auStack_a8,uVar10,lVar13);
      if (*plVar12 != 0) {
        FUN_00238c0c(&local_188);
        FUN_00238c84(&local_c0);
        FUN_00238d4c(local_d8);
        FUN_0023a634(&local_188,&local_c0,local_d8);
        FUN_00485e08(local_d8);
        FUN_00485e08(&local_c0);
        FUN_001d1cc8();
      }
      iVar7 = FUN_00238c8c();
      uVar8 = FUN_00237a2c(param_2);
      FUN_0023a62c(local_a0,uVar8);
      FUN_00239098(auStack_a8);
      if (((iVar7 == 0) || (*plVar12 == 0)) ||
         (*(undefined1 *)(param_2 + 0x1bc) = 1, *(char *)(param_2 + 0x1bd) == '\0')) {
        if (iVar7 == 0) {
          local_c0 = 0;
        }
        else {
          auVar14 = FUN_00238c14();
          FUN_00456f90(auVar14._0_8_,auVar14._8_8_,0x276);
        }
        local_188 = (undefined **)0x276;
LAB_00238128:
        local_180 = "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc";
        plVar12 = (long *)FUN_001bc6d4(&local_c0);
        FUN_00238b98(local_c0);
        if ((plVar12 != (long *)0x0) && (*plVar12 != 0)) {
LAB_00238148:
          FUN_002379d8(param_1,&local_188,local_a0);
          goto LAB_0023815c;
        }
        FUN_001c0b6c(&local_188);
        FUN_00238c94(local_a0);
        FUN_00238c5c();
      }
      else {
        FUN_00456f54(&local_188,&DAT_0013724d,0,600,
                     "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc");
        FUN_0023a608(local_a0,&local_188);
        FUN_00238c5c();
        FUN_00450660(&local_188,"intelligence/mobile_acceleration/support_library/tflite_wrapper.cc"
                     ,0x25a,2);
        FUN_001a99a8(local_178,
                     "AllocateTensors failed, recreating interpreter without delegation and retrying."
                    );
        FUN_00450840(&local_188);
        ppuVar3 = &PTR_PTR_004a0f48;
        if (*(undefined ***)(param_2 + 0x100) != (undefined **)0x0) {
          ppuVar3 = *(undefined ***)(param_2 + 0x100);
        }
        local_188 = &PTR_PTR_004a0f20;
        ppuVar4 = &PTR_PTR_004a0f20;
        if ((undefined **)ppuVar3[5] != (undefined **)0x0) {
          ppuVar4 = (undefined **)ppuVar3[5];
        }
        iVar7 = *(int *)(ppuVar4 + 3);
        if (-2 < iVar7) {
LAB_002382a8:
          local_c0 = 0;
          local_b8 = iVar7;
          FUN_00237a14(local_d8,param_2 + 0x60,&local_c0,puVar2);
          local_188 = (undefined **)0x269;
          local_180 = "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc";
          plVar11 = (long *)FUN_001bc6d4(local_d8);
          FUN_00238b98(local_d8[0]);
          if ((plVar11 == (long *)0x0) || (*plVar11 == 0)) {
            FUN_001bc714(local_178);
            FUN_00237ab4(&local_c0,lVar1,*puVar2);
            local_188 = (undefined **)0x26b;
            local_180 = "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc";
            plVar11 = (long *)FUN_001bc6d4(&local_c0);
            FUN_00238b98(local_c0);
            if ((plVar11 == (long *)0x0) || (*plVar11 == 0)) {
              FUN_001bc714(local_178);
              FUN_00238d44(plVar12);
              iVar7 = FUN_00238c8c();
              if (iVar7 == 0) {
                local_c0 = 0;
              }
              else {
                auVar14 = FUN_00238c14();
                FUN_00456f90(auVar14._0_8_,auVar14._8_8_,0x26f);
              }
              local_188 = (undefined **)0x26f;
              goto LAB_00238128;
            }
          }
          goto LAB_00238148;
        }
        FUN_00456f68(&local_c0,"Invalid number of threads",0x19,0x260,
                     "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc");
        local_188 = (undefined **)0x260;
        local_180 = "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc";
        plVar11 = (long *)FUN_001bc6d4(&local_c0);
        FUN_00238b98(local_c0);
        if ((plVar11 == (long *)0x0) || (*plVar11 == 0)) {
          FUN_001c0b6c(&local_188);
          goto LAB_002382a8;
        }
        FUN_001bb0c8(param_1,&local_188);
LAB_0023815c:
        FUN_001c0bd8();
      }
      FUN_0023a594(local_a0);
      goto LAB_00238180;
    }
    FUN_001bb0c8(param_1,&local_188);
  }
  else {
    FUN_00238bd8();
    FUN_0023d6cc(0x23f);
    FUN_001bb0c8(param_1,&local_188);
  }
  FUN_001bc714(local_178);
LAB_00238180:
  FUN_00238cf4();
  return;
}

