// rea decompile_all
// name: FUN_00462828
// address: 0x462828
// body: available
// range: 0x462828-0x46298b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x462988 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00462828(undefined8 param_1,undefined1 *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined1 uVar5;
  uint uVar6;
  ulong uVar7;
  ulong extraout_x8;
  long unaff_x25;
  undefined1 auVar8 [16];
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  char local_78 [32];
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar2 = *(uint *)(param_2 + 4);
  uVar3 = *(uint *)(param_2 + 8);
  if ((int)uVar3 < 0) {
    uVar3 = 0xffffffff;
  }
  local_78[0] = '%';
  FUN_004623e4(&local_90);
  FUN_00462af8(local_90 & 0xff);
  puVar1 = (undefined2 *)(((ulong)local_78 | 1) + unaff_x25);
  FUN_00485e08(&local_90);
  *(undefined1 *)(puVar1 + 1) = 0x2a;
  *puVar1 = 0x2e2a;
  uVar5 = FUN_00460b34(*param_2);
  *(undefined1 *)((long)puVar1 + 3) = uVar5;
  *(undefined1 *)(puVar1 + 2) = 0;
  local_80 = (void *)FUN_004855e0(0x210);
  uStack_88 = 0x200;
  local_90 = 0x211;
  memset(local_80,0,0x201);
  uVar7 = 0x11;
  do {
    auVar8 = FUN_00462c20(uVar7);
    uVar6 = snprintf(auVar8._0_8_,auVar8._8_8_,local_78,param_1,
                     (ulong)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)),(ulong)uVar3);
    if ((int)uVar6 < 0) {
LAB_00462954:
      FUN_00485e08(&local_90);
      if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      FUN_0045eed0(~uVar6);
      return extraout_x8 >> 0x1f & 1;
    }
    if ((local_90 & 1) == 0) {
      if (uVar6 < (byte)local_90 >> 1) {
LAB_00462950:
        FUN_00462bcc();
        goto LAB_00462954;
      }
    }
    else if (uVar6 < uStack_88) goto LAB_00462950;
    FUN_001d7538(&local_90,(long)(int)(uVar6 + 1));
    uVar7 = local_90 & 0xff;
  } while( true );
}

