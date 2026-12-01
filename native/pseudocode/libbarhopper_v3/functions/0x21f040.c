// rea decompile_all
// name: FUN_0021f040
// address: 0x21f040
// body: available
// range: 0x21f040-0x21f283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021f040(long param_1,int param_2,int param_3,char *param_4,long *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *local_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [24];
  long local_78;
  long lStack_70;
  undefined8 local_68;
  
  cVar2 = param_4[1];
  local_a8 = (undefined4 *)0x0;
  lStack_a0 = 0;
  local_98 = 0;
  for (uVar6 = (ulong)param_2; (long)uVar6 < (long)param_3; uVar6 = uVar6 + 1) {
    FUN_0021eb5c(param_1,uVar6 & 0xffffffff,&local_a8);
    iVar3 = (int)((ulong)(lStack_a0 - (long)local_a8) >> 2) + -1;
    if (iVar3 < 2) {
      iVar3 = 1;
    }
    iVar3 = iVar3 << (*param_4 == '\x01');
    uVar4 = FUN_00218a60(param_1 + 0x240,param_5,iVar3);
    if (((uVar4 & 1) == 0) ||
       (uVar4 = FUN_0021bf44(param_1 + 0x240,param_6,iVar3), (uVar4 & 1) == 0)) goto LAB_0021f26c;
    FUN_0021f420(param_1,*(undefined4 *)(*(long *)(param_1 + 0xb0) + uVar6 * 8),*local_a8,param_8);
    if (lStack_a0 - (long)local_a8 == 4) {
      if (cVar2 != '\0') {
        FUN_002293ec(param_1,*local_a8,*local_a8,uVar6 & 0xffffffff,*param_4);
      }
    }
    else {
      FUN_0021f420(param_1,*(undefined4 *)(*(long *)(param_1 + 0xb0) + uVar6 * 8 + 4),
                   *(undefined4 *)(lStack_a0 + -4),param_8);
      uVar4 = 0;
      while (uVar4 + 1 < (ulong)(lStack_a0 - (long)local_a8 >> 2)) {
        FUN_002293ec(param_1,local_a8[uVar4],(local_a8 + uVar4)[1],uVar6 & 0xffffffff,*param_4);
        uVar4 = uVar4 + 1;
      }
    }
  }
  if (DAT_004acad8 != '\0') {
    piVar1 = (int *)*param_5;
    for (lVar7 = param_5[1] - (long)piVar1; lVar7 != 0; lVar7 = lVar7 + -8) {
      local_78 = 0;
      lStack_70 = 0;
      local_68 = 0;
      FUN_00229304((long)*piVar1);
      FUN_00229304((long)piVar1[1]);
      FUN_00206318();
      uVar5 = FUN_001a99a8();
      FUN_00230de8(auStack_90,local_78,(lStack_70 - local_78) / 0x18);
      uVar5 = FUN_001f9ad8(uVar5,auStack_90);
      uVar5 = FUN_001a99a8(uVar5,&DAT_00135170);
      uVar5 = FUN_00466fb8(uVar5,*piVar1);
      uVar5 = FUN_001a99a8(uVar5,&DAT_0012b1f4);
      uVar5 = FUN_00466fb8(uVar5,piVar1[1]);
      FUN_001a99a8(uVar5,&DAT_00138067);
      FUN_0021b0ac();
      FUN_00485e08(auStack_90);
      FUN_001ab3e8(&local_78);
      piVar1 = piVar1 + 2;
    }
  }
LAB_0021f26c:
  FUN_001ab3e8(&local_a8);
  FUN_00229180();
  return;
}

