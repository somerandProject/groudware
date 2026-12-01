// rea decompile_all
// name: FUN_0020b170
// address: 0x20b170
// body: available
// range: 0x20b170-0x20b3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020b170(ulong *param_1)

{
  void *__ptr;
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_48;
  
  uVar6 = param_1[3];
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  else {
    if ((8 < uVar6) && (param_1[2] << 5 <= uVar6 * 0x19)) {
      FUN_00455f34(*param_1,param_1[3]);
      for (uVar6 = 0; uVar6 != param_1[3]; uVar6 = uVar6 + 1) {
        if (*(char *)(*param_1 + uVar6) == -2) {
          uVar5 = FUN_0020b444((long)register0x00000008 + -0x38,
                               *(undefined8 *)(param_1[1] + uVar6 * 8));
          lVar4 = FUN_00455eec(*param_1,uVar5,param_1[3]);
          uVar9 = *param_1;
          uVar7 = param_1[3];
          uVar8 = (uVar9 >> 0xc ^ uVar5 >> 7) & uVar7;
          if (((lVar4 - uVar8 ^ uVar6 - uVar8) & uVar7) < 8) {
            bVar2 = (byte)uVar5 & 0x7f;
            *(byte *)(uVar9 + uVar6) = bVar2;
            *(byte *)(uVar9 + (uVar7 & uVar6 - 7) + (uVar7 & 7)) = bVar2;
          }
          else {
            bVar2 = (byte)uVar5 & 0x7f;
            cVar1 = *(char *)(uVar9 + lVar4);
            *(byte *)(uVar9 + lVar4) = bVar2;
            *(byte *)(uVar9 + (lVar4 - 7U & uVar7) + (uVar7 & 7)) = bVar2;
            uVar5 = param_1[1];
            if (cVar1 == -0x80) {
              *(undefined8 *)(uVar5 + lVar4 * 8) = *(undefined8 *)(uVar5 + uVar6 * 8);
              uVar9 = param_1[3];
              uVar5 = *param_1;
              *(undefined1 *)(uVar5 + uVar6) = 0x80;
              *(undefined1 *)(uVar5 + (uVar9 & uVar6 - 7) + (uVar9 & 7)) = 0x80;
            }
            else {
              uVar3 = *(undefined8 *)(uVar5 + uVar6 * 8);
              *(undefined8 *)(uVar5 + uVar6 * 8) = *(undefined8 *)(uVar5 + lVar4 * 8);
              uVar6 = uVar6 - 1;
              *(undefined8 *)(param_1[1] + lVar4 * 8) = uVar3;
            }
          }
        }
      }
      FUN_0020b424(param_1);
      return;
    }
    uVar6 = uVar6 << 1 | 1;
  }
  __ptr = (void *)*param_1;
  uVar5 = param_1[1];
  uVar9 = param_1[3];
  param_1[3] = uVar6;
  FUN_0020b3c4();
  for (uVar6 = 0; uVar9 != uVar6; uVar6 = uVar6 + 1) {
    if (-1 < *(char *)((long)__ptr + uVar6)) {
      local_48 = param_1 + 4;
      uVar3 = FUN_0020b444(&local_48,*(undefined8 *)(uVar5 + uVar6 * 8));
      lVar4 = FUN_00455eec(*param_1,uVar3,param_1[3]);
      uVar8 = param_1[3];
      uVar7 = *param_1;
      bVar2 = (byte)uVar3 & 0x7f;
      *(byte *)(uVar7 + lVar4) = bVar2;
      *(byte *)(uVar7 + (lVar4 - 7U & uVar8) + (uVar8 & 7)) = bVar2;
      *(undefined8 *)(param_1[1] + lVar4 * 8) = *(undefined8 *)(uVar5 + uVar6 * 8);
    }
  }
  if (uVar9 != 0) {
    free(__ptr);
  }
  return;
}

