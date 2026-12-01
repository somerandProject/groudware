// rea decompile_all
// name: FUN_00eb0220
// address: 0xeb0220
// body: available
// range: 0xeb0220-0xeb0aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb07a8) */
/* WARNING: Removing unreachable block (ram,0x00eb07c0) */
/* WARNING: Removing unreachable block (ram,0x00eb03d0) */
/* WARNING: Removing unreachable block (ram,0x00eb03e8) */
/* WARNING: Removing unreachable block (ram,0x00eb05dc) */
/* WARNING: Removing unreachable block (ram,0x00eb05f4) */
/* WARNING: Removing unreachable block (ram,0x00eb08a4) */
/* WARNING: Removing unreachable block (ram,0x00eb08bc) */

void FUN_00eb0220(long param_1,long param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined *local_90;
  undefined4 local_88;
  long local_80 [2];
  char *local_70;
  undefined4 local_68;
  
  lVar11 = *(long *)(param_2 + 0x20);
  uVar1 = *(uint *)(param_2 + 0x28);
  if (uVar1 == 0) {
    uVar10 = 0;
LAB_00eb02b4:
    if (((uint)uVar10 == uVar1) ||
       (lVar11 = *(long *)(lVar11 + (long)(int)(uint)uVar10 * 8), lVar11 == 0)) goto LAB_00eb033c;
    local_68 = 4;
    local_70 = "from";
    lVar8 = FUN_008ad5b4(param_1 + 0x20,&local_70);
    lVar11 = *(long *)(lVar11 + 8);
    if (*(int *)(lVar11 + -4) != 0) {
      FUN_013a0a00(1,lVar11 + -8);
    }
    lVar9 = *(long *)(lVar8 + 8);
    *(long *)(lVar8 + 8) = lVar11;
    if (*(int *)(lVar9 + -4) != 0) {
      pvVar5 = (void *)(lVar9 + -8);
      iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
      if (iVar4 == 1) {
        operator_delete__(pvVar5);
      }
    }
  }
  else {
    uVar10 = 0;
    do {
      pvVar5 = (void *)**(undefined8 **)(lVar11 + uVar10 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 2;
      iVar4 = iVar2;
      if (1 < iVar2) {
        iVar4 = 2;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,&DAT_00286bf2,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 2;
        }
      }
      if (bVar3) goto LAB_00eb02b4;
      uVar10 = uVar10 + 1;
    } while (uVar1 != uVar10);
LAB_00eb033c:
    if (((*(int *)(param_4 + 0x4e8) != 0) || (*(int *)(param_4 + 0x4f8) != 0)) ||
       (*(int *)(param_4 + 0x508) != 0)) {
      FUN_00e9548c(local_80,param_4 + 0x4e0,param_4 + 0x500);
                    /* try { // try from 00eb036c to 00eb0373 has its CatchHandler @ 00eb0ae4 */
      uVar6 = FUN_0121b69c(local_80);
      local_68 = 4;
      local_70 = "from";
                    /* try { // try from 00eb0390 to 00eb0397 has its CatchHandler @ 00eb0ab4 */
      lVar11 = FUN_008ad5b4(param_1 + 0x20,&local_70);
      lVar8 = *(long *)(lVar11 + 8);
      *(undefined8 *)(lVar11 + 8) = uVar6;
      if (*(int *)(lVar8 + -4) != 0) {
        pvVar5 = (void *)(lVar8 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar4 == 1) {
          operator_delete__(pvVar5);
        }
      }
      FUN_0121c4d4(local_80);
    }
  }
  uVar1 = *(uint *)(param_2 + 0x28);
  lVar11 = *(long *)(param_2 + 0x20);
  if (uVar1 == 0) {
    uVar10 = 0;
LAB_00eb045c:
    if (((uint)uVar10 != uVar1) &&
       (lVar11 = *(long *)(lVar11 + (long)(int)(uint)uVar10 * 8), lVar11 != 0)) {
      local_70 = "to";
      local_68 = 2;
      lVar8 = FUN_008ad5b4(param_1 + 0x20,&local_70);
      lVar11 = *(long *)(lVar11 + 8);
      if (*(int *)(lVar11 + -4) != 0) {
        FUN_013a0a00(1,lVar11 + -8);
      }
      lVar9 = *(long *)(lVar8 + 8);
      *(long *)(lVar8 + 8) = lVar11;
      if (*(int *)(lVar9 + -4) != 0) {
        pvVar5 = (void *)(lVar9 + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
        if (iVar4 == 1) {
          operator_delete__(pvVar5);
        }
      }
    }
  }
  else {
    uVar10 = 0;
    do {
      pvVar5 = (void *)**(undefined8 **)(lVar11 + uVar10 * 8);
      iVar2 = *(int *)((long)pvVar5 + -4);
      bVar3 = iVar2 == 4;
      iVar4 = iVar2;
      if (3 < iVar2) {
        iVar4 = 4;
      }
      if (iVar4 != 0) {
        iVar4 = memcmp(pvVar5,&DAT_0028cdd2,(long)iVar4);
        bVar3 = false;
        if (iVar4 == 0) {
          bVar3 = iVar2 == 4;
        }
      }
      if (bVar3) goto LAB_00eb045c;
      uVar10 = uVar10 + 1;
    } while (uVar1 != uVar10);
  }
  local_88 = 2;
  local_90 = &DAT_00286a4e;
  lVar11 = FUN_008f6710((long *)(param_2 + 0x20),&local_90);
  local_70 = "id";
  local_68 = 2;
  lVar8 = FUN_008ad5b4(param_1 + 0x20,&local_70);
  lVar11 = *(long *)(lVar11 + 8);
  if (*(int *)(lVar11 + -4) != 0) {
    FUN_013a0a00(1,lVar11 + -8);
  }
  lVar9 = *(long *)(lVar8 + 8);
  *(long *)(lVar8 + 8) = lVar11;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar5 = (void *)(lVar9 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_68 = 5;
  local_70 = "error";
  uVar6 = FUN_0121b4a8(&local_70);
  local_70 = "type";
  local_68 = 4;
                    /* try { // try from 00eb0598 to 00eb05a3 has its CatchHandler @ 00eb0b14 */
  lVar11 = FUN_008ad5b4(param_1 + 0x20,&local_70);
  lVar8 = *(long *)(lVar11 + 8);
  *(undefined8 *)(lVar11 + 8) = uVar6;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar5 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_70 = "error";
  local_68 = 5;
  local_80[0] = FUN_0121b4a8(&local_70);
                    /* try { // try from 00eb061c to 00eb0627 has its CatchHandler @ 00eb0afc */
  lVar11 = FUN_0122afdc(param_1 + 0x10,local_80);
  if (*(int *)(local_80[0] + -4) != 0) {
    pvVar5 = (void *)(local_80[0] + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
  switch(param_3) {
  case 0:
  case 4:
  case 7:
  case 8:
  case 0xd:
    local_68 = 6;
    local_70 = "modify";
    uVar6 = FUN_0121b4a8(&local_70);
    local_70 = "type";
    local_68 = 4;
                    /* try { // try from 00eb06ec to 00eb06f7 has its CatchHandler @ 00eb0aac */
    lVar8 = FUN_008ad5b4(lVar11 + 0x20,&local_70);
    break;
  case 1:
  case 2:
  case 6:
  case 9:
  case 0xf:
  case 0x12:
  case 0x14:
    local_68 = 6;
    local_70 = "cancel";
    uVar6 = FUN_0121b4a8(&local_70);
    local_70 = "type";
    local_68 = 4;
                    /* try { // try from 00eb06ac to 00eb06b7 has its CatchHandler @ 00eb0ab0 */
    lVar8 = FUN_008ad5b4(lVar11 + 0x20,&local_70);
    break;
  case 3:
  case 10:
  case 0xb:
  case 0xe:
  case 0x13:
    local_68 = 4;
    local_70 = "auth";
    uVar6 = FUN_0121b4a8(&local_70);
    local_70 = "type";
    local_68 = 4;
                    /* try { // try from 00eb0728 to 00eb0733 has its CatchHandler @ 00eb0aa8 */
    lVar8 = FUN_008ad5b4(lVar11 + 0x20,&local_70);
    break;
  case 5:
  case 0xc:
  case 0x10:
  case 0x11:
  case 0x15:
    local_68 = 4;
    local_70 = "wait";
    uVar6 = FUN_0121b4a8(&local_70);
    local_70 = "type";
    local_68 = 4;
                    /* try { // try from 00eb0764 to 00eb076f has its CatchHandler @ 00eb0aa4 */
    lVar8 = FUN_008ad5b4(lVar11 + 0x20,&local_70);
    break;
  default:
    goto switchD_00eb0678_default;
  }
  lVar9 = *(long *)(lVar8 + 8);
  *(undefined8 *)(lVar8 + 8) = uVar6;
  if (*(int *)(lVar9 + -4) != 0) {
    pvVar5 = (void *)(lVar9 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
switchD_00eb0678_default:
  local_68 = 0;
  local_70 = "";
  local_80[0] = FUN_0121b4a8(&local_70);
                    /* try { // try from 00eb07ec to 00eb07f7 has its CatchHandler @ 00eb0af8 */
  plVar7 = (long *)FUN_0122afdc(lVar11 + 0x10,local_80);
  if (*(int *)(local_80[0] + -4) != 0) {
    pvVar5 = (void *)(local_80[0] + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
  local_68 = 0x23;
  local_70 = "urn:ietf:params:xml:ns:xmpp-stanzas";
  uVar6 = FUN_0121b4a8(&local_70);
  local_70 = "xmlns";
  local_68 = 5;
                    /* try { // try from 00eb0860 to 00eb086b has its CatchHandler @ 00eb0af4 */
  lVar11 = FUN_008ad5b4(plVar7 + 4,&local_70);
  lVar8 = *(long *)(lVar11 + 8);
  *(undefined8 *)(lVar11 + 8) = uVar6;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar5 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
  switch(param_3) {
  case 0:
    local_68 = 0xb;
    local_70 = "bad-request";
    break;
  case 1:
    local_68 = 8;
    local_70 = "conflict";
    break;
  case 2:
    local_68 = 0x17;
    local_70 = "feature-not-implemented";
    break;
  case 3:
    local_68 = 9;
    local_70 = "forbidden";
    break;
  case 4:
    local_68 = 4;
    local_70 = "gone";
    break;
  case 5:
    local_68 = 0x15;
    local_70 = "internal-server-error";
    break;
  case 6:
    local_68 = 0xe;
    local_70 = "item-not-found";
    break;
  case 7:
    local_68 = 0xd;
    local_70 = "jid-malformed";
    break;
  case 8:
    local_68 = 0xe;
    local_70 = "not-acceptable";
    break;
  case 9:
    local_68 = 0xb;
    local_70 = "not-allowed";
    break;
  case 10:
    local_68 = 0xe;
    local_70 = "not-authorized";
    break;
  case 0xb:
    local_68 = 0x10;
    local_70 = "payment-required";
    break;
  case 0xc:
    local_68 = 0x15;
    local_70 = "recipient-unavailable";
    break;
  case 0xd:
    local_68 = 8;
    local_70 = "redirect";
    break;
  case 0xe:
    local_68 = 0x15;
    local_70 = "registration-required";
    break;
  case 0xf:
    local_68 = 0x17;
    local_70 = "remote-server-not-found";
    break;
  case 0x10:
    local_68 = 0x15;
    local_70 = "remote-server-timeout";
    break;
  case 0x11:
    local_68 = 0x13;
    local_70 = "resource-constraint";
    break;
  case 0x12:
    local_68 = 0x13;
    local_70 = "service-unavailable";
    break;
  case 0x13:
    local_68 = 0x15;
    local_70 = "subscription-required";
    break;
  case 0x14:
    local_68 = 0x13;
    local_70 = "undefined-condition";
    break;
  case 0x15:
    local_68 = 0x12;
    local_70 = "unexpected-request";
    break;
  default:
    goto switchD_00eb08e4_default;
  }
  lVar11 = FUN_0121b4a8(&local_70);
  lVar8 = *plVar7;
  *plVar7 = lVar11;
  if (*(int *)(lVar8 + -4) != 0) {
    pvVar5 = (void *)(lVar8 + -8);
    iVar4 = FUN_013a0a00(0xffffffff,pvVar5);
    if (iVar4 == 1) {
      operator_delete__(pvVar5);
    }
  }
switchD_00eb08e4_default:
  return;
}

