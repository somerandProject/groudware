// rea decompile_all
// name: FUN_001b19ec
// address: 0x1b19ec
// body: available
// range: 0x1b19ec-0x1b1cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b1af8 to 0x44c36c FUN_0044c36c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_001b19ec(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  
  FUN_001b3534(param_1 + 0x18,param_2 + 0x18);
  FUN_001b3534(param_1 + 0x30,param_2 + 0x30);
  FUN_0044d674(param_1 + 0x48,param_2 + 0x48);
  uVar1 = *(uint *)(param_2 + 0x10);
  if ((uVar1 & 0xff) != 0) {
    if ((uVar1 & 1) != 0) {
      FUN_001b37b8(*(undefined8 *)(param_2 + 0x58));
      FUN_001b37f8();
      FUN_0044b8d4(param_1 + 0x58);
    }
    if ((uVar1 >> 1 & 1) != 0) {
      FUN_001b37b8(*(undefined8 *)(param_2 + 0x60));
      FUN_001b37f8();
      FUN_0044b8d4(param_1 + 0x60);
    }
    if ((uVar1 >> 2 & 1) != 0) {
      FUN_001b37b8(*(undefined8 *)(param_2 + 0x68));
      FUN_001b37f8();
      FUN_0044b8d4(param_1 + 0x68);
    }
    if ((uVar1 >> 3 & 1) != 0) {
      FUN_001b37b8(*(undefined8 *)(param_2 + 0x70));
      FUN_001b37f8();
      FUN_0044b8d4(param_1 + 0x70);
    }
    if ((uVar1 >> 4 & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b1704(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 5 & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b1744(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 6 & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b1784(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 7 & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b17c4(param_1);
      FUN_001b375c(*puVar2);
    }
  }
  if ((uVar1 & 0xff00) != 0) {
    if ((uVar1 >> 8 & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b1804(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 9 & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b1844(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 10 & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b1884(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 0xb & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b18c4(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 0xc & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b1904(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 0xd & 1) != 0) {
      puVar2 = (undefined8 *)FUN_001b1944(param_1);
      FUN_001b375c(*puVar2);
    }
    if ((uVar1 >> 0xe & 1) != 0) {
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
    }
    if ((uVar1 >> 0xf & 1) != 0) {
      *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
    }
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | uVar1;
  }
  if ((uVar1 & 0x30000) != 0) {
    if ((uVar1 >> 0x10 & 1) != 0) {
      *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0xd0);
    }
    if ((uVar1 >> 0x11 & 1) != 0) {
      *(undefined1 *)(param_1 + 0xd8) = *(undefined1 *)(param_2 + 0xd8);
    }
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | uVar1;
  }
  if ((*(ulong *)(param_2 + 8) & 1) == 0) {
    return;
  }
  FUN_0044c36c(param_1 + 8,(*(ulong *)(param_2 + 8) & 0xfffffffffffffffc) + 8);
  return;
}

