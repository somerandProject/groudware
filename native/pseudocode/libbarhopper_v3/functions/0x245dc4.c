// rea decompile_all
// name: FUN_00245dc4
// address: 0x245dc4
// body: available
// range: 0x245dc4-0x245fd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00245dc4(long param_1,long param_2,undefined8 *param_3,int *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined4 local_74;
  undefined8 *local_70;
  undefined8 local_68;
  ulong local_60;
  long local_58;
  undefined4 local_48;
  undefined4 local_44;
  
  lVar11 = *(long *)(param_1 + 8);
  if (*(long *)(lVar11 + 0x110) == 0) {
    uVar8 = 1;
  }
  else {
    lVar12 = *(long *)(*(long *)(param_1 + 0xb0) + 0x38);
    uVar13 = *(long *)(lVar12 + 0x40) - *(long *)(lVar12 + 0x38);
    local_58 = thunk_FUN_004855e0((long)(uVar13 * 0x40000000) >> 0x20);
    iVar3 = (**(code **)(lVar11 + 0x110))
                      (*(undefined8 *)(param_1 + 0x40),*(long *)(param_1 + 0x10),
                       (ulong)(*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10)) >> 3,local_58)
    ;
    if (iVar3 == 0) {
      local_70 = &local_68;
      local_68 = 0;
      local_60 = 0;
      puVar1 = *(undefined4 **)(param_1 + 0xa0);
      for (puVar10 = *(undefined4 **)(param_1 + 0x98); puVar1 != puVar10; puVar10 = puVar10 + 1) {
        puVar4 = (undefined1 *)FUN_0024deb0(*puVar10);
        *puVar4 = 1;
      }
      uVar7 = uVar13 >> 2 & 0xffffffff;
      uVar9 = 0;
      if ((int)(uVar13 >> 2) < 1) {
        uVar7 = 0;
      }
      for (; uVar7 != uVar9; uVar9 = uVar9 + 1) {
        local_44 = *(undefined4 *)(*(long *)(lVar12 + 0x38) + uVar9 * 4);
        bVar2 = *(byte *)(local_58 + uVar9);
        pbVar5 = (byte *)FUN_00245fd8(&local_70,&local_44);
        *pbVar5 = *pbVar5 & bVar2;
        pcVar6 = (char *)FUN_00245fd8(&local_70,&local_44);
        if (*pcVar6 == '\0') {
          local_48 = 0xffffffff;
          uVar13 = FUN_00246004(*(undefined8 *)(param_1 + 0x160),*(undefined8 *)(param_1 + 0x168),
                                &local_48);
          if (uVar13 < (ulong)(*(long *)(param_1 + 0x168) - *(long *)(param_1 + 0x160) >> 2))
          goto LAB_00245fa4;
          local_74 = 0xffffffff;
          uVar13 = FUN_00246004(*(undefined8 *)(param_1 + 0x148),*(undefined8 *)(param_1 + 0x150),
                                &local_74);
          if (uVar13 < (ulong)(*(long *)(param_1 + 0x150) - *(long *)(param_1 + 0x148) >> 2))
          goto LAB_00245fa4;
        }
      }
      param_3[1] = *param_3;
      puVar1 = *(undefined4 **)(param_1 + 0xa0);
      for (puVar10 = *(undefined4 **)(param_1 + 0x98); puVar1 != puVar10; puVar10 = puVar10 + 1) {
        pcVar6 = (char *)FUN_0024deb0(*puVar10);
        if (*pcVar6 != '\0') {
          FUN_001bc3bc(param_3,&local_44);
        }
      }
LAB_00245fa4:
      FUN_001bf848(&local_70);
      uVar8 = 0;
    }
    else {
      FUN_0024558c(&local_70);
      uVar13 = (ulong)&local_70 | 1;
      if (((ulong)local_70 & 1) != 0) {
        uVar13 = local_60;
      }
      (**(code **)(param_2 + 0x28))
                (param_2,"NN API returned error %s at line %d while %s.\n",uVar13,0x11b5,
                 "Checking supported operations for devices");
      *param_4 = iVar3;
      FUN_00485e08(&local_70);
      uVar8 = 1;
    }
    FUN_001ab428(&local_58);
  }
  return uVar8;
}

