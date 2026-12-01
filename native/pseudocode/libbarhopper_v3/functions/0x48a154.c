// rea decompile_all
// name: FUN_0048a154
// address: 0x48a154
// body: available
// range: 0x48a154-0x48a243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * FUN_0048a154(long param_1)

{
  ulong uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004c5a88);
  if (DAT_004c5ab0 == (ushort *)0x0) {
    DAT_004c5ab0 = &DAT_004c5ac0;
    _DAT_004c5ac0 = 0x800080;
  }
  if (DAT_004c5ab0 != (ushort *)&DAT_004c5cc0) {
    uVar1 = (param_1 + 3U >> 2) + 1;
    puVar4 = (ushort *)0x0;
    puVar3 = DAT_004c5ab0;
    do {
      uVar2 = puVar3[1];
      if (uVar1 < uVar2) {
        uVar2 = uVar2 - (ushort)uVar1;
        puVar3[1] = uVar2;
        puVar3 = puVar3 + (ulong)uVar2 * 2;
        *puVar3 = 0;
        puVar3[1] = (ushort)uVar1;
        puVar4 = puVar3 + 2;
        goto LAB_0048a224;
      }
      if (uVar1 == uVar2) {
        if (puVar4 == (ushort *)0x0) {
          DAT_004c5ab0 = &DAT_004c5ac0 + (ulong)*puVar3 * 2;
        }
        else {
          *puVar4 = *puVar3;
        }
        puVar4 = puVar3 + 2;
        *puVar3 = 0;
        goto LAB_0048a224;
      }
      uVar2 = *puVar3;
      puVar4 = puVar3;
      puVar3 = &DAT_004c5ac0 + (ulong)uVar2 * 2;
    } while ((ulong)uVar2 != 0x80);
  }
  puVar4 = (ushort *)0x0;
LAB_0048a224:
                    /* try { // try from 0048a224 to 0048a22f has its CatchHandler @ 0048a244 */
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004c5a88);
  return puVar4;
}

