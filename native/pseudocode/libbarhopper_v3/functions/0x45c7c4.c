// rea decompile_all
// name: FUN_0045c7c4
// address: 0x45c7c4
// body: available
// range: 0x45c7c4-0x45c8db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0045c7c4(ulong *param_1,ulong *param_2,long *param_3,undefined8 param_4,uint param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  ulong *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar7 = *param_1;
  if ((*param_2 & uVar7) == 0) {
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar1 = 0xfffffffffffffffd;
    if ((param_5 & 1) == 0) {
      uVar1 = 0xffffffffffffffff;
    }
    do {
      if (*param_1 != uVar7) {
        ClearExclusiveLocal();
        goto LAB_0045c84c;
      }
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar5) {
        *param_1 = (uVar2 | uVar7 & uVar1) + uVar3;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if ((param_3 != (long *)0x0) && (*param_3 != 0)) {
      uVar7 = FUN_0045dee4();
      uVar6 = 1;
      if ((uVar7 & 1) != 0) goto LAB_0045c8a8;
      goto LAB_0045c850;
    }
  }
  else {
LAB_0045c84c:
    uVar6 = 0;
LAB_0045c850:
    local_58 = FUN_0044fc68();
    uStack_60 = 0;
    uStack_50 = 0;
    local_78 = param_2;
    local_70 = param_3;
    local_68 = param_4;
    local_48 = thunk_FUN_00465890();
    if (uVar6 != 0) {
      FUN_0045cb78(param_1,&local_78);
      FUN_0045def8();
    }
    FUN_0045dea8();
    uVar6 = 1;
    if ((param_3 == (long *)0x0) || (local_70 != (long *)0x0)) goto LAB_0045c8a8;
    if (*param_3 != 0) {
      uVar6 = FUN_0045dee4();
      goto LAB_0045c8a8;
    }
  }
  uVar6 = 1;
LAB_0045c8a8:
  return uVar6 & 1;
}

