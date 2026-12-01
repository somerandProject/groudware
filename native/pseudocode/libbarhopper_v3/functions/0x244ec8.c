// rea decompile_all
// name: FUN_00244ec8
// address: 0x244ec8
// body: available
// range: 0x244ec8-0x245157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00244ec8(undefined1 *param_1,undefined8 *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  int *piVar5;
  long lVar6;
  long local_190 [3];
  byte local_178 [16];
  ulong local_168;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [104];
  int local_b8 [26];
  undefined1 local_44 [4];
  
  piVar5 = (int *)param_3[1];
  puVar2 = param_1;
  for (lVar6 = (long)*piVar5 << 2; lVar6 != 0; lVar6 = lVar6 + -4) {
    piVar5 = piVar5 + 1;
    local_b8[0] = *piVar5;
    puVar2 = (undefined1 *)FUN_001bc3bc(param_1 + 0x98,local_b8);
  }
  FUN_0024dde8(puVar2,*param_2);
  FUN_001bc3a4(param_1 + 0x148,local_b8);
  uVar3 = FUN_001ab3e8(local_b8);
  FUN_0024dde8(uVar3,*param_2);
  FUN_001bc3a4(param_1 + 0x160,local_b8);
  FUN_001ab3e8(local_b8);
  FUN_00245158(local_b8,*param_3);
  if (*(int *)(*(long *)(param_1 + 8) + 4) < 0x1d) {
LAB_00244fb8:
    *(long *)(param_1 + 0xd0) = *(long *)*param_3 + 0x60;
    if (*(long *)(param_1 + 0x40) == 0) {
      local_140 = 0;
      iVar1 = (**(code **)(*(long *)(param_1 + 8) + 0x20))(&local_140);
      if (iVar1 != 0) {
        uVar3 = FUN_0024558c(local_178);
        uVar4 = (ulong)local_178 | 1;
        if ((local_178[0] & 1) != 0) {
          uVar4 = local_168;
        }
        FUN_0024dd5c(uVar3,"NN API returned error %s at line %d while %s.\n",uVar4,0x1100,
                     "creating NNAPI model");
        *param_4 = iVar1;
        FUN_00485e08(local_178);
        goto LAB_002450e4;
      }
      lVar6 = *(long *)(param_1 + 0x40);
      *(undefined8 *)(param_1 + 0x40) = local_140;
      if (lVar6 != 0) {
        (**(code **)(*(long *)(param_1 + 0x48) + 0x28))();
      }
      uVar3 = FUN_002456a8(param_1,param_2,local_b8,param_3[2],param_3[3],param_4);
      if ((int)uVar3 != 0) {
        return uVar3;
      }
    }
    lVar6 = *(long *)(*(long *)*param_3 + 0xf8);
    if (lVar6 != 0) {
      FUN_001aa058(&local_140,"nnapi_");
      FUN_002510d8(local_178,lVar6,&local_140,param_2,param_3);
      FUN_00485e08(&local_140);
      local_140 = local_148;
      uStack_138 = local_148;
      local_130 = local_148;
      uStack_128 = local_148;
      local_44[0] = 0;
      FUN_001caccc(local_190,0x21,local_44);
      for (lVar6 = 0; lVar6 != 0x20; lVar6 = lVar6 + 1) {
        *(undefined1 *)(local_190[0] + lVar6) = auStack_120[lVar6 + -0x20];
      }
      FUN_00245a5c(param_1 + 0x130,local_190);
      FUN_001ab3e8(local_190);
      FUN_001ac2e0(local_178);
    }
    uVar3 = 0;
    *param_1 = 1;
  }
  else {
    FUN_0024e094(auStack_120,local_b8);
    uVar4 = FUN_0024e14c(auStack_120);
    if ((uVar4 & 1) == 0) goto LAB_00244fb8;
    uVar3 = FUN_00245304(param_2,*param_3,*(undefined8 *)(param_1 + 8),param_4,param_1 + 0x10);
    if ((int)uVar3 != 0) {
      return uVar3;
    }
    if (*(long *)(param_1 + 0x10) != *(long *)(param_1 + 0x18)) goto LAB_00244fb8;
    (*(code *)param_2[5])(param_2,"NNAPI delegate requested but no accelerators available.");
LAB_002450e4:
    uVar3 = 1;
  }
  return uVar3;
}

