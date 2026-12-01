// rea decompile_all
// name: FUN_00468aa8
// address: 0x468aa8
// body: available
// range: 0x468aa8-0x468c33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x468c30 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00468aa8(long param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [12];
  byte local_64 [4];
  byte local_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x60) != '\0') {
    uVar2 = *(uint *)(param_1 + 0x5c);
    if ((param_2 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x60) = 0;
    }
    goto LAB_00468af8;
  }
  uVar2 = *(uint *)(param_1 + 0x58);
  if ((int)uVar2 < 2) {
    uVar2 = 1;
  }
  uVar5 = (ulong)uVar2;
  pbVar4 = local_60;
  uVar6 = uVar5;
  do {
    uVar2 = getc(*(FILE **)(param_1 + 0x40));
    if (uVar2 == 0xffffffff) goto LAB_00468af8;
    uVar6 = uVar6 - 1;
    *pbVar4 = (byte)uVar2;
    pbVar4 = pbVar4 + 1;
  } while (uVar6 != 0);
  if (*(char *)(param_1 + 0x61) == '\0') {
    while( true ) {
      uVar7 = **(undefined8 **)(param_1 + 0x50);
      iVar3 = (**(code **)(**(long **)(param_1 + 0x48) + 0x20))
                        (*(long **)(param_1 + 0x48),*(undefined8 **)(param_1 + 0x50),local_60,
                         local_60 + uVar5,auStack_70,local_64,(ulong)local_64 | 1,auStack_78);
      if (iVar3 != 1) break;
      **(undefined8 **)(param_1 + 0x50) = uVar7;
      if ((uVar5 == 8) || (iVar3 = getc(*(FILE **)(param_1 + 0x40)), iVar3 == -1))
      goto LAB_00468c20;
      local_60[uVar5] = (byte)iVar3;
      uVar5 = uVar5 + 1;
    }
    if (iVar3 == 2) {
LAB_00468c20:
      uVar2 = 0xffffffff;
      goto LAB_00468af8;
    }
    if (iVar3 == 3) goto LAB_00468b60;
  }
  else {
LAB_00468b60:
    local_64[0] = local_60[0];
  }
  if ((param_2 & 1) == 0) {
    uVar5 = uVar5 & 0xffffffff;
    do {
      if ((long)uVar5 < 1) {
        uVar2 = (uint)local_64[0];
        goto LAB_00468af8;
      }
      iVar3 = ungetc((uint)local_60[uVar5 - 1 & 0xffffffff],*(FILE **)(param_1 + 0x40));
      uVar5 = uVar5 - 1;
    } while (iVar3 != -1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)local_64[0];
    *(uint *)(param_1 + 0x5c) = (uint)local_64[0];
  }
LAB_00468af8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}

