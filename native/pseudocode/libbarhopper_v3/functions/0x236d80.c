// rea decompile_all
// name: FUN_00236d80
// address: 0x236d80
// body: available
// range: 0x236d80-0x23714b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x236dd8 to 0x456f40 FUN_00456f40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00236d80(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  undefined **ppuVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  long *plVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined **extraout_x8_02;
  long extraout_x8_03;
  undefined **extraout_x9;
  undefined **extraout_x9_00;
  long extraout_x9_01;
  undefined **local_140;
  undefined8 uStack_138;
  long *local_130 [21];
  undefined **local_88;
  undefined8 uStack_80;
  long *local_78 [5];
  undefined8 local_48;
  
  if (*(long *)(param_2 + 0x80) != 0) {
    FUN_00456f40(param_1,"InitializeWithFallback already called",0x25,0xb5,
                 "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc");
    return;
  }
  lVar1 = param_2 + 0xe8;
  FUN_0044a0b8(lVar1,param_4);
  if ((*(byte *)(param_2 + 0xf8) >> 2 & 1) != 0) {
    local_140 = &PTR_PTR_004a1038;
    ppuVar7 = &PTR_PTR_004a1038;
    if (*(undefined ***)(param_4 + 0x28) != (undefined **)0x0) {
      ppuVar7 = *(undefined ***)(param_4 + 0x28);
    }
    FUN_00236b58(&local_140,param_2);
    FUN_00238c84(&local_88);
    uVar5 = FUN_0023a680(ppuVar7,&local_140,&local_88);
    plVar6 = *(long **)(param_2 + 0x238);
    *(undefined8 *)(param_2 + 0x238) = uVar5;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
    FUN_00485e08(&local_88);
    FUN_00485e08(&local_140);
    (**(code **)**(undefined8 **)(param_2 + 0x238))(&local_88);
    if (((ulong)local_78[0] & 1) != 0) {
      FUN_00450660(&local_140,"intelligence/mobile_acceleration/support_library/tflite_wrapper.cc",
                   0xbe,0);
      FUN_001a99a8(local_130,"Using mini benchmark results");
      FUN_00450840(&local_140);
      FUN_0044a0b8(lVar1,&local_88);
      local_140 = &PTR_PTR_004a0ff8;
      ppuVar7 = &PTR_PTR_004a0ff8;
      if (*(undefined ***)(param_4 + 0x20) != (undefined **)0x0) {
        ppuVar7 = *(undefined ***)(param_4 + 0x20);
      }
      uVar5 = FUN_002383a4(lVar1);
      FUN_0044931c(uVar5,ppuVar7);
    }
    (**(code **)(**(long **)(param_2 + 0x238) + 8))();
    FUN_00238c0c(&local_140);
    uVar5 = FUN_0023ab48(&local_140);
    FUN_00485e08(&local_140);
    (**(code **)(**(long **)(param_2 + 0x238) + 0x10))(*(long **)(param_2 + 0x238),uVar5);
    FUN_00449c1c(&local_88);
  }
  FUN_002390b0(&local_48,lVar1);
  FUN_001bafa8(&local_88,&local_48,"CheckHangDetectionSupport(acceleration_)",0xcd,
               "intelligence/mobile_acceleration/support_library/tflite_wrapper.cc");
  plVar6 = local_78[0];
  local_78[0] = (long *)0x0;
  uStack_138 = uStack_80;
  local_140 = local_88;
  local_130[0] = plVar6;
  FUN_001bc714(local_78);
  FUN_001ab3ac(local_48);
  if ((plVar6 != (long *)0x0) && (*plVar6 != 0)) {
    FUN_001bb0c8(param_1,&local_140);
    FUN_001c0bd8();
    return;
  }
  FUN_001c0b6c(&local_140);
  FUN_00236c40(param_2);
  FUN_00222324(param_2 + 0x60,param_3);
  FUN_0044a0b8(param_2 + 0x120,lVar1);
  FUN_0023714c(param_2 + 0x120);
  *(undefined4 *)(param_2 + 0x204) = 1;
  local_140 = &PTR_PTR_004a0f48;
  FUN_00238ccc(*(undefined8 *)(param_2 + 0x100));
  if (*(int *)(extraout_x8 + 0x70) == 1) {
    local_140 = &PTR_PTR_004a10f0;
    FUN_00238ccc(*(undefined8 *)(param_4 + 0x18));
    ppuVar7 = &PTR_PTR_004a10f0;
    if (*(undefined ***)(extraout_x8_00 + 0x18) != (undefined **)0x0) {
      ppuVar7 = *(undefined ***)(extraout_x8_00 + 0x18);
    }
    ppuVar7 = (undefined **)((long)ppuVar7 + 0x3c);
  }
  else {
    if (*(int *)(extraout_x8 + 0x70) != 3) goto LAB_0023701c;
    local_140 = &PTR_PTR_004a0f48;
    FUN_00238ccc(*(undefined8 *)(param_4 + 0x18));
    ppuVar7 = extraout_x9;
    if (*(undefined ***)(extraout_x8_01 + 0x30) != (undefined **)0x0) {
      ppuVar7 = *(undefined ***)(extraout_x8_01 + 0x30);
    }
    ppuVar7 = ppuVar7 + 3;
    local_140 = extraout_x9;
  }
  iVar3 = *(int *)ppuVar7;
  *(int *)(param_2 + 0x204) = iVar3;
  if (1 < iVar3) {
    FUN_0023717c(param_2 + 0x208);
  }
LAB_0023701c:
  *(undefined1 *)(param_2 + 0x1bc) = 0;
  *(undefined4 *)(param_2 + 0x1c0) = 0;
  ppuVar8 = &PTR_PTR_004a0fd0;
  ppuVar7 = &PTR_PTR_004a0f48;
  if (*(undefined ***)(param_4 + 0x18) != (undefined **)0x0) {
    ppuVar7 = *(undefined ***)(param_4 + 0x18);
  }
  local_140 = &PTR_PTR_004a0fd0;
  bVar4 = (undefined **)ppuVar7[0xb] == (undefined **)0x0;
  ppuVar2 = ppuVar8;
  if (!bVar4) {
    ppuVar2 = (undefined **)ppuVar7[0xb];
  }
  if (*(char *)(ppuVar2 + 3) == '\0') {
    FUN_00238bac();
    ppuVar7 = extraout_x8_02;
    if (!bVar4) {
      ppuVar7 = extraout_x9_00;
    }
    bVar4 = *(char *)(ppuVar7 + 3) != '\0';
    ppuVar8 = extraout_x8_02;
  }
  else {
    bVar4 = true;
  }
  *(bool *)(param_2 + 0x1bd) = bVar4;
  ppuVar7 = &PTR_PTR_004a0f48;
  if (*(undefined ***)(param_4 + 0x18) != (undefined **)0x0) {
    ppuVar7 = *(undefined ***)(param_4 + 0x18);
  }
  bVar4 = (undefined **)ppuVar7[0xb] == (undefined **)0x0;
  ppuVar2 = ppuVar8;
  if (!bVar4) {
    ppuVar2 = (undefined **)ppuVar7[0xb];
  }
  local_140 = ppuVar8;
  if (*(char *)((long)ppuVar2 + 0x19) == '\0') {
    FUN_00238bac();
    lVar1 = extraout_x8_03;
    if (!bVar4) {
      lVar1 = extraout_x9_01;
    }
    bVar4 = *(char *)(lVar1 + 0x19) != '\0';
  }
  else {
    bVar4 = true;
  }
  *(bool *)(param_2 + 0x1be) = bVar4;
  FUN_002371e0(param_1,param_2);
  return;
}

