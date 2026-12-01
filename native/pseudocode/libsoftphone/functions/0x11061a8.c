// rea decompile_all
// name: FUN_011061a8
// address: 0x11061a8
// body: available
// range: 0x11061a8-0x11065a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011061a8(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  int local_68;
  
  iVar2 = (int)param_2[1];
  local_d0 = (long)&local_c8 + 4;
  local_c0 = (long)&local_b8 + 4;
  uVar7 = 0;
  local_b0 = (long)&local_a8 + 4;
  local_80 = (long)&local_78 + 4;
  local_a0 = (long)&local_98 + 4;
  local_c8 = 0;
  local_b8 = 0;
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  local_a8 = 0;
  local_98 = 0;
  uStack_88 = 0;
  local_78 = 0;
  if (2 < iVar2) {
    iVar12 = 0;
    lVar8 = *param_2;
    uVar6 = 3;
    do {
      uVar4 = (long)(int)uVar6 - 1;
      if (*(char *)(lVar8 + (long)(int)uVar4 + (long)iVar12) !=
          "fax-message:"[(long)(int)uVar6 + 0xc]) {
        if (iVar12 == iVar2 + -3) goto LAB_0110642c;
        iVar12 = iVar12 + 1;
        uVar4 = 3;
      }
      uVar6 = uVar4 & 0xffffffff;
    } while ((int)uVar4 != 0);
    if (iVar12 != iVar2) {
                    /* try { // try from 011062a0 to 011062ab has its CatchHandler @ 011065b8 */
      local_70 = lVar8;
      local_68 = iVar12;
      FUN_0121cc9c(&local_b0,&local_70);
      iVar12 = iVar12 + 3;
      iVar2 = iVar2 - iVar12;
      if (0 < iVar2) {
        iVar9 = 0;
        lVar1 = lVar8 + iVar12;
        uVar6 = 1;
        do {
          uVar4 = (long)(int)uVar6 - 1;
          if (*(char *)(lVar1 + (long)(int)uVar4 + (long)iVar9) !=
              "fullTransportUri"[(long)(int)uVar6 + 0x10]) {
            if (iVar9 == iVar2 + -1) goto LAB_0110642c;
            iVar9 = iVar9 + 1;
            uVar4 = 1;
          }
          uVar6 = uVar4 & 0xffffffff;
        } while ((int)uVar4 != 0);
        if (iVar9 != iVar2) {
                    /* try { // try from 01106328 to 01106333 has its CatchHandler @ 011065b4 */
          local_70 = lVar1;
          local_68 = iVar9;
          FUN_0121cc9c(&local_d0,&local_70);
          iVar9 = iVar9 + 1;
          iVar2 = iVar2 - iVar9;
          if (0 < iVar2) {
            iVar10 = 0;
            lVar1 = lVar1 + iVar9;
            uVar6 = 1;
            do {
              uVar4 = (long)(int)uVar6 - 1;
              if (*(char *)(lVar1 + (long)(int)uVar4 + (long)iVar10) !=
                  "SKIP networkParametersChanged for active call - the existing interface stays.\n"
                  [(long)(int)uVar6 + 0x4e]) {
                if (iVar10 == iVar2 + -1) goto LAB_0110642c;
                iVar10 = iVar10 + 1;
                uVar4 = 1;
              }
              uVar6 = uVar4 & 0xffffffff;
            } while ((int)uVar4 != 0);
            if (iVar10 != iVar2) {
                    /* try { // try from 011063b0 to 011063bb has its CatchHandler @ 011065b0 */
              local_70 = lVar1;
              local_68 = iVar10;
              FUN_0121cc9c(&local_c0,&local_70);
              iVar10 = iVar10 + 1;
              iVar2 = iVar2 - iVar10;
              if (0 < iVar2) {
                iVar11 = 0;
                lVar1 = lVar1 + iVar10;
                uVar6 = 1;
                do {
                  uVar4 = (long)(int)uVar6 - 1;
                  if (*(char *)(lVar1 + (long)(int)uVar4 + (long)iVar11) !=
                      "Manager::onIPCMessage message recieved"[(long)(int)uVar6 + 0x26]) {
                    if (iVar11 == iVar2 + -1) goto LAB_0110642c;
                    iVar11 = iVar11 + 1;
                    uVar4 = 1;
                  }
                  uVar6 = uVar4 & 0xffffffff;
                } while ((int)uVar4 != 0);
                if (iVar11 != iVar2) {
                    /* try { // try from 01106490 to 01106513 has its CatchHandler @ 011065ac */
                  local_70 = lVar1;
                  local_68 = iVar11;
                  FUN_0121cc9c(&local_a0,&local_70);
                  iVar11 = iVar11 + 1;
                  local_68 = iVar2 - iVar11;
                  lVar1 = lVar1 + iVar11;
                  lVar3 = (long)iVar11 - (long)iVar2;
                  pcVar5 = (char *)(lVar8 + iVar12 + (long)iVar9 + (long)iVar2 + (long)iVar10);
                  do {
                    pcVar5 = pcVar5 + -1;
                    if (lVar3 == 0) {
                      iVar2 = local_68;
                      goto LAB_011064f0;
                    }
                    lVar3 = lVar3 + 1;
                  } while (*pcVar5 != '/');
                  iVar2 = -(int)lVar3;
LAB_011064f0:
                  iVar12 = 0;
                  if (iVar2 != local_68) {
                    iVar12 = iVar2 + 1;
                  }
                  local_68 = local_68 - iVar12;
                  local_70 = lVar1 + iVar12;
                  FUN_0121cc9c(&local_80,&local_70);
                  uVar7 = 0;
                  if (((((int)local_c8 != 0) && ((int)local_b8 != 0)) && ((int)local_a8 != 0)) &&
                     (((int)local_98 != 0 && ((int)local_78 != 0)))) {
                    /* try { // try from 01106548 to 01106553 has its CatchHandler @ 011065a8 */
                    local_70 = lVar1;
                    local_68 = iVar12;
                    FUN_0121cc9c(&local_90,&local_70);
                    FUN_0121c688(param_1,&local_d0);
                    FUN_0121c688(param_1 + 0x10,&local_c0);
                    FUN_0121c688(param_1 + 0x20,&local_b0);
                    FUN_0121c688(param_1 + 0x30,&local_a0);
                    FUN_0121c688(param_1 + 0x40,&local_90);
                    FUN_0121c688(param_1 + 0x50,&local_80);
                    uVar7 = 1;
                  }
                  goto LAB_01106430;
                }
              }
            }
          }
        }
      }
    }
LAB_0110642c:
    uVar7 = 0;
  }
LAB_01106430:
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  return uVar7;
}

