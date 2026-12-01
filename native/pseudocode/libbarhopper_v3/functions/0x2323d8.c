// rea decompile_all
// name: FUN_002323d8
// address: 0x2323d8
// body: available
// range: 0x2323d8-0x2324cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002323d8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined4 *param_5,uint *param_6,uint *param_7)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar2 = FUN_0020583c(param_4,&local_38,&local_40);
  *param_5 = uVar2;
  dVar6 = (double)FUN_00207f74(local_38);
  *param_6 = (uint)(long)(dVar6 * 2147483648.0);
  dVar6 = (double)FUN_00207f74(local_40);
  uVar4 = (uint)(long)(dVar6 * 2147483648.0);
  *param_7 = uVar4;
  uVar1 = (*param_6 & 0xaaaaaaaa | 0x80000000) >> 1 | (*param_6 & 0x55555555) << 1;
  uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2;
  uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4;
  uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  iVar5 = (int)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10);
  if ((iVar5 == 0x1f) ||
     (uVar1 = (uVar4 & 0xaaaaaaaa | 0x80000000) >> 1 | (uVar4 & 0x55555555) << 1,
     uVar1 = (uVar1 & 0xcccccccc) >> 2 | (uVar1 & 0x33333333) << 2,
     uVar1 = (uVar1 & 0xf0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f) << 4,
     uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8,
     (int)LZCOUNT(uVar1 >> 0x10 | uVar1 << 0x10) != iVar5)) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0x1e - iVar5;
    local_70 = FUN_002324cc(*param_5);
    uStack_68 = param_2;
    local_60 = param_3;
    local_58 = FUN_001f4f64(&local_70);
    uStack_50 = param_2;
    local_48 = param_3;
    uVar3 = FUN_001f3c90(param_4,&local_58);
    if ((uVar3 & 1) == 0) {
      iVar5 = -1;
    }
  }
  return iVar5;
}

