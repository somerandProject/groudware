// rea decompile_all
// name: FUN_0021d1dc
// address: 0x21d1dc
// body: available
// range: 0x21d1dc-0x21d433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x21d430 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021d1dc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  long extraout_x8;
  long lVar8;
  long unaff_x19;
  bool bVar9;
  long lVar10;
  undefined **local_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  long local_448;
  long lStack_440;
  long local_430;
  long lStack_428;
  undefined8 local_420;
  undefined1 auStack_3f8 [32];
  undefined1 auStack_3d8 [880];
  long local_68;
  
  lVar1 = tpidr_el0;
  lVar5 = FUN_00229198(*(undefined8 *)(lVar1 + 0x28));
  FUN_002294cc(*(undefined8 *)(lVar5 + 0x60));
  FUN_0021df50(auStack_3f8);
  local_430 = 0;
  lStack_428 = 0;
  local_420 = 0;
  lVar5 = unaff_x19 + 0x240;
  uVar6 = FUN_0022933c(*(undefined8 *)(unaff_x19 + 0xa0),lVar5);
  uVar7 = FUN_002009e8(uVar6,extraout_x8 * 0xc);
  if ((uVar7 & 1) != 0) {
    FUN_0021dbe4(&local_448);
    for (lVar10 = local_448; lVar10 != lStack_440; lVar10 = lVar10 + 0xc) {
      iVar4 = *(int *)(lVar10 + 8);
      lVar8 = *(long *)(unaff_x19 + 0x98);
      local_460 = FUN_0021dfb4();
      uStack_458 = param_2;
      local_450 = param_3;
      if (*(char *)(unaff_x19 + 0x91) == '\0') {
        bVar3 = FUN_001f3cec(&local_460,lVar8 + (long)iVar4 * 0x18);
      }
      else {
        bVar3 = 1;
      }
      *(byte *)(unaff_x19 + 0x91) = bVar3 & 1;
      if (*(double *)(unaff_x19 + 0x28) == 0.0) {
        if ((*(long *)(unaff_x19 + 0x210) == *(long *)(unaff_x19 + 0x218)) ||
           (uVar7 = FUN_001f3cec(&local_460,*(long *)(unaff_x19 + 0x218) + -0x18), (uVar7 & 1) != 0)
           ) {
LAB_0021d384:
          uVar7 = FUN_0021df08(lVar5);
          if ((uVar7 & 1) == 0) break;
          local_480 = (undefined **)
                      CONCAT44(local_480._4_4_,
                               (int)((*(long *)(unaff_x19 + 0x218) - *(long *)(unaff_x19 + 0x210)) /
                                    0x18));
          FUN_0021df1c();
          uVar7 = FUN_00222288(lVar5,unaff_x19 + 0x210,1);
          if ((uVar7 & 1) == 0) break;
          FUN_00206980(unaff_x19 + 0x210,&local_460);
          FUN_00224834(auStack_3d8);
        }
      }
      else {
        local_468 = local_450;
        uStack_470 = uStack_458;
        local_478 = local_460;
        local_480 = &PTR_FUN_00494c18;
        FUN_0021e094(auStack_3f8,&local_480,&local_430);
        lVar2 = lStack_428;
        bVar9 = true;
        for (lVar8 = local_430; lVar2 != lVar8; lVar8 = lVar8 + 0x10) {
          iVar4 = FUN_0022c220(*(undefined8 *)(unaff_x19 + 0x60),&local_460,
                               *(undefined8 *)(lVar8 + 8));
          if (iVar4 < 1) {
            if (*(char *)(unaff_x19 + 0x91) == '\0') {
              bVar3 = FUN_001f3cec(&local_460,*(undefined8 *)(lVar8 + 8));
            }
            else {
              bVar3 = 1;
            }
            bVar9 = false;
            *(byte *)(unaff_x19 + 0x91) = bVar3 & 1;
          }
        }
        if (bVar9) goto LAB_0021d384;
      }
    }
    FUN_00219b3c(unaff_x19 + 0x240,&local_448);
    FUN_001ab3e8(&local_448);
  }
  FUN_001ab3e8(&local_430);
  FUN_00224880(auStack_3d8);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_001c0b54();
  return;
}

