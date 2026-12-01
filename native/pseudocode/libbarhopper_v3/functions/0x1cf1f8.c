// rea decompile_all
// name: FUN_001cf1f8
// address: 0x1cf1f8
// body: available
// range: 0x1cf1f8-0x1cf54b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cf1f8(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_w8;
  int extraout_w8_00;
  int extraout_w10;
  int extraout_w10_00;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined1 auStack_90 [24];
  byte local_78 [8];
  ulong local_70;
  ulong local_68;
  
  FUN_001c16a0(param_3);
  uVar13 = 1;
  do {
    iVar7 = *(int *)(param_2 + 0x38);
    lVar4 = *(long *)(param_1 + 8);
    lVar9 = *(long *)(param_1 + 0x10);
    lVar12 = *(long *)(param_1 + 0x20);
    iVar5 = (int)uVar13;
    lVar11 = 0;
    while( true ) {
      if ((lVar9 - lVar4) * 0x40000000 >> 0x20 < (long)iVar7 * 9 + (long)iVar5 + lVar11) {
        return;
      }
      iVar10 = (int)lVar11;
      if (((iVar5 + lVar11 < 2) ||
          (((*(int *)(lVar12 + (long)iVar5 * 4 + 0x24 + lVar11 * 4) -
            *(int *)(lVar12 + (iVar5 + lVar11 & 0xffffffffU) * 4)) +
           *(int *)(lVar4 + (long)iVar5 * 4 + 0x24 + lVar11 * 4)) / 2 <=
           *(int *)(lVar4 + (ulong)(uint)(iVar5 + -1 + iVar10) * 4))) &&
         (iVar6 = FUN_001cf54c(param_1,iVar5 + iVar10), iVar6 == 0x94)) break;
      lVar11 = lVar11 + 2;
    }
    uVar13 = lVar11 + (uVar13 & 0xffffffff) + 10;
    FUN_001aa10c(local_78);
    uVar8 = uVar13 & 0xffffffff;
    do {
      lVar11 = (long)(int)uVar8;
      uVar2 = lVar11 + 9;
      if (((int)((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8)) >> 2) < (int)uVar2) ||
         (iVar7 = FUN_001cf54c(param_1,uVar8), iVar7 < 0)) goto LAB_001cf4f8;
      lVar4 = 0;
      do {
        lVar9 = lVar4;
        if (lVar9 == 0x2c) goto LAB_001cf4f8;
        lVar4 = lVar9 + 1;
      } while ((&DAT_0013bc68)[lVar9] != iVar7);
      if (lVar4 == 0x2d) goto LAB_001cf4f8;
      FUN_00486608(local_78,"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-. *$/+%"[lVar9]);
      uVar1 = (int)uVar8 + 10;
      uVar8 = (ulong)uVar1;
    } while (lVar4 != 0x28);
    uVar8 = (ulong)(local_78[0] >> 1);
    if ((local_78[0] & 1) != 0) {
      uVar8 = local_70;
    }
    FUN_004867e0(local_78,uVar8 - 1,1);
    lVar4 = *(long *)(param_1 + 8);
    if (((int)((ulong)(*(long *)(param_1 + 0x10) - lVar4) >> 2) <= (int)uVar1) ||
       (lVar9 = lVar11 * 4 + 0x20,
       ((*(int *)(*(long *)(param_1 + 0x20) + lVar9) -
        *(int *)(*(long *)(param_1 + 0x20) + lVar11 * 4 + -4)) + *(int *)(lVar4 + lVar9)) / 2 <=
       *(int *)(lVar4 + uVar2 * 4))) {
      if (*(char *)(param_2 + 0x48) == '\0') {
LAB_001cf4ac:
        FUN_001cf6cc();
        if (extraout_w10_00 <= extraout_w8_00) {
          if (*(char *)(param_2 + 0x49) == '\0') {
LAB_001cf508:
            FUN_001cffd4(local_78,2,iVar5 + iVar10,uVar2 & 0xffffffff,param_1,param_3);
            FUN_00485e08(local_78);
            return;
          }
          FUN_001cf028(auStack_90,local_78);
          FUN_001bc7d0(local_78,auStack_90);
          FUN_00485e08(auStack_90);
          uVar8 = (ulong)(local_78[0] >> 1);
          if ((local_78[0] & 1) != 0) {
            uVar8 = local_70;
          }
          if (uVar8 != 0) goto LAB_001cf508;
        }
      }
      else {
        FUN_001cf6cc();
        uVar1 = extraout_w8 - 1;
        if (extraout_w10 <= (int)uVar1) {
          iVar7 = 0;
          for (uVar8 = 0; (uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU)) != uVar8; uVar8 = uVar8 + 1)
          {
            FUN_001aa058(auStack_90,"0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-. *$/+%");
            uVar3 = (ulong)local_78 | 1;
            if ((local_78[0] & 1) != 0) {
              uVar3 = local_68;
            }
            iVar6 = FUN_004864b8(auStack_90,*(undefined1 *)(uVar3 + uVar8),0);
            iVar7 = iVar7 + iVar6;
            FUN_00485e08(auStack_90);
          }
          uVar8 = (ulong)local_78 | 1;
          if ((local_78[0] & 1) != 0) {
            uVar8 = local_68;
          }
          if (*(char *)(uVar8 + (long)(int)uVar1) ==
              "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ-. *$/+%"[iVar7 % 0x2b]) {
            uVar8 = (ulong)(local_78[0] >> 1);
            if ((local_78[0] & 1) != 0) {
              uVar8 = local_70;
            }
            FUN_004867e0(local_78,uVar8 - 1,1);
            goto LAB_001cf4ac;
          }
        }
      }
    }
LAB_001cf4f8:
    FUN_00485e08(local_78);
  } while( true );
}

