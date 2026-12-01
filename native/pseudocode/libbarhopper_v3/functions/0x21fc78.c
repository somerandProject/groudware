// rea decompile_all
// name: FUN_0021fc78
// address: 0x21fc78
// body: available
// range: 0x21fc78-0x21fe2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021fc78(long param_1,int param_2,int param_3)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_f0 [32];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  int local_58;
  int local_54;
  
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  lVar1 = param_1 + 0xf0;
  local_90 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_78 = 0;
  uStack_80 = 0xc00921fb54442d18;
  local_88 = 0x400921fb54442d18;
  local_58 = param_3;
  local_54 = param_2;
  do {
    FUN_001bc3bc(param_1 + 0xc0,&local_54);
    FUN_0021ea34(auStack_f0,lVar1,&local_54);
    FUN_00229260(*(undefined8 *)(param_1 + 8));
    FUN_00229504();
    uVar5 = FUN_0021ff3c(param_1,local_54,local_54,local_58,lVar1,&local_d0);
    do {
      FUN_001bc3bc(param_1 + 0xc0,&local_58);
      FUN_0021ea34(auStack_f0,lVar1,&local_58);
      iVar3 = local_54;
      bVar4 = local_58 == param_2;
      uVar7 = 1L << ((long)local_58 & 0x3fU) &
              *(ulong *)(*(long *)(param_1 + 0x90) +
                        ((ulong)(long)local_58 >> 3 & 0x1ffffffffffffff8));
      if ((bVar4) || (uVar7 == 0)) goto LAB_0021fdc4;
      local_54 = local_58;
      local_58 = FUN_002201a8(param_1,iVar3);
      if (((uVar5 & 1) == 0) ||
         ((uVar6 = FUN_0022022c(param_1,local_54,&local_d0), (uVar6 & 1) == 0 ||
          (uVar6 = FUN_0021ff3c(param_1,**(undefined4 **)(param_1 + 0xc0),local_54,local_58,lVar1,
                                &local_d0), (uVar6 & 1) == 0)))) break;
      FUN_00229260(*(undefined8 *)(param_1 + 8));
      uVar6 = FUN_002295e0();
    } while ((uVar6 & 1) != 0);
    bVar4 = false;
LAB_0021fdc4:
    puVar2 = *(undefined4 **)(param_1 + 0xc0);
    if (*(long *)(param_1 + 200) - (long)puVar2 == 8) {
      FUN_002202c4(param_1,*puVar2,puVar2[1]);
    }
    else {
      FUN_00206318();
      FUN_0022034c();
    }
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_1 + 0xc0);
    FUN_00227490(lVar1);
    if ((uVar7 == 0) || (bVar4)) {
      FUN_001ab3e8(&local_78);
      return;
    }
  } while( true );
}

