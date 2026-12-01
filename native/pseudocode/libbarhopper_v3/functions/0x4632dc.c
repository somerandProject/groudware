// rea decompile_all
// name: FUN_004632dc
// address: 0x4632dc
// body: available
// range: 0x4632dc-0x4634cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00463474) */

void FUN_004632dc(undefined8 param_1,byte *param_2,long param_3)

{
  byte bVar1;
  undefined *puVar2;
  bool bVar3;
  
  FUN_001aa10c(param_1);
  bVar3 = false;
  do {
    if (param_3 == 0) {
      return;
    }
    bVar1 = *param_2;
    if (bVar1 == 9) {
      puVar2 = &DAT_001321fd;
LAB_004633dc:
      FUN_00486b7c(param_1,puVar2);
LAB_004633e0:
      bVar3 = false;
    }
    else {
      if (bVar1 == 0x5c) {
        puVar2 = &DAT_0012dcdd;
        goto LAB_004633dc;
      }
      if (bVar1 == 0xd) {
        puVar2 = &DAT_0012e8d6;
        goto LAB_004633dc;
      }
      if (bVar1 == 0x22) {
        puVar2 = &DAT_001272c4;
        goto LAB_004633dc;
      }
      if (bVar1 == 0x27) {
        puVar2 = &DAT_00135c0e;
        goto LAB_004633dc;
      }
      if (bVar1 == 10) {
        puVar2 = &DAT_0013acd4;
        goto LAB_004633dc;
      }
      if ((bVar1 - 0x20 < 0x5f) && ((!bVar3 || (-1 < (char)(&DAT_001417b3)[bVar1])))) {
        FUN_00486608(param_1,(uint)bVar1);
        goto LAB_004633e0;
      }
      FUN_00486b7c(param_1,&DAT_001268e5);
      FUN_004634d0(bVar1 >> 4);
      FUN_004634f8((ulong)bVar1 & 0xf);
      FUN_00486608();
      bVar3 = true;
    }
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  } while( true );
}

