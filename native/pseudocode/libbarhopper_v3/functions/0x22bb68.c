// rea decompile_all
// name: FUN_0022bb68
// address: 0x22bb68
// body: available
// range: 0x22bb68-0x22bc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022bc2c) */

int FUN_0022bb68(undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 in_ZR;
  ulong uVar4;
  int iVar5;
  int local_1e0;
  undefined4 local_1dc;
  undefined1 auStack_1c0 [96];
  undefined1 auStack_160 [96];
  undefined1 auStack_100 [96];
  undefined1 auStack_a0 [96];
  
  FUN_0022e03c(param_2,param_1);
  uVar3 = param_1;
  if ((bool)in_ZR) {
    uVar3 = param_2;
    param_2 = param_1;
  }
  iVar5 = 1;
  if (!(bool)in_ZR) {
    iVar5 = -1;
  }
  FUN_0022e03c(param_3,uVar3);
  uVar2 = uVar3;
  if ((bool)in_ZR) {
    uVar2 = param_3;
    param_3 = uVar3;
  }
  iVar1 = -iVar5;
  if ((bool)in_ZR) {
    iVar1 = iVar5;
  }
  uVar4 = FUN_0022e03c(param_3,param_2);
  uVar3 = param_2;
  if ((bool)in_ZR) {
    uVar3 = param_3;
    param_3 = param_2;
  }
  FUN_001fcf8c(auStack_a0,param_3);
  FUN_001fcf8c(auStack_100,uVar3);
  FUN_001fcf8c(auStack_160,uVar2);
  FUN_001fc448(auStack_1c0,auStack_100,auStack_160);
  FUN_0022bc84(&local_1e0,auStack_a0,auStack_1c0);
  FUN_0022dc58(local_1dc);
  if ((bool)in_ZR) {
    local_1e0 = 0;
  }
  else if (local_1e0 != 0) goto LAB_0022bc44;
  if ((param_4 & 1) != 0) {
    FUN_0022dda0();
    local_1e0 = FUN_0022b7ac();
  }
LAB_0022bc44:
  iVar5 = -iVar1;
  if ((uVar4 & 1) == 0) {
    iVar5 = iVar1;
  }
  FUN_0022dc68(&local_1e0);
  FUN_0022df3c();
  FUN_0022dfbc();
  FUN_0022e178();
  FUN_0022de7c();
  return local_1e0 * iVar5;
}

