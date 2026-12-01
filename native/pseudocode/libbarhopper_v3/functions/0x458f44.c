// rea decompile_all
// name: FUN_00458f44
// address: 0x458f44
// body: available
// range: 0x458f44-0x4590eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00458f44(long *param_1)

{
  long lVar1;
  ulong *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [24];
  
  if (*param_1 == 0) {
    FUN_001aa058(auStack_28,"Check node->length != 0u failed: ");
    FUN_001aa058(auStack_40,&DAT_0013724d);
    thunk_FUN_001c23e8(auStack_28,auStack_40);
    FUN_00485e08(auStack_40);
    (*(code *)PTR_FUN_004a17f8)(3,"third_party/absl/strings/cord.cc",0x50f,auStack_28);
LAB_00458fe4:
    FUN_001aa058(auStack_28,"Check node->concat()->left != nullptr failed: ");
    FUN_001aa058(auStack_40,&DAT_0013724d);
    thunk_FUN_001c23e8(auStack_28,auStack_40);
    FUN_00485e08(auStack_40);
    (*(code *)PTR_FUN_004a17f8)(3,"third_party/absl/strings/cord.cc",0x511,auStack_28);
  }
  else {
    if (*(char *)((long)param_1 + 0xc) != '\0') {
      return;
    }
    if ((long *)param_1[2] == (long *)0x0) goto LAB_00458fe4;
    if ((long *)param_1[3] != (long *)0x0) {
      if (*param_1 == *(long *)param_1[3] + *(long *)param_1[2]) {
        return;
      }
      goto LAB_00459094;
    }
  }
  FUN_001aa058(auStack_28,"Check node->concat()->right != nullptr failed: ");
  FUN_001aa058(auStack_40,&DAT_0013724d);
  thunk_FUN_001c23e8(auStack_28,auStack_40);
  FUN_00485e08(auStack_40);
  (*(code *)PTR_FUN_004a17f8)(3,"third_party/absl/strings/cord.cc",0x512,auStack_28);
LAB_00459094:
  FUN_001aa058(auStack_28,
               "Check node->length == (node->concat()->left->length + node->concat()->right->length) failed: "
              );
  FUN_001aa058(auStack_40,&DAT_0013724d);
  thunk_FUN_001c23e8(auStack_28,auStack_40);
  FUN_00485e08(auStack_40);
  auVar9 = (*(code *)PTR_FUN_004a17f8)(3,"third_party/absl/strings/cord.cc",0x515,auStack_28);
  lVar1 = auVar9._0_8_;
  uVar7 = 0;
  uVar3 = 0;
  lVar6 = lVar1 + 0x10;
  do {
    do {
      if (*auVar9._8_8_ <= (ulong)(&DAT_00148568)[uVar7]) {
        puVar2 = (ulong *)FUN_00459204(lVar1,auVar9._8_8_,uVar3);
        lVar5 = (uVar7 << 0x20) + -0x100000000;
        for (lVar4 = (uVar7 & 0xffffffff) << 3; *(ulong *)(&DAT_00148560 + lVar4) <= *puVar2;
            lVar4 = lVar4 + 8) {
          lVar8 = lVar6;
          if ((*(ulong *)(lVar1 + 8) & 1) != 0) {
            lVar8 = *(long *)(lVar1 + 0x10);
          }
          if (*(long *)(lVar8 + lVar4) != 0) {
            puVar2 = (ulong *)FUN_00459220(lVar1);
            *(undefined8 *)(lVar8 + lVar4) = 0;
          }
          lVar5 = lVar5 + 0x100000000;
        }
        if ((*(ulong *)(lVar1 + 8) & 1) != 0) {
          lVar6 = *(long *)(lVar1 + 0x10);
        }
        *(ulong **)(lVar6 + (lVar5 >> 0x1d)) = puVar2;
        return;
      }
      lVar4 = lVar6;
      if ((*(byte *)(lVar1 + 8) & 1) != 0) {
        lVar4 = *(long *)(lVar1 + 0x10);
      }
      lVar5 = uVar7 * 8;
      uVar7 = uVar7 + 1;
    } while (*(long *)(lVar4 + lVar5) == 0);
    uVar3 = FUN_004591f4(lVar1);
    *(undefined8 *)(lVar4 + uVar7 * 8 + -8) = 0;
  } while( true );
}

