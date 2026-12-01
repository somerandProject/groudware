// rea decompile_all
// name: Java_com_google_android_libraries_barhopper_BarhopperV3_recognizeBitmapNative
// address: 0x1a9380
// body: available
// range: 0x1a9380-0x1a94e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
Java_com_google_android_libraries_barhopper_BarhopperV3_recognizeBitmapNative
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  int iVar1;
  void *__ptr;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  byte *pbVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  void *local_78 [3];
  long local_60;
  uint local_58;
  uint uStack_54;
  uint local_50;
  int local_4c;
  
  iVar1 = AndroidBitmap_getInfo(param_1,param_4,&local_58);
  if (((iVar1 == 0) && (local_4c == 1)) &&
     (iVar1 = AndroidBitmap_lockPixels(param_1,param_4,&local_60), uVar8 = uStack_54,
     uVar7 = local_58, iVar1 == 0)) {
    __ptr = (void *)thunk_FUN_004855e0(uStack_54 * local_58);
    pvVar3 = __ptr;
    for (uVar2 = 0; uVar2 < uVar8; uVar2 = uVar2 + 1) {
      pbVar5 = (byte *)(local_60 + (uVar2 * local_50 & 0xfffffffffffffffc));
      for (uVar4 = 0; uVar4 < uVar7; uVar4 = uVar4 + 1) {
        dVar9 = (double)NEON_ucvtf((ulong)*pbVar5);
        dVar10 = (double)NEON_ucvtf((ulong)pbVar5[1]);
        dVar11 = (double)NEON_ucvtf((ulong)pbVar5[2]);
        *(char *)((long)pvVar3 + uVar4) =
             (char)(int)(dVar9 * 0.2989 + dVar10 * 0.587 + dVar11 * 0.114);
        pbVar5 = pbVar5 + 4;
        uVar7 = local_58;
      }
      pvVar3 = (void *)((long)pvVar3 + uVar4);
      uVar8 = uStack_54;
    }
    AndroidBitmap_unlockPixels(param_1,param_4);
    local_78[0] = __ptr;
    uVar6 = FUN_001a9530(param_1,param_3,local_78,param_5);
    free(__ptr);
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

