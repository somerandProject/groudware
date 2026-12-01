// rea decompile_all
// name: FUN_0021c984
// address: 0x21c984
// body: available
// range: 0x21c984-0x21ca67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021c984(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long unaff_x19;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uVar5 = FUN_0022938c();
  uVar6 = FUN_001f3c90(uVar5,param_3);
  if (((uVar6 & 1) == 0) || (*(char *)(*(long *)(unaff_x19 + 0xe8) + -4) != '\0')) {
    FUN_00214110();
    uVar3 = FUN_0021c908();
    FUN_001fdbac();
    uVar4 = FUN_0021c908();
    uVar6 = FUN_00218a60(unaff_x19 + 0x240,unaff_x19 + 0xb0,1);
    if ((uVar6 & 1) != 0) {
      local_28 = uVar3;
      uStack_24 = uVar4;
      FUN_001ae3fc(unaff_x19 + 0xb0,&local_28);
      lVar1 = unaff_x19 + 0x128;
      bVar2 = *(long *)(unaff_x19 + 0x128) == *(long *)(unaff_x19 + 0x130);
      if (*(char *)(unaff_x19 + 0x92) == '\0') {
        if (!bVar2) {
          FUN_001bc3bc(lVar1,unaff_x19 + 0x208);
        }
      }
      else {
        if (bVar2) {
          FUN_001ca664(lVar1,(*(long *)(unaff_x19 + 0xb8) - *(long *)(unaff_x19 + 0xb0) >> 3) + -1,
                       unaff_x19 + 0x208);
        }
        uVar3 = FUN_0020dfa4(unaff_x19 + 0x140,unaff_x19 + 0x1f0);
        *(undefined4 *)(unaff_x19 + 0x208) = uVar3;
        FUN_001bc3bc(lVar1,unaff_x19 + 0x208);
        *(undefined1 *)(unaff_x19 + 0x92) = 0;
      }
    }
  }
  FUN_001c0cf8();
  return;
}

