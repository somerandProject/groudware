// rea decompile_all
// name: FUN_0020f3ac
// address: 0x20f3ac
// body: available
// range: 0x20f3ac-0x20f587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0020f3ac(void)

{
  uint uVar1;
  uint uVar2;
  int extraout_w8;
  long extraout_x8;
  long lVar3;
  long extraout_x8_00;
  long lVar4;
  long extraout_x9;
  int extraout_w10;
  long extraout_x10;
  int unaff_w21;
  long unaff_x22;
  ulong uVar5;
  ulong uVar6;
  long local_c8;
  long lStack_c0;
  long local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98 [3];
  undefined1 auStack_80 [24];
  long local_68 [3];
  int local_44;
  
  local_68[2] = 0;
  FUN_00213d1c(auStack_80);
  local_68[0] = 0;
  local_68[1] = 0;
  FUN_0020e9d8();
  uVar2 = FUN_0020ee3c();
  FUN_00214180();
  if ((uVar2 & 1) != 0) {
    FUN_002140b0(auStack_80);
    local_98[0] = 0;
    local_98[1] = 0;
    local_98[2] = 0;
    if (unaff_w21 == 0) {
      local_b0 = CONCAT44(local_b0._4_4_,0xffffffff);
      FUN_001ca664(local_98,(long)*(int *)(unaff_x22 + 8),&local_b0);
    }
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    for (uVar5 = 0; FUN_00213fe0(*(undefined8 *)(unaff_x22 + 0x18)), (long)uVar5 < (long)extraout_w8
        ; uVar5 = uVar5 + 1) {
      if (-1 < *(int *)(local_68[0] + uVar5 * 4)) {
        uVar6 = uVar5 & 0xffffffff;
        while (local_44 = (int)uVar6, -1 < *(int *)(local_68[0] + (long)local_44 * 4)) {
          FUN_001bc3bc(&local_b0,&local_44);
          uVar6 = (ulong)*(uint *)(local_68[0] + (long)local_44 * 4);
          *(undefined4 *)(local_68[0] + (long)local_44 * 4) = 0xffffffff;
          if (unaff_w21 == 0) {
            FUN_00214060(*(undefined8 *)(unaff_x22 + 0x18));
            *(int *)(local_98[0] + extraout_x8 * 4) = extraout_w10 + -1;
            uVar1 = *(uint *)(local_98[0] +
                             (long)*(int *)(**(long **)(unaff_x22 + 0x18) + (long)local_44 * 8 + 4)
                             * 4);
            if (-1 < (int)uVar1) {
              FUN_001d72f8(&local_c8,local_b0 + (ulong)uVar1 * 4,local_a8);
              FUN_002006e4(&local_b0,local_b0 + (ulong)uVar1 * 4,local_a8);
              lVar3 = local_c8;
              lVar4 = lStack_c0;
              while (lVar4 != lVar3) {
                FUN_00213fc8();
                *(undefined4 *)(local_98[0] + extraout_x10 * 4) = 0xffffffff;
                lVar3 = extraout_x8_00;
                lVar4 = extraout_x9;
              }
              FUN_0020f2cc(auStack_80,&local_c8);
              FUN_002140a4();
              FUN_001be2dc();
              FUN_00213b14();
            }
          }
        }
        if (unaff_w21 != 0) {
          FUN_0020f2cc(auStack_80,&local_b0);
          FUN_001be2dc();
          local_a8 = local_b0;
        }
      }
    }
    FUN_0020f38c(auStack_80);
    FUN_001ab3e8(&local_b0);
    FUN_001ab3e8(local_98);
    FUN_00214180();
  }
  FUN_001ab3e8(local_68);
  return uVar2 & 1;
}

