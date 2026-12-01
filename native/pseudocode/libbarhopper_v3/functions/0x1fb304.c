// rea decompile_all
// name: FUN_001fb304
// address: 0x1fb304
// body: available
// range: 0x1fb304-0x1fb42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001fb304(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long param_4,
            undefined8 param_5,long param_6)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar8 = 0x4000000000000000;
  uVar2 = 0;
  if ((*(double *)(param_4 + 0x20) < 2.0) && (0.0 <= *(double *)(param_4 + 0x20))) {
    lVar1 = param_4 + 8;
    uVar3 = FUN_001fec50(param_5,lVar1);
    if ((uVar3 & 1) == 0) {
      dVar5 = (double)FUN_00231520(*(undefined8 *)(param_4 + 0x20));
      lVar4 = param_6;
      for (uVar3 = 0; uVar3 != 4; uVar3 = uVar3 + 1) {
        local_68 = FUN_001fe5d8(param_5,uVar3 & 0xffffffff);
        uStack_60 = uVar8;
        local_58 = param_3;
        dVar6 = (double)FUN_001f988c(lVar1,&local_68);
        if (dVar6 <= 0.0) {
          dVar7 = (double)FUN_001f9a5c(&local_68);
          if (dVar5 * dVar7 < dVar6 * dVar6) break;
          local_80 = FUN_001fb430(&local_68,lVar1);
          uStack_78 = uVar8;
          local_70 = param_3;
          dVar6 = (double)FUN_001f988c(&local_80,lVar4);
          if ((dVar6 < 0.0) &&
             (dVar6 = (double)FUN_001f988c(&local_80,param_6 + ((ulong)((int)uVar3 + 1) & 3) * 0x18)
             , 0.0 < dVar6)) goto LAB_001fb358;
        }
        lVar4 = lVar4 + 0x18;
      }
      uVar2 = 0;
    }
    else {
LAB_001fb358:
      uVar2 = 1;
    }
  }
  return uVar2;
}

