// rea decompile_all
// name: FUN_002105f0
// address: 0x2105f0
// body: available
// range: 0x2105f0-0x2107cb inclusive
// range: 0x210858-0x2108c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2107c8 to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002107a4) */

void FUN_002105f0(void)

{
  uint uVar1;
  long lVar2;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined1 uVar3;
  char cVar4;
  char cVar5;
  ulong uVar6;
  long extraout_x8;
  long lVar7;
  uint *puVar8;
  ulong extraout_x9;
  uint *unaff_x20;
  uint *unaff_x21;
  uint *unaff_x22;
  uint *unaff_x23;
  uint unaff_w24;
  uint unaff_w26;
  uint *puVar9;
  uint *unaff_x28;
  uint *local_70;
  uint *local_68;
  
  FUN_00214000();
LAB_00210610:
  do {
    FUN_00213d98();
    puVar8 = unaff_x20;
LAB_00210614:
    while( true ) {
      FUN_00213d74();
      if (!(bool)in_CY || (bool)in_ZR) {
                    /* WARNING: Could not recover jumptable at 0x002107bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)((ulong)(byte)(&DAT_00142c16)[extraout_x8] * 4 + 0x2107c0))();
        return;
      }
      uVar3 = 0x7a < extraout_x9;
      cVar4 = SBORROW8(extraout_x9,0x7b);
      cVar5 = (long)(extraout_x9 - 0x7b) < 0;
      if ((long)extraout_x9 < 0x7c) {
        FUN_00213c4c();
        FUN_00210910();
        goto LAB_00210868;
      }
      FUN_00213d60();
      if (cVar5 == cVar4) {
        FUN_002137a4();
        FUN_002109f8();
      }
      else {
        FUN_00213890();
        FUN_00210910();
      }
      FUN_002139ec();
      uVar6 = FUN_002108c4();
      if ((uVar6 & 1) == 0) {
        do {
          uVar3 = local_70 <= unaff_x21;
          if (unaff_x21 == local_70) {
            FUN_00213e38();
            uVar6 = FUN_002108c4();
            if ((uVar6 & 1) != 0) {
              puVar9 = unaff_x21 + 1;
              goto LAB_00210744;
            }
            puVar9 = unaff_x21 + 2;
            goto LAB_00210720;
          }
          FUN_00213d30();
          uVar6 = FUN_002108c4();
        } while ((uVar6 & 1) == 0);
        FUN_00213f58();
        puVar9 = local_70;
      }
      else {
        puVar9 = unaff_x22;
      }
      FUN_002140b8();
      unaff_x20 = puVar8;
      if (!(bool)uVar3) {
        while( true ) {
          unaff_w26 = *unaff_x23;
          unaff_x20 = puVar8 + -1;
          do {
            FUN_00213cf8();
            uVar6 = FUN_002108c4();
          } while ((uVar6 & 1) != 0);
          do {
            FUN_00213ce4();
            uVar6 = FUN_002108c4();
          } while ((uVar6 & 1) == 0);
          if (puVar9 < unaff_x20) break;
          FUN_00213afc();
        }
        unaff_x28 = local_68;
      }
      in_CY = unaff_x23 <= unaff_x20;
      cVar4 = SBORROW8((long)unaff_x20,(long)unaff_x23);
      cVar5 = (long)unaff_x20 - (long)unaff_x23 < 0;
      in_ZR = unaff_x20 == unaff_x23;
      if (!(bool)in_ZR) {
        FUN_00213b94();
        uVar6 = FUN_002108c4();
        if ((uVar6 & 1) != 0) {
          FUN_00213f48();
        }
      }
      if (unaff_w24 == 0) {
        FUN_00206ff8();
        FUN_00210a6c();
        FUN_00213ca4();
        uVar6 = FUN_00210a6c();
        if ((uVar6 & 1) != 0) {
          unaff_x28 = unaff_x20;
          goto LAB_00210610;
        }
      }
      FUN_00214078();
      if (cVar5 == cVar4) break;
      FUN_00206ff8();
      FUN_002105f0();
      unaff_x23 = unaff_x20 + 1;
      puVar8 = unaff_x20;
    }
    FUN_00214028();
    FUN_002105f0();
    unaff_x28 = unaff_x20;
  } while( true );
LAB_00210868:
  if (unaff_x21 + 3 == unaff_x28) {
LAB_002107c0:
    FUN_001ce1c4();
    FUN_001c0d1c();
    return;
  }
  uVar1 = unaff_x21[3];
  unaff_x23 = (uint *)(ulong)*unaff_x23;
  uVar6 = FUN_0021399c();
  if ((uVar6 & 1) != 0) {
    lVar7 = 0xc;
    do {
      lVar2 = lVar7 + -4;
      *(int *)((long)unaff_x21 + lVar7) = (int)unaff_x23;
      if (lVar2 == 0) {
        puVar8 = unaff_x21;
        goto LAB_002108b8;
      }
      unaff_x23 = (uint *)(ulong)*(uint *)((long)unaff_x21 + lVar7 + -8);
      uVar6 = FUN_0021399c();
      lVar7 = lVar2;
    } while ((uVar6 & 1) != 0);
    puVar8 = (uint *)((long)unaff_x21 + lVar2);
LAB_002108b8:
    *puVar8 = uVar1;
  }
  FUN_00213f78();
  goto LAB_00210868;
LAB_00210720:
  if (unaff_x28 == puVar9) goto LAB_002107c0;
  FUN_00213e14();
  uVar6 = FUN_002108c4();
  if ((uVar6 & 1) != 0) goto LAB_0021073c;
  puVar9 = puVar9 + 1;
  goto LAB_00210720;
LAB_0021073c:
  puVar9[-1] = (uint)unaff_x23;
  *unaff_x22 = unaff_w24;
LAB_00210744:
  if (puVar9 == unaff_x22) goto LAB_002107c0;
  while( true ) {
    do {
      FUN_00213e00();
      uVar6 = FUN_002108c4();
    } while ((uVar6 & 1) == 0);
    unaff_x23 = puVar9 + -1;
    do {
      FUN_00213dec();
      uVar6 = FUN_002108c4();
    } while ((uVar6 & 1) != 0);
    in_ZR = unaff_x23 == unaff_x22;
    if (unaff_x22 <= unaff_x23) break;
    *unaff_x23 = unaff_w26;
    *unaff_x22 = unaff_w24;
  }
  in_CY = 1;
  unaff_x28 = local_68;
  goto LAB_00210614;
}

