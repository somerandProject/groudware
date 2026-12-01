// rea decompile_all
// name: FUN_00214c40
// address: 0x214c40
// body: available
// range: 0x214c40-0x214d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x214d70 to 0x21c3cc FUN_0021c3cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00214c40(long param_1,undefined8 param_2,long param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  if (*(char *)(param_1 + 1) == '\x02') {
LAB_00214c60:
    uVar2 = 1;
  }
  else {
    puVar3 = (undefined4 *)FUN_002153a8(param_3);
    iVar1 = *(int *)(*(long *)(param_3 + 8) + 0xc);
    if (puVar3[2] + -1 == iVar1) {
      FUN_00215390(auStack_70,param_3);
      uVar4 = FUN_001f3c90(param_2,auStack_58);
      if ((uVar4 & 1) == 0) goto LAB_00214ce4;
      if ((param_4 != 0) && (iVar1 < 1)) {
        FUN_00215390(auStack_a0,param_3);
        uVar4 = FUN_001f3cec(param_2,auStack_a0);
        if ((uVar4 & 1) == 0) goto LAB_00214ce4;
      }
    }
    else {
LAB_00214ce4:
      uVar2 = 1;
      if (((int)puVar3[1] < iVar1) || (*(char *)(param_1 + 1) != '\0')) goto LAB_00214d5c;
      FUN_00215390(auStack_70,param_3);
      uVar4 = FUN_001f3cec(param_2,auStack_70);
      if ((uVar4 & 1) != 0) goto LAB_00214c60;
      if (*(char *)(param_1 + 2) == '\0') {
        (**(code **)(**(long **)(param_3 + 0x10) + 0x40))
                  (auStack_70,*(long **)(param_3 + 0x10),*puVar3,puVar3[2] + ~puVar3[1]);
        uVar2 = FUN_001f3c90(param_2,auStack_58);
        goto LAB_00214d5c;
      }
    }
    uVar2 = 0;
  }
LAB_00214d5c:
  FUN_0021c3cc(uVar2 & 1);
  return;
}

