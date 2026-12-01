// rea decompile_all
// name: FUN_00251eac
// address: 0x251eac
// body: available
// range: 0x251eac-0x2521cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00251eac(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 *local_18;
  
  FUN_002521d0(&local_18);
  *local_18 = 1;
  *(undefined4 *)(local_18 + 4) = 0x1f;
  *(undefined8 *)(local_18 + 8) = *param_2;
  *(undefined8 *)(local_18 + 0x10) = param_2[0x32];
  *(undefined8 *)(local_18 + 0x18) = param_2[0x33];
  *(undefined8 *)(local_18 + 0x20) = param_2[0x36];
  *(undefined8 *)(local_18 + 0x28) = param_2[0x38];
  *(undefined8 *)(local_18 + 0x30) = param_2[0x37];
  *(undefined8 *)(local_18 + 0x38) = param_2[0x34];
  *(undefined8 *)(local_18 + 0x40) = param_2[0x40];
  *(undefined8 *)(local_18 + 0x48) = param_2[0x3f];
  *(undefined8 *)(local_18 + 0x50) = param_2[0x41];
  *(undefined8 *)(local_18 + 0x58) = param_2[0x35];
  *(undefined8 *)(local_18 + 0x60) = param_2[0x3c];
  *(undefined8 *)(local_18 + 0x68) = param_2[0x3d];
  *(undefined8 *)(local_18 + 0x70) = 0;
  *(undefined8 *)(local_18 + 0x78) = param_2[5];
  *(undefined8 *)(local_18 + 0x80) = param_2[0xb];
  *(undefined8 *)(local_18 + 0x88) = param_2[4];
  *(undefined8 *)(local_18 + 0x90) = param_2[0x1a];
  *(undefined8 *)(local_18 + 0x98) = param_2[0x1c];
  *(undefined8 *)(local_18 + 0xa0) = param_2[0x20];
  *(undefined8 *)(local_18 + 0xa8) = param_2[0x21];
  *(undefined8 *)(local_18 + 0xb0) = param_2[0x24];
  *(undefined8 *)(local_18 + 0xb8) = param_2[0x25];
  *(undefined8 *)(local_18 + 0xc0) = 0;
  *(undefined8 *)(local_18 + 200) = param_2[0x17];
  *(undefined8 *)(local_18 + 0xd0) = param_2[0x15];
  uVar2 = FUN_00252204();
  puVar1 = local_18;
  *(undefined8 *)(local_18 + 0xd8) = uVar2;
  *(undefined8 *)(local_18 + 0xe0) = param_2[0x45];
  *(undefined8 *)(local_18 + 0xe8) = param_2[0x44];
  *(undefined8 *)(local_18 + 0xf0) = param_2[0x10];
  *(undefined8 *)(local_18 + 0xf8) = param_2[0x12];
  *(undefined8 *)(local_18 + 0x100) = param_2[0xf];
  *(undefined8 *)(local_18 + 0x108) = param_2[0x11];
  *(undefined8 *)(local_18 + 0x110) = param_2[0x3b];
  *(undefined8 *)(local_18 + 0x118) = param_2[3];
  *(undefined8 *)(local_18 + 0x120) = param_2[10];
  *(undefined8 *)(local_18 + 0x128) = param_2[0xd];
  *(undefined8 *)(local_18 + 0x130) = param_2[0xc];
  *(undefined8 *)(local_18 + 0x138) = param_2[0x19];
  *(undefined8 *)(local_18 + 0x140) = param_2[0x27];
  *(undefined8 *)(local_18 + 0x148) = param_2[0x22];
  *(undefined8 *)(local_18 + 0x150) = param_2[0x1f];
  *(undefined8 *)(local_18 + 0x158) = param_2[0x1e];
  *(undefined8 *)(local_18 + 0x160) = param_2[1];
  *(undefined8 *)(local_18 + 0x168) = param_2[2];
  *(undefined8 *)(local_18 + 0x170) = param_2[0x18];
  *(undefined8 *)(local_18 + 0x178) = param_2[0x30];
  *(undefined8 *)(local_18 + 0x180) = param_2[0x23];
  *(undefined8 *)(local_18 + 0x188) = param_2[0x1d];
  *(undefined8 *)(local_18 + 400) = param_2[0xe];
  *(undefined8 *)(local_18 + 0x198) = param_2[0x39];
  *(undefined8 *)(local_18 + 0x1a0) = param_2[0x3a];
  *(undefined8 *)(local_18 + 0x1a8) = param_2[0x3e];
  *(undefined8 *)(local_18 + 0x1b0) = param_2[0x2b];
  *(undefined8 *)(local_18 + 0x1b8) = param_2[0x2d];
  *(undefined8 *)(local_18 + 0x1c0) = param_2[0x29];
  *(undefined8 *)(local_18 + 0x1c8) = param_2[0x2a];
  *(undefined8 *)(local_18 + 0x1d0) = param_2[0x2e];
  *(undefined8 *)(local_18 + 0x1d8) = param_2[0x2c];
  *(undefined8 *)(local_18 + 0x1e0) = param_2[0x31];
  *(undefined8 *)(local_18 + 0x1e8) = param_2[0x2f];
  *(undefined8 *)(local_18 + 0x1f0) = param_2[0x14];
  *(undefined8 *)(local_18 + 0x1f8) = param_2[0x16];
  *(undefined8 *)(local_18 + 0x200) = param_2[0x28];
  *(undefined8 *)(local_18 + 0x208) = param_2[0x1b];
  *(undefined8 *)(local_18 + 0x210) = param_2[0x26];
  *(undefined8 *)(local_18 + 0x218) = param_2[0x47];
  *(undefined8 *)(local_18 + 0x220) = param_2[0x4f];
  *(undefined8 *)(local_18 + 0x228) = param_2[0x50];
  *(undefined8 *)(local_18 + 0x230) = param_2[0x51];
  *(undefined8 *)(local_18 + 0x238) = param_2[0x52];
  *(undefined8 *)(local_18 + 0x240) = param_2[0x53];
  *(undefined8 *)(local_18 + 0x248) = param_2[0x54];
  *(undefined8 *)(local_18 + 0x250) = param_2[0x55];
  *(undefined8 *)(local_18 + 600) = param_2[0x56];
  *(undefined8 *)(local_18 + 0x260) = param_2[0x57];
  *(undefined8 *)(local_18 + 0x268) = param_2[0x58];
  *(undefined8 *)(local_18 + 0x270) = param_2[0x59];
  *(undefined8 *)(local_18 + 0x278) = param_2[0x5a];
  *(undefined8 *)(local_18 + 0x280) = param_2[0x5b];
  *(undefined8 *)(local_18 + 0x288) = param_2[0x5c];
  *(undefined8 *)(local_18 + 0x290) = param_2[0x5d];
  *(undefined8 *)(local_18 + 0x298) = param_2[0x5e];
  *(undefined8 *)(local_18 + 0x2a0) = param_2[0x5f];
  *(undefined8 *)(local_18 + 0x2a8) = param_2[0x60];
  *(undefined8 *)(local_18 + 0x2b0) = param_2[0x61];
  *(undefined8 *)(local_18 + 0x2b8) = param_2[0x62];
  *(undefined8 *)(local_18 + 0x2c0) = param_2[99];
  *(undefined8 *)(local_18 + 0x2c8) = param_2[100];
  *(undefined8 *)(local_18 + 0x2d0) = param_2[0x65];
  *(undefined8 *)(local_18 + 0x2d8) = param_2[0x66];
  *(undefined8 *)(local_18 + 0x2e0) = param_2[0x67];
  local_18 = (undefined1 *)0x0;
  *param_1 = puVar1;
  FUN_001c6380(&local_18);
  return;
}

