// rea decompile_all
// name: FUN_0020e1b0
// address: 0x20e1b0
// body: available
// range: 0x20e1b0-0x20e433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020e1b0(long param_1,char *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *local_100;
  undefined8 *puStack_f8;
  undefined8 local_f0;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  long local_c0;
  long lStack_b8;
  undefined8 local_b0;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  undefined8 local_60;
  undefined **local_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined1 auStack_38 [8];
  
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_001bc8f0();
  }
  local_50 = &PTR_LOOP_004947b8;
  uStack_48 = 0;
  local_58 = &PTR_LOOP_004947b8;
  if ((int)((ulong)((*(long **)(param_2 + 0x18))[1] - **(long **)(param_2 + 0x18)) >> 3) == 0) {
    uVar3 = FUN_0020e434(param_2,param_3);
    uVar4 = *(undefined8 *)(param_1 + 8);
    if ((uVar3 & 1) == 0) {
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      FUN_00208634(uVar4,&local_88);
      FUN_001bf5f4(&local_88);
    }
    else {
      FUN_0020a174(&local_70);
      FUN_001bf3d8(auStack_38,&local_70);
      FUN_00208704(uVar4,auStack_38);
      FUN_001bf418(auStack_38);
      FUN_001ab3e8(&local_70);
    }
  }
  else if (*param_2 == '\0') {
    FUN_0020e96c();
    uVar3 = FUN_0020f3ac();
    if ((uVar3 & 1) == 0) {
      FUN_001bc8c8(&local_70);
      goto LAB_0020e414;
    }
    local_90 = 0;
    puStack_98 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    FUN_0020dd84(param_1,param_2,&local_70,&local_a0);
    FUN_0020debc(param_1,param_2,&local_70);
    lStack_b8 = lStack_68;
    local_c0 = local_70;
    lStack_68 = 0;
    local_70 = 0;
    local_b0 = local_60;
    local_60 = 0;
    FUN_001bc8c8(&local_c0);
    FUN_0020e988();
    local_d0 = local_90;
    uStack_d8 = puStack_98;
    local_e0 = local_a0;
    local_90 = 0;
    puStack_98 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    FUN_00209250(*(undefined8 *)(param_1 + 8),&local_e0);
    FUN_001bf5f4(&local_e0);
    FUN_001bf5f4(&local_a0);
    FUN_001bc8c8(&local_70);
  }
  else {
    FUN_0020e96c();
    uVar3 = FUN_0020f588();
    lVar2 = lStack_68;
    if ((uVar3 & 1) == 0) {
      FUN_0020e8d0(&local_70);
      goto LAB_0020e414;
    }
    local_a0 = (undefined8 *)0x0;
    puStack_98 = (undefined8 *)0x0;
    local_90 = 0;
    for (lVar6 = local_70; lStack_b8 = lStack_68, local_c0 = local_70, lVar2 != lVar6;
        lVar6 = lVar6 + 0x30) {
      FUN_0020dd84(param_1,param_2,lVar6,&local_a0);
      FUN_0020debc(param_1,param_2,lVar6);
    }
    local_70 = 0;
    lStack_68 = 0;
    local_b0 = local_60;
    local_60 = 0;
    FUN_0020e8d0(&local_c0);
    FUN_0020e988();
    puVar1 = puStack_98;
    for (puVar5 = local_a0; local_f0 = local_90, puStack_f8 = puStack_98, puVar1 != puVar5;
        puVar5 = puVar5 + 1) {
      FUN_001f4400(*puVar5);
    }
    puStack_98 = (undefined8 *)0x0;
    local_90 = 0;
    local_100 = local_a0;
    local_a0 = (undefined8 *)0x0;
    FUN_00208634(*(undefined8 *)(param_1 + 8),&local_100);
    FUN_001bf5f4(&local_100);
    FUN_001bf5f4(&local_a0);
    FUN_0020e8d0(&local_70);
  }
  FUN_0020e05c(param_1,&local_58);
  if (*(char *)(param_1 + 0x21) != '\0') {
    FUN_00208a20(*(undefined8 *)(param_1 + 8),param_3);
  }
LAB_0020e414:
  FUN_0020e464(&local_58);
  return;
}

