// rea decompile_all
// name: FUN_00d89620
// address: 0xd89620
// body: available
// range: 0xd89620-0xd89977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d89620(long *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  undefined4 *puVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  ulong uVar16;
  undefined *local_130;
  undefined4 local_128;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 *local_98;
  undefined4 local_90;
  long *local_88;
  long *local_80;
  undefined8 local_78;
  undefined4 local_70;
  
  *param_1 = param_2;
  FUN_0121c350(param_1 + 1,*(undefined8 *)(param_2 + 8),0,0x7fffffff);
  local_128 = 4;
  local_130 = &DAT_002794e0;
                    /* try { // try from 00d89674 to 00d89683 has its CatchHandler @ 00d89a2c */
  FUN_0107199c(param_1 + 1,&local_130,param_1);
                    /* try { // try from 00d89688 to 00d8968f has its CatchHandler @ 00d89a28 */
  FUN_0132b014(param_1 + 3);
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
                    /* try { // try from 00d896b0 to 00d896b7 has its CatchHandler @ 00d89a04 */
  FUN_00d8dec4(param_1 + 0xe);
                    /* try { // try from 00d896bc to 00d896c3 has its CatchHandler @ 00d899f0 */
  FUN_00d8dec4();
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x57] = 0;
  *(undefined1 *)((long)param_1 + 0x29c) = 0;
  param_1[0x52] = (long)param_1 + 0x29c;
  *(undefined1 *)((long)param_1 + 0x2ac) = 0;
  param_1[0x54] = (long)param_1 + 0x2ac;
  *(undefined1 *)((long)param_1 + 700) = 0;
  param_1[0x56] = (long)param_1 + 700;
  param_1[0x59] = 0;
  *(undefined1 *)((long)param_1 + 0x2cc) = 0;
  param_1[0x58] = (long)param_1 + 0x2cc;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  plVar10 = *(long **)(*(long *)*param_1 + 0x478);
  if (plVar10 != (long *)0x0) {
    uVar3 = *(uint *)(plVar10 + 1);
    lVar15 = *plVar10;
    if (uVar3 != 0) {
      uVar16 = 0;
      do {
        puVar1 = (undefined8 *)(lVar15 + uVar16 * 0x20);
        puVar11 = (undefined4 *)*puVar1;
        puVar2 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar2 = puVar11;
        }
        if (*(int *)(puVar1 + 1) == 0xb) {
          lVar12 = 0xb;
          do {
            if (lVar12 == 0) {
              if ((int)uVar3 <= (int)uVar16) {
                return;
              }
              if (lVar15 == 0) {
                return;
              }
                    /* try { // try from 00d897dc to 00d897e7 has its CatchHandler @ 00d899a8 */
              plVar7 = operator_new(0x3c8);
              plVar10 = plVar7 + 2;
              plVar7[1] = 0x100000001;
              *plVar7 = (long)&PTR_LAB_013e6c60;
              memset(plVar10,0,0x3b7);
                    /* try { // try from 00d89814 to 00d8981b has its CatchHandler @ 00d89998 */
              FUN_011af1f0(plVar10);
              local_88 = plVar10;
              local_80 = plVar7;
                    /* try { // try from 00d8982c to 00d8983b has its CatchHandler @ 00d899b0 */
              FUN_011afbc0(plVar10,*(long *)*param_1 + 0x478);
              uVar8 = FUN_011afb90(plVar10);
              if ((uVar8 & 1) != 0) {
                plVar9 = (long *)param_1[0x5b];
                local_88 = (long *)0x0;
                local_80 = (long *)0x0;
                param_1[0x5a] = (long)plVar10;
                param_1[0x5b] = (long)plVar7;
                if ((plVar9 != (long *)0x0) &&
                   (iVar6 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar6 == 1)) {
                    /* try { // try from 00d89874 to 00d8987b has its CatchHandler @ 00d89978 */
                  (**(code **)(*plVar9 + 0x10))(plVar9);
                  iVar6 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
                  if (iVar6 == 1) {
                    (**(code **)(*plVar9 + 8))(plVar9);
                  }
                }
                FUN_0108d52c(&local_130);
                lVar15 = lVar15 + (long)(int)uVar16 * 0x20;
                local_78 = *(undefined8 *)(lVar15 + 0x10);
                local_70 = *(undefined4 *)(lVar15 + 0x18);
                FUN_01084f04(&local_130,&local_78);
                FUN_0108d694(&local_c0,&local_130);
                local_90 = 0x20;
                    /* try { // try from 00d898e8 to 00d898f7 has its CatchHandler @ 00d89980 */
                local_98 = &local_c0;
                FUN_012099a4(param_1 + 0x52,6,&local_98);
                uStack_b8 = 0;
                local_c0 = 0;
                uStack_a8 = 0;
                uStack_b0 = 0;
                FUN_0108d610(&local_130);
                plVar7 = local_80;
                if (local_80 == (long *)0x0) {
                  return;
                }
              }
              iVar6 = FUN_013a0a00(0xffffffff,plVar7 + 1);
              if (iVar6 != 1) {
                return;
              }
                    /* try { // try from 00d8992c to 00d89933 has its CatchHandler @ 00d8997c */
              (**(code **)(*plVar7 + 0x10))(plVar7);
              iVar6 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
              if (iVar6 == 1) {
                (**(code **)(*plVar7 + 8))(plVar7);
                return;
              }
              return;
            }
            bVar4 = "TLS Client Certificates"[lVar12 + 0x17];
            bVar5 = *(byte *)((long)puVar2 + lVar12 + -1);
            lVar12 = lVar12 + -1;
            uVar13 = bVar4 | 0x20;
            if (0x19 < bVar4 - 0x41) {
              uVar13 = (uint)bVar4;
            }
            uVar14 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar14 = (uint)bVar5;
            }
          } while (uVar13 == uVar14);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 != uVar3);
    }
  }
  return;
}

