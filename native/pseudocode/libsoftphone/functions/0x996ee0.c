// rea decompile_all
// name: FUN_00996ee0
// address: 0x996ee0
// body: available
// range: 0x996ee0-0x9971e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00996ee0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  undefined8 local_b0 [2];
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 local_68;
  
  FUN_00f87724(*param_1,0,0);
  local_70 = (char *)((long)&local_68 + 4);
  local_68 = 0;
                    /* try { // try from 00996f24 to 00996f2f has its CatchHandler @ 009971ec */
  FUN_010ffe60(&local_70,param_2);
  local_a0 = "";
  if (local_70 != (char *)0x0) {
    local_a0 = local_70;
  }
  local_98 = (undefined4)local_68;
                    /* try { // try from 00996f50 to 00996f57 has its CatchHandler @ 009971e8 */
  FUN_00c30fe4(&local_a0);
  FUN_0121c4d4(&local_70);
  if (*(int *)(param_2 + 1) != 0) {
    lVar7 = (long)*(int *)(param_2 + 1) * 0x58;
    param_2 = (undefined8 *)*param_2;
    iVar8 = 1;
    do {
      if ((*(uint *)((long)param_2 + 0x54) & 1) == 0) {
        local_90 = "interface %{s} is down, skipping\n";
        local_88 = 0x21;
        FUN_00652d10(&local_80,&local_90,param_2);
        local_70 = "";
        if (local_80 != (char *)0x0) {
          local_70 = local_80;
        }
        local_68 = CONCAT44(local_68._4_4_,local_78);
                    /* try { // try from 00996fd4 to 00996fdb has its CatchHandler @ 00997208 */
        FUN_00c30fe4(&local_70);
LAB_00997038:
        FUN_0121c4d4(&local_80);
      }
      else {
        if ((*(uint *)((long)param_2 + 0x54) >> 1 & 1) != 0) {
LAB_00997000:
          local_90 = "interface %{s} is loopback or link-local, skipping\n";
          local_88 = 0x33;
          FUN_00652d10(&local_80,&local_90,param_2);
          local_70 = "";
          if (local_80 != (char *)0x0) {
            local_70 = local_80;
          }
          local_68 = CONCAT44(local_68._4_4_,local_78);
                    /* try { // try from 00997030 to 00997037 has its CatchHandler @ 00997204 */
          FUN_00c30fe4(&local_70);
          goto LAB_00997038;
        }
        puVar1 = param_2 + 2;
        uVar4 = FUN_0099721c(puVar1);
        if (((uVar4 & 1) != 0) || (uVar4 = FUN_009973dc(puVar1), (uVar4 & 1) != 0))
        goto LAB_00997000;
        FUN_00f87724(*param_1,0,0);
        puVar2 = &DAT_002bc31a;
        if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)*param_2;
        }
        FUN_00f86d74(*param_1,puVar2);
        FUN_00f87ac4(*param_1,0xfffffffe,&DAT_0028ce4e);
        FUN_010ffa24(local_b0,(long)param_2 + 0x4c);
        FUN_00f86d74(*param_1,local_b0[0]);
        FUN_00f87ac4(*param_1,0xfffffffe,"transport");
        local_68 = local_68 & 0xffffff0000000000;
                    /* try { // try from 009970cc to 009970eb has its CatchHandler @ 009971f8 */
        local_70 = (char *)((long)&local_68 + 4);
        uVar5 = FUN_010a51b0(puVar1,&local_70);
        FUN_0121c350(&local_80,uVar5,0,0x7fffffff);
        FUN_0121c4d4(&local_70);
        pcVar3 = "";
        if (local_80 != (char *)0x0) {
          pcVar3 = local_80;
        }
                    /* try { // try from 00997104 to 00997107 has its CatchHandler @ 009971f4 */
        FUN_00f86d74(*param_1,pcVar3);
        FUN_0121c4d4(&local_80);
        FUN_00f87ac4(*param_1,0xfffffffe,"address");
        local_90 = "interface %{s} is OK, adding\n";
        local_88 = 0x1d;
        FUN_00652d10(&local_80,&local_90,param_2);
        local_70 = "";
        if (local_80 != (char *)0x0) {
          local_70 = local_80;
        }
        local_68 = CONCAT44(local_68._4_4_,local_78);
                    /* try { // try from 00997160 to 00997167 has its CatchHandler @ 009971f0 */
        FUN_00c30fe4(&local_70);
        FUN_0121c4d4(&local_80);
        lVar6 = (long)iVar8;
        iVar8 = iVar8 + 1;
        FUN_00f87b70(*param_1,0xfffffffe,lVar6);
      }
      param_2 = param_2 + 0xb;
      lVar7 = lVar7 + -0x58;
    } while (lVar7 != 0);
  }
  local_68 = CONCAT44(local_68._4_4_,0x11);
  local_70 = "networkInterfaces";
  FUN_0121c414(&local_80,&local_70);
                    /* try { // try from 009971b8 to 009971bb has its CatchHandler @ 009971e4 */
  FUN_00f87994(*param_1,local_80);
  FUN_0121c4d4(&local_80);
  return;
}

