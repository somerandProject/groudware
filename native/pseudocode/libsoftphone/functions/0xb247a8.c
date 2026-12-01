// rea decompile_all
// name: FUN_00b247a8
// address: 0xb247a8
// body: available
// range: 0xb247a8-0xb24d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb248b0 to 0x121ca80 FUN_0121ca80 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb24cb0 to 0x121c688 FUN_0121c688 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b247a8(long param_1,long param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  switch(*(undefined1 *)(param_2 + 0x17)) {
  case 1:
    uVar5 = 1;
    break;
  case 2:
    uVar5 = 2;
    break;
  case 3:
    puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    uVar4 = *puVar3;
    uVar8 = *(undefined4 *)(puVar3 + 1);
    *(undefined1 *)(param_1 + 0x17) = 3;
    *puVar6 = uVar4;
    *(undefined4 *)(puVar6 + 1) = uVar8;
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = &DAT_002bc31a;
    return;
  case 4:
    uVar5 = 4;
    break;
  default:
switchD_00b247cc_default:
    switch(*(undefined1 *)(param_2 + 0x17)) {
    case 5:
      puVar3 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
      *(undefined1 *)(param_1 + 0x17) = 5;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)((long)puVar3 + 0xc) = 0;
      *puVar3 = (undefined4 *)((long)puVar3 + 0xc);
      FUN_0121ca80(puVar3,param_2 + 7U & 0xfffffffffffffff8);
      return;
    case 6:
      uVar5 = 6;
      break;
    case 7:
      uVar5 = 7;
      break;
    case 8:
      uVar5 = 8;
      break;
    case 9:
      uVar5 = 9;
      puVar7 = &DAT_002cc260;
      goto LAB_00b24938;
    case 10:
      uVar5 = 10;
      puVar7 = &DAT_002bc31a;
LAB_00b24938:
      puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
      puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
      uVar4 = *puVar3;
      uVar8 = *(undefined4 *)(puVar3 + 1);
      *(undefined1 *)(param_1 + 0x17) = uVar5;
      *puVar6 = uVar4;
      *(undefined4 *)(puVar6 + 1) = uVar8;
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = puVar7;
      return;
    default:
      switch(*(undefined1 *)(param_2 + 0x17)) {
      case 0xb:
        puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
        uVar4 = *puVar3;
        uVar8 = *(undefined4 *)(puVar3 + 1);
        *(undefined1 *)(param_1 + 0x17) = 0xb;
        *puVar6 = uVar4;
        *(undefined4 *)(puVar6 + 1) = uVar8;
        *(undefined4 *)(puVar3 + 1) = 0;
        *puVar3 = &DAT_002cc260;
        return;
      case 0xc:
        uVar5 = 0xc;
        break;
      case 0xd:
        uVar5 = 0xd;
        break;
      case 0xe:
        uVar5 = 0xe;
        break;
      case 0xf:
        uVar5 = 0xf;
        break;
      default:
        switch(*(undefined1 *)(param_2 + 0x17)) {
        case 0x11:
          uVar5 = 0x11;
          break;
        case 0x12:
          uVar5 = 0x12;
          break;
        case 0x13:
          uVar5 = 0x13;
          goto LAB_00b24a7c;
        case 0x14:
          uVar5 = 0x14;
LAB_00b24a7c:
          *(undefined1 *)(param_1 + 0x17) = uVar5;
          *(undefined1 *)(param_1 + 7U & 0xfffffffffffffff8) =
               *(undefined1 *)(param_2 + 7U & 0xfffffffffffffff8);
          return;
        case 0x15:
          uVar5 = 0x15;
          goto LAB_00b24aac;
        case 0x16:
          uVar5 = 0x16;
LAB_00b24aac:
          uVar8 = *(undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
          *(undefined1 *)(param_1 + 0x17) = uVar5;
          *(undefined4 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar8;
          return;
        default:
          switch(*(undefined1 *)(param_2 + 0x17)) {
          case 0x17:
            *(undefined1 *)(param_1 + 0x17) = 0x17;
            *(undefined1 *)(param_1 + 7U & 0xfffffffffffffff8) =
                 *(undefined1 *)(param_2 + 7U & 0xfffffffffffffff8);
            return;
          case 0x18:
            uVar5 = 0x18;
            break;
          default:
            switch(*(undefined1 *)(param_2 + 0x17)) {
            case 0x21:
              uVar5 = 0x21;
              break;
            case 0x22:
              uVar5 = 0x22;
              break;
            case 0x23:
              uVar8 = *(undefined4 *)(param_2 + 7U & 0xfffffffffffffff8);
              *(undefined1 *)(param_1 + 0x17) = 0x23;
              *(undefined4 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar8;
              return;
            case 0x24:
              uVar4 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
              *(undefined1 *)(param_1 + 0x17) = 0x24;
              *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar4;
              return;
            case 0x25:
              uVar5 = 0x25;
              break;
            case 0x26:
              uVar5 = 0x26;
              break;
            default:
              bVar1 = *(byte *)(param_2 + 0x17);
              if (bVar1 == 0x27) {
                uVar4 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
                *(undefined1 *)(param_1 + 0x17) = 0x27;
                *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar4;
                return;
              }
              if (0x27 < bVar1) {
                return;
              }
              goto code_r0x00b24c70;
            }
            uVar4 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
            *(undefined1 *)(param_1 + 0x17) = uVar5;
            *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar4;
            return;
          case 0x1a:
            uVar5 = 0x1a;
            goto LAB_00b24b5c;
          case 0x1c:
            uVar5 = 0x1c;
            break;
          case 0x1e:
            uVar5 = 0x1e;
LAB_00b24b5c:
            uVar4 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
            *(undefined1 *)(param_1 + 0x17) = uVar5;
            *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar4;
            return;
          }
          uVar2 = *(undefined2 *)(param_2 + 7U & 0xfffffffffffffff8);
          *(undefined1 *)(param_1 + 0x17) = uVar5;
          *(undefined2 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar2;
          return;
        }
        uVar4 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
        *(undefined1 *)(param_1 + 0x17) = uVar5;
        *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar4;
        return;
      }
      uVar4 = *(undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
      *(undefined1 *)(param_1 + 0x17) = uVar5;
      *(undefined8 *)(param_1 + 7U & 0xfffffffffffffff8) = uVar4;
      return;
    }
    puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    uVar4 = *puVar3;
    puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    uVar8 = *(undefined4 *)(puVar3 + 1);
    *(undefined1 *)(param_1 + 0x17) = uVar5;
    *puVar6 = uVar4;
    *(undefined4 *)(puVar6 + 1) = uVar8;
    *puVar3 = 0;
    *(undefined4 *)(puVar3 + 1) = 0;
    return;
  }
  puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
  uVar4 = *puVar3;
  puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
  uVar8 = *(undefined4 *)(puVar3 + 1);
  *(undefined1 *)(param_1 + 0x17) = uVar5;
  *puVar6 = uVar4;
  *(undefined4 *)(puVar6 + 1) = uVar8;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  return;
switchD_00b24c84_caseD_0:
  puVar3 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  *(undefined1 *)((long)puVar3 + 0xc) = 0;
  *puVar3 = (undefined1 *)((long)puVar3 + 0xc);
  FUN_0121c688(puVar3,param_2 + 7U & 0xfffffffffffffff8);
  return;
code_r0x00b24c70:
  switch(bVar1) {
  case 0:
    goto switchD_00b24c84_caseD_0;
  case 1:
    uVar5 = 1;
    break;
  case 2:
    uVar5 = 2;
    break;
  case 3:
    puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
    puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
    uVar4 = *puVar3;
    uVar8 = *(undefined4 *)(puVar3 + 1);
    *(undefined1 *)(param_1 + 0x17) = 3;
    *puVar6 = uVar4;
    *(undefined4 *)(puVar6 + 1) = uVar8;
    *(undefined4 *)(puVar3 + 1) = 0;
    *puVar3 = &DAT_002bc31a;
    return;
  case 4:
    uVar5 = 4;
    break;
  default:
    goto switchD_00b247cc_default;
  }
  puVar3 = (undefined8 *)(param_2 + 7U & 0xfffffffffffffff8);
  uVar4 = *puVar3;
  puVar6 = (undefined8 *)(param_1 + 7U & 0xfffffffffffffff8);
  uVar8 = *(undefined4 *)(puVar3 + 1);
  *(undefined1 *)(param_1 + 0x17) = uVar5;
  *puVar6 = uVar4;
  *(undefined4 *)(puVar6 + 1) = uVar8;
  *puVar3 = 0;
  *(undefined4 *)(puVar3 + 1) = 0;
  return;
}

