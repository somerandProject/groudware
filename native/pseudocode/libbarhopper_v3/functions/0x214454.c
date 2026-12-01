// rea decompile_all
// name: FUN_00214454
// address: 0x214454
// body: available
// range: 0x214454-0x2146cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00214454(long param_1,undefined8 param_2,long param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  undefined1 uStack_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  uint local_60;
  uint local_5c;
  int local_58;
  
  if (*(char *)(param_1 + 0x30) != *(char *)(param_1 + 0x32)) {
    auVar7 = FUN_00214110();
    FUN_00214a9c(auVar7._0_8_,auVar7._8_8_,param_4);
    goto LAB_00214580;
  }
  FUN_00214110(&uStack_80);
  FUN_00214d84();
  uVar2 = FUN_0021507c(param_1,local_7f,local_7d);
  uVar3 = FUN_001f3c90(param_3,param_3 + 0x18);
  bVar1 = *(byte *)(param_1 + 0xc0);
  *(bool *)(param_1 + 0xc0) = (local_60 & 1) != (uint)bVar1;
  uVar4 = FUN_002150c4(param_1,&uStack_80,uVar3 & 1);
  if ((local_60 & 1 ^ (uint)bVar1) != (uVar4 & 1)) {
    *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) ^ 1;
    local_5c = local_5c + 1;
  }
  uVar4 = (uint)((ulong)param_2 >> 0x20);
  if ((*(char *)(param_1 + 2) == '\0') && (*(uint *)(param_1 + 0x48) == uVar4)) {
    (**(code **)(**(long **)(param_1 + 0x38) + 0x40))
              (auStack_b0,*(long **)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x44),
               *(int *)(param_1 + 0x4c) + ~uVar4);
    uVar5 = FUN_001f3c90(param_3,auStack_98);
    if ((uVar5 & 1) == 0) goto LAB_00214588;
    *(char *)(param_1 + 200) = *(char *)(param_1 + 0xc0);
    if (*(char *)(param_1 + 0xc0) == '\0') goto LAB_002145a4;
LAB_002145b0:
    auVar7 = FUN_00214110();
    uVar5 = FUN_00215180(auVar7._0_8_,auVar7._8_8_,param_3);
    if ((uVar5 & 1) != 0) {
      uVar2 = (uint)*(byte *)(param_1 + 0xc0);
      if (*(byte *)(param_1 + 0xc0) != 0) {
        *(uint *)(param_1 + 0xc4) = uVar4 + 1;
        uVar2 = 1;
      }
LAB_0021462c:
      *(bool *)(param_1 + 0xc0) = (local_5c & 1) != uVar2;
      if ((*(char *)(param_4 + 0x2c) != '\0') && ((uVar3 & 1) == 0)) {
        FUN_00214110();
        uVar5 = FUN_00215318();
        if ((uVar5 & 1) != 0) {
          if (*(char *)(param_1 + 1) == '\x02') {
LAB_00214664:
            auVar7 = FUN_0021507c(param_1,local_7e,local_7c);
            if (((auVar7._0_8_ & 1) != 0) &&
               (uVar5 = FUN_0021c434(auVar7._0_8_,auVar7._8_8_,1), (uVar5 & 1) == 0))
            goto LAB_00214684;
          }
          else if (*(char *)(param_1 + 2) == '\0') {
            (**(code **)(**(long **)(param_1 + 0x38) + 0x40))
                      (auStack_b0,*(long **)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x44),
                       *(undefined4 *)(param_1 + 0x48));
            uVar5 = FUN_001f3c90(param_3 + 0x18,auStack_b0);
            if ((uVar5 & 1) != 0) goto LAB_00214664;
          }
        }
      }
LAB_00214580:
      uVar6 = 1;
      goto LAB_00214688;
    }
  }
  else {
LAB_00214588:
    if (*(char *)(param_1 + 0xc0) != '\0') goto LAB_002145b0;
    if ((((uVar3 & 1) != 0 || (int)uVar4 <= *(int *)(param_1 + 0xc4)) ||
        ((int)uVar4 <= *(int *)(param_1 + 0x48) && *(char *)(param_1 + 1) == '\0')) ||
       (((uVar2 ^ 1) & 1) != 0)) {
LAB_002145a4:
      if (0 < local_58) goto LAB_002145b0;
      uVar2 = 0;
      goto LAB_0021462c;
    }
    uVar5 = FUN_00214b98(param_1,param_3,1);
    if ((uVar5 & 1) != 0) {
      if (*(char *)(param_1 + 0xc0) != '\0') goto LAB_002145b0;
      goto LAB_002145a4;
    }
  }
LAB_00214684:
  uVar6 = 0;
LAB_00214688:
  FUN_0021c3f4(uVar6);
  return;
}

